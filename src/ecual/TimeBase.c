/**
 * @file    TimeBase.c
 * @brief   Millisecond counter from OsIf_GetElapsed(OSIF_COUNTER_SYSTEM).
 *
 * Ticks per millisecond come from OsIf_MicrosToTicks(), i.e. from the configured
 * OsIfCounterFreq (160 MHz), so no clock value is hard-coded here.
 */
#include "ecual/TimeBase.h"
#include "OsIf.h"

#define TIME_BASE_US_PER_MS     (1000UL)

static uint32 s_refTicks = 0UL;      /* OsIf reference for OsIf_GetElapsed()     */
static uint32 s_pendingTicks = 0UL;  /* ticks not yet converted into whole ms    */
static uint32 s_ticksPerMs = 1UL;
static uint32 s_ms = 0UL;

void TimeBase_Init(void)
{
    s_ticksPerMs = OsIf_MicrosToTicks(TIME_BASE_US_PER_MS, OSIF_COUNTER_SYSTEM);
    if (0UL == s_ticksPerMs)
    {
        s_ticksPerMs = 1UL;   /* defensive: never divide by zero */
    }
    s_refTicks = OsIf_GetCounter(OSIF_COUNTER_SYSTEM);
    s_pendingTicks = 0UL;
    s_ms = 0UL;
}

uint32 TimeBase_GetMs(void)
{
    s_pendingTicks += OsIf_GetElapsed(&s_refTicks, OSIF_COUNTER_SYSTEM);
    s_ms += s_pendingTicks / s_ticksPerMs;
    s_pendingTicks %= s_ticksPerMs;
    return s_ms;
}

boolean TimeBase_PeriodElapsed(uint32 *lastMs, uint32 periodMs)
{
    boolean elapsed = FALSE;
    uint32 now = TimeBase_GetMs();

    /* Unsigned subtraction handles the 32-bit wrap-around. */
    if ((NULL_PTR != lastMs) && ((uint32)(now - *lastMs) >= periodMs))
    {
        *lastMs += periodMs;
        /* If the loop was stalled for several periods, resynchronise instead of bursting. */
        if ((uint32)(now - *lastMs) >= periodMs)
        {
            *lastMs = now;
        }
        elapsed = TRUE;
    }

    return elapsed;
}
