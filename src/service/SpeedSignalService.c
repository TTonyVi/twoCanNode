/**
 * @file    SpeedSignalService.c
 * @brief   Moving average (2^SPEED_FILTER_LEN_LOG2 samples) + integer scaling to 0.1 km/h.
 *
 * Integer only: max product 16383 * 2000 = 32.8e6 fits easily in uint32.
 * Until the window is full the average is taken over the samples received so far,
 * so the first value after start-up is already correct (no ramp from 0).
 */
#include "service/SpeedSignalService.h"
#include "common/AppConfig.h"

#define SPEED_FILTER_LEN    (1UL << SPEED_FILTER_LEN_LOG2)

static uint16 s_window[SPEED_FILTER_LEN];
static uint32 s_sum = 0UL;
static uint8  s_index = 0U;
static uint8  s_count = 0U;

void SpeedSignalService_Init(void)
{
    uint8 i;
    for (i = 0U; i < (uint8)SPEED_FILTER_LEN; i++)
    {
        s_window[i] = 0U;
    }
    s_sum = 0UL;
    s_index = 0U;
    s_count = 0U;
}

void SpeedSignalService_AddSample(uint16 raw)
{
    s_sum -= s_window[s_index];
    s_window[s_index] = raw;
    s_sum += raw;
    s_index = (uint8)((s_index + 1U) & (uint8)(SPEED_FILTER_LEN - 1UL));
    if (s_count < (uint8)SPEED_FILTER_LEN)
    {
        s_count++;
    }
}

uint16 SpeedSignalService_GetFilteredRaw(void)
{
    uint16 avg = 0U;
    if (0U != s_count)
    {
        avg = (uint16)((s_sum + ((uint32)s_count / 2UL)) / (uint32)s_count);
    }
    return avg;
}

uint16 SpeedSignalService_RawToSpeedX10(uint16 raw, uint16 adcFullScale)
{
    uint32 speed = 0UL;

    if (0U != adcFullScale)
    {
        if (raw >= adcFullScale)
        {
            speed = SPEED_MAX_RAW;
        }
        else
        {
            /* Rounded integer scaling. */
            speed = (((uint32)raw * SPEED_MAX_RAW) + ((uint32)adcFullScale / 2UL)) / (uint32)adcFullScale;
        }
    }

    if (speed > SPEED_MAX_RAW)
    {
        speed = SPEED_MAX_RAW;
    }
    return (uint16)speed;
}

uint16 SpeedSignalService_GetSpeedX10(uint16 adcFullScale)
{
    return SpeedSignalService_RawToSpeedX10(SpeedSignalService_GetFilteredRaw(), adcFullScale);
}
