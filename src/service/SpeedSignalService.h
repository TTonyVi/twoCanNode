/**
 * @file    SpeedSignalService.h
 * @brief   Converts raw potentiometer samples into a smoothed simulated speed.
 *
 * Pure computation (no driver access), so it is identical on target and in host tests.
 */
#ifndef SPEED_SIGNAL_SERVICE_H
#define SPEED_SIGNAL_SERVICE_H

#include "Std_Types.h"

/** @brief Reset the moving-average filter. */
void SpeedSignalService_Init(void);

/** @brief Feed one raw ADC sample (0..adcFullScale) into the filter. */
void SpeedSignalService_AddSample(uint16 raw);

/** @brief Filtered raw value (average of the last samples). */
uint16 SpeedSignalService_GetFilteredRaw(void);

/**
 * @brief  Speed in 0.1 km/h units (0..SPEED_MAX_RAW) from the filtered value.
 *         speed_x10 = raw * SPEED_MAX_RAW / adcFullScale, rounded, clamped.
 */
uint16 SpeedSignalService_GetSpeedX10(uint16 adcFullScale);

/** @brief Stateless conversion used by GetSpeedX10 (exposed for testing). */
uint16 SpeedSignalService_RawToSpeedX10(uint16 raw, uint16 adcFullScale);

#endif /* SPEED_SIGNAL_SERVICE_H */
