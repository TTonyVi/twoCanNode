/**
 * @file    CanCommunication.c
 * @brief   CAN0 ECU abstraction on top of the RTD Can driver (interrupt mode).
 *
 * The RTD Can driver reports events through the CanIf callbacks. There is no CanIf
 * module in this project, so this file implements those callbacks. They run in
 * interrupt context and only copy data / set flags; all decisions are taken by the
 * application in its main function.
 *
 * Received-frame hand-over (one producer = CAN ISR, one consumer = main loop, single core):
 * the ISR increments s_rxSeq before and after writing s_rxFrame (odd = write in progress).
 * The reader copies the frame and accepts it only if the sequence was even and unchanged,
 * so no interrupt locking is required and a torn frame is never used.
 */
#include "ecual/CanCommunication.h"
#include "Can.h"
#include "CanIf_Can.h"
#include "Dio.h"

/* TJA1043 control lines (UM12406 Table 11): EN = PTC21, STB_N = PTC20, both high = Normal mode. */
#define CAN_COMM_TRCV_EN_CHANNEL    (DioConf_DioChannel_CAN0_EN)
#define CAN_COMM_TRCV_STB_CHANNEL   (DioConf_DioChannel_CAN0_STB)

#define CAN_COMM_CONTROLLER         (CanController_0)
#define CAN_COMM_TX_HTH             (CanHardwareObject_1)
#define CAN_COMM_TX_PDU_HANDLE      ((PduIdType)0U)

static volatile uint32 s_rxSeq = 0UL;
static CanComm_FrameType s_rxFrame;
static uint32 s_rxSeqConsumed = 0UL;
static volatile boolean s_busOff = FALSE;
static volatile uint32 s_busOffCount = 0UL;

Std_ReturnType CanCommunication_Init(void)
{
    s_rxSeq = 0UL;
    s_rxSeqConsumed = 0UL;
    s_busOff = FALSE;
    s_busOffCount = 0UL;

    /* Transceiver to Normal mode before the controller joins the bus. */
    Dio_WriteChannel(CAN_COMM_TRCV_STB_CHANNEL, STD_HIGH);
    Dio_WriteChannel(CAN_COMM_TRCV_EN_CHANNEL, STD_HIGH);

    Can_Init(&Can_Config_BOARD_InitPeripherals);

    return Can_SetControllerMode(CAN_COMM_CONTROLLER, CAN_CS_STARTED);
}

Std_ReturnType CanCommunication_Send(uint32 id, const uint8 *data, uint8 dlc)
{
    Std_ReturnType result = E_NOT_OK;
    uint8 payload[CAN_COMM_MAX_DLC];
    Can_PduType pdu;
    uint8 i;

    if ((NULL_PTR != data) && (dlc <= CAN_COMM_MAX_DLC) && (FALSE == s_busOff))
    {
        /* Local copy: Can_PduType.sdu is a non-const pointer. */
        for (i = 0U; i < dlc; i++)
        {
            payload[i] = data[i];
        }
        pdu.id = (Can_IdType)id;
        pdu.swPduHandle = CAN_COMM_TX_PDU_HANDLE;
        pdu.length = dlc;
        pdu.sdu = payload;

        /* Can_Write returns E_OK, E_NOT_OK or CAN_BUSY (previous frame still pending). */
        result = (E_OK == Can_Write(CAN_COMM_TX_HTH, &pdu)) ? E_OK : E_NOT_OK;
    }

    return result;
}

boolean CanCommunication_GetRxFrame(CanComm_FrameType *frame)
{
    boolean isNew = FALSE;
    uint32 seqBefore;
    uint32 seqAfter;

    if (NULL_PTR != frame)
    {
        seqBefore = s_rxSeq;
        if (((seqBefore & 1UL) == 0UL) && (seqBefore != s_rxSeqConsumed))
        {
            *frame = s_rxFrame;
            seqAfter = s_rxSeq;
            if (seqAfter == seqBefore)
            {
                s_rxSeqConsumed = seqBefore;
                isNew = TRUE;
            }
            /* else: the ISR overwrote the frame during the copy; the newer frame is
             * picked up on the next call. */
        }
    }

    return isNew;
}

boolean CanCommunication_IsBusOff(void)
{
    return s_busOff;
}

uint32 CanCommunication_GetBusOffCount(void)
{
    return s_busOffCount;
}

void CanCommunication_MainFunction(void)
{
    if (TRUE == s_busOff)
    {
        /* Driver state is CAN_CS_STOPPED after bus-off; STOPPED -> STARTED is allowed. */
        if (E_OK == Can_SetControllerMode(CAN_COMM_CONTROLLER, CAN_CS_STARTED))
        {
            s_busOff = FALSE;
        }
    }
}

/*==================================================================================================
 *  CanIf callbacks called by the RTD Can driver (interrupt context)
 *================================================================================================*/
void CanIf_RxIndication(const Can_HwType *Mailbox, const PduInfoType *PduInfoPtr)
{
    uint8 len;
    uint8 i;

    if ((NULL_PTR != Mailbox) && (NULL_PTR != PduInfoPtr) && (NULL_PTR != PduInfoPtr->SduDataPtr))
    {
        len = (PduInfoPtr->SduLength > CAN_COMM_MAX_DLC) ? CAN_COMM_MAX_DLC
                                                         : (uint8)PduInfoPtr->SduLength;
        s_rxSeq++;                                   /* odd: write in progress */
        s_rxFrame.id = (uint32)Mailbox->CanId;
        s_rxFrame.dlc = (uint8)PduInfoPtr->SduLength; /* real length, validated by the app */
        for (i = 0U; i < len; i++)
        {
            s_rxFrame.data[i] = PduInfoPtr->SduDataPtr[i];
        }
        s_rxSeq++;                                   /* even: frame complete */
    }
}

void CanIf_TxConfirmation(PduIdType CanTxPduId)
{
    (void)CanTxPduId;   /* Periodic sender: nothing waits for the confirmation. */
}

void CanIf_ControllerBusOff(uint8 ControllerId)
{
    (void)ControllerId;
    s_busOff = TRUE;
    s_busOffCount++;
}

void CanIf_ControllerModeIndication(uint8 ControllerId, Can_ControllerStateType ControllerMode)
{
    (void)ControllerId;
    (void)ControllerMode;
}
