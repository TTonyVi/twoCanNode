/**
 * @file    SpeedFrameCodec.c
 * @brief   Speed CAN message encode/decode, see SpeedFrameCodec.h.
 */
#include "service/SpeedFrameCodec.h"

#define SPEED_FRAME_BYTE_MASK   (0xFFU)
#define SPEED_FRAME_BITS_BYTE   (8U)

void SpeedFrame_Pack(const SpeedFrame_DataType *in, uint8 *out)
{
    uint16 speed;
    uint8 i;

    if ((NULL_PTR != in) && (NULL_PTR != out))
    {
        speed = (in->speedX10 > SPEED_MAX_RAW) ? (uint16)SPEED_MAX_RAW : in->speedX10;

        for (i = 0U; i < CAN_SPEED_MSG_DLC; i++)
        {
            out[i] = 0U;                                    /* reserved bytes = 0 */
        }
        out[CAN_SPEED_BYTE_SPEED_LO] = (uint8)(speed & SPEED_FRAME_BYTE_MASK);
        out[CAN_SPEED_BYTE_SPEED_HI] = (uint8)((speed >> SPEED_FRAME_BITS_BYTE) & SPEED_FRAME_BYTE_MASK);
        out[CAN_SPEED_BYTE_COUNTER]  = in->counter;
        out[CAN_SPEED_BYTE_STATUS]   = in->status;
    }
}

SpeedFrame_ResultType SpeedFrame_Unpack(uint32 id, uint8 dlc, const uint8 *data,
                                        SpeedFrame_DataType *out)
{
    SpeedFrame_ResultType result;

    if (id != CAN_SPEED_MSG_ID)
    {
        result = SPEED_FRAME_ERR_ID;
    }
    else if ((dlc != CAN_SPEED_MSG_DLC) || (NULL_PTR == data) || (NULL_PTR == out))
    {
        result = SPEED_FRAME_ERR_DLC;
    }
    else
    {
        out->speedX10 = (uint16)((uint16)data[CAN_SPEED_BYTE_SPEED_LO]
                               | (uint16)((uint16)data[CAN_SPEED_BYTE_SPEED_HI] << SPEED_FRAME_BITS_BYTE));
        out->counter = data[CAN_SPEED_BYTE_COUNTER];
        out->status = data[CAN_SPEED_BYTE_STATUS];

        if (out->speedX10 > SPEED_MAX_RAW)
        {
            result = SPEED_FRAME_ERR_RANGE;
        }
        else if ((out->status & CAN_STATUS_DATA_VALID) == 0U)
        {
            result = SPEED_FRAME_ERR_NOT_VALID;
        }
        else
        {
            result = SPEED_FRAME_OK;
        }
    }

    return result;
}

SpeedFrame_CounterType SpeedFrame_CheckCounter(boolean hasPrev, uint8 prev, uint8 cur,
                                               uint8 *lost)
{
    SpeedFrame_CounterType result;
    uint8 delta = (uint8)(cur - prev);      /* modulo 256: 255 -> 0 gives 1 */
    uint8 missing = 0U;

    if (FALSE == hasPrev)
    {
        result = SPEED_COUNTER_FIRST;
    }
    else if (delta == 1U)
    {
        result = SPEED_COUNTER_NEXT;
    }
    else if (delta == 0U)
    {
        result = SPEED_COUNTER_REPEAT;
    }
    else
    {
        result = SPEED_COUNTER_JUMP;
        missing = (uint8)(delta - 1U);
    }

    if (NULL_PTR != lost)
    {
        *lost = missing;
    }

    return result;
}
