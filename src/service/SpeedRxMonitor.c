/**
 * @file    SpeedRxMonitor.c
 * @brief   Speed message supervision on ECU 2, see SpeedRxMonitor.h.
 */
#include "service/SpeedRxMonitor.h"

static SpeedFrame_DataType s_latest;
static boolean s_hasValid;
static uint32 s_lastValidMs;
static boolean s_hasInvalid;
static uint32 s_lastInvalidMs;
static SpeedRx_StatsType s_stats;

void SpeedRxMonitor_Init(void)
{
    s_latest.speedX10 = 0U;
    s_latest.counter = 0U;
    s_latest.status = 0U;
    s_hasValid = FALSE;
    s_lastValidMs = 0UL;
    s_hasInvalid = FALSE;
    s_lastInvalidMs = 0UL;
    s_stats.framesOk = 0UL;
    s_stats.framesRejected = 0UL;
    s_stats.framesIgnored = 0UL;
    s_stats.duplicates = 0UL;
    s_stats.lostFrames = 0UL;
    s_stats.lastReject = SPEED_FRAME_OK;
}

void SpeedRxMonitor_OnFrame(uint32 id, uint8 dlc, const uint8 *data, uint32 nowMs)
{
    SpeedFrame_DataType decoded;
    SpeedFrame_ResultType result;
    SpeedFrame_CounterType counterCheck;
    uint8 lost = 0U;

    result = SpeedFrame_Unpack(id, dlc, data, &decoded);

    if (SPEED_FRAME_ERR_ID == result)
    {
        s_stats.framesIgnored++;
    }
    else if (SPEED_FRAME_OK != result)
    {
        s_stats.framesRejected++;
        s_stats.lastReject = result;
        s_hasInvalid = TRUE;
        s_lastInvalidMs = nowMs;
    }
    else
    {
        counterCheck = SpeedFrame_CheckCounter(s_hasValid, s_latest.counter, decoded.counter, &lost);

        if (SPEED_COUNTER_REPEAT == counterCheck)
        {
            s_stats.duplicates++;
        }
        else
        {
            s_stats.lostFrames += (uint32)lost;
            s_stats.framesOk++;
            s_latest = decoded;
            s_hasValid = TRUE;
            s_lastValidMs = nowMs;
        }
    }
}

SpeedRx_StatusType SpeedRxMonitor_GetStatus(uint32 nowMs)
{
    SpeedRx_StatusType status;

    /* Unsigned differences stay correct across the 32-bit millisecond wrap. */
    if ((TRUE == s_hasValid) && ((uint32)(nowMs - s_lastValidMs) <= CAN_RX_TIMEOUT_MS))
    {
        status = SPEED_RX_OK;
    }
    else if ((TRUE == s_hasInvalid) && ((uint32)(nowMs - s_lastInvalidMs) <= CAN_RX_TIMEOUT_MS))
    {
        status = SPEED_RX_INVALID;
    }
    else if (TRUE == s_hasValid)
    {
        status = SPEED_RX_STALE;
    }
    else
    {
        status = SPEED_RX_NO_DATA;
    }

    return status;
}

boolean SpeedRxMonitor_GetLatest(SpeedFrame_DataType *out)
{
    if ((NULL_PTR != out) && (TRUE == s_hasValid))
    {
        *out = s_latest;
    }
    return s_hasValid;
}

void SpeedRxMonitor_GetStats(SpeedRx_StatsType *out)
{
    if (NULL_PTR != out)
    {
        *out = s_stats;
    }
}
