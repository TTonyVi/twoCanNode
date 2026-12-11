/**
 * @file    SpeedSensorApp.c
 * @brief   ECU 1 application (role NODE_ROLE_SPEED_TX).
 *
 * - every POT_SAMPLE_PERIOD_MS: take one ADC sample, filter it, convert it to a speed;
 * - every CAN_TX_PERIOD_MS: send the speed frame (ID CAN_SPEED_MSG_ID, layout in
 *   SpeedFrameCodec.h); every CAN_BUSOFF_RECOVERY_MS: bus-off recovery.
 * When the ADC data is not valid the frame is still sent (ECU 2 keeps seeing the node alive)
 * with status bit 0 cleared and speed 0, so ECU 2 marks it INVALID instead of using it.
 * Results are visible in SpeedSensorApp_Debug (S32DS debugger).
 */
#include "app/SpeedSensorApp.h"

#if (APP_NODE_ROLE == NODE_ROLE_SPEED_TX)

#include "ecual/CanCommunication.h"
#include "ecual/Potentiometer.h"
#include "ecual/TimeBase.h"
#include "service/SpeedFrameCodec.h"
#include "service/SpeedSignalService.h"

/* A sample is considered stale if none arrived for this many sample periods. */
#define SPEED_SENSOR_ADC_STALE_PERIODS   (5UL)

volatile SpeedSensorApp_DebugType SpeedSensorApp_Debug;

static uint32 s_lastSampleMs = 0UL;
static uint32 s_lastNewSampleMs = 0UL;
static uint32 s_lastTxMs = 0UL;
static uint32 s_lastRecoveryMs = 0UL;
static uint8 s_txCounter = 0U;

static void SpeedSensorApp_SendSpeedFrame(void)
{
    SpeedFrame_DataType frame;
    uint8 payload[CAN_SPEED_MSG_DLC];
    boolean dataValid = ((TRUE == SpeedSensorApp_Debug.adcCalibOk) && (TRUE == SpeedSensorApp_Debug.adcValid))
                        ? TRUE : FALSE;

    frame.speedX10 = (TRUE == dataValid) ? SpeedSensorApp_Debug.speedX10 : 0U;
    frame.counter = s_txCounter;
    frame.status = (TRUE == dataValid) ? (uint8)CAN_STATUS_DATA_VALID : 0U;
    SpeedFrame_Pack(&frame, payload);

    if (E_OK == CanCommunication_Send(CAN_SPEED_MSG_ID, payload, (uint8)CAN_SPEED_MSG_DLC))
    {
        /* Counter advances only for frames actually queued: a gap seen by ECU 2 then
         * really means lost frames on the bus. */
        s_txCounter++;
        SpeedSensorApp_Debug.txOk++;
    }
    else
    {
        SpeedSensorApp_Debug.txFail++;
    }
    SpeedSensorApp_Debug.txCounter = s_txCounter;
    SpeedSensorApp_Debug.txStatus = frame.status;
}

void SpeedSensorApp_Init(void)
{
    SpeedSensorApp_Debug.adcRaw = 0U;
    SpeedSensorApp_Debug.adcFiltered = 0U;
    SpeedSensorApp_Debug.speedX10 = 0U;
    SpeedSensorApp_Debug.adcValid = FALSE;
    SpeedSensorApp_Debug.sampleCount = 0UL;
    SpeedSensorApp_Debug.txCounter = 0U;
    SpeedSensorApp_Debug.txStatus = 0U;
    SpeedSensorApp_Debug.txOk = 0UL;
    SpeedSensorApp_Debug.txFail = 0UL;
    SpeedSensorApp_Debug.busOffCount = 0UL;
    SpeedSensorApp_Debug.adcCalibOk = (E_OK == Potentiometer_Init()) ? TRUE : FALSE;

    SpeedSignalService_Init();
    (void)CanCommunication_Init();

    s_lastSampleMs = TimeBase_GetMs();
    s_lastNewSampleMs = s_lastSampleMs;
    s_lastTxMs = s_lastSampleMs;
    s_lastRecoveryMs = s_lastSampleMs;
    s_txCounter = 0U;
}

void SpeedSensorApp_MainFunction(void)
{
    uint16 raw;
    uint32 now;

    if (TimeBase_PeriodElapsed(&s_lastSampleMs, POT_SAMPLE_PERIOD_MS))
    {
        now = TimeBase_GetMs();

        /* Collects the conversion started one period ago and starts the next one. */
        if (Potentiometer_MainFunction() && Potentiometer_GetRaw(&raw))
        {
            SpeedSignalService_AddSample(raw);
            s_lastNewSampleMs = now;

            SpeedSensorApp_Debug.adcRaw = raw;
            SpeedSensorApp_Debug.adcFiltered = SpeedSignalService_GetFilteredRaw();
            SpeedSensorApp_Debug.speedX10 = SpeedSignalService_GetSpeedX10(POT_ADC_FULL_SCALE);
            SpeedSensorApp_Debug.sampleCount++;
        }

        SpeedSensorApp_Debug.adcValid =
            ((uint32)(now - s_lastNewSampleMs) <= (SPEED_SENSOR_ADC_STALE_PERIODS * POT_SAMPLE_PERIOD_MS))
            ? TRUE : FALSE;
    }

    if (TimeBase_PeriodElapsed(&s_lastRecoveryMs, CAN_BUSOFF_RECOVERY_MS))
    {
        CanCommunication_MainFunction();
        SpeedSensorApp_Debug.busOffCount = CanCommunication_GetBusOffCount();
    }

    if (TimeBase_PeriodElapsed(&s_lastTxMs, CAN_TX_PERIOD_MS))
    {
        SpeedSensorApp_SendSpeedFrame();
    }
}

#else
/* ISO C forbids an empty translation unit (-pedantic); this file is unused in this role. */
typedef int SpeedSensorApp_UnusedInThisRole;
#endif /* APP_NODE_ROLE == NODE_ROLE_SPEED_TX */
