/**
 * @file    Potentiometer.h
 * @brief   ECU abstraction of the on-board user potentiometer R370 (PTA9 / ADC0_P7,
 *          UM12406 §12.3) read through the RTD Adc driver.
 */
#ifndef POTENTIOMETER_H
#define POTENTIOMETER_H

#include "Std_Types.h"

/* ADC result range. Must match AdcHwUnitResolution (RESOLUTION_14) in check.mex:
 * with right alignment the RTD driver returns 0 .. 2^14-1 (Adc_Sar_Ip.c, GetMaskedResult). */
#define POT_ADC_RESOLUTION_BITS   (14U)
#define POT_ADC_FULL_SCALE        ((uint16)((1UL << POT_ADC_RESOLUTION_BITS) - 1UL))   /* 16383 */

/**
 * @brief  Init + calibrate ADC0, register the result buffer.
 * @return E_OK, or E_NOT_OK if calibration failed (conversions still work, accuracy reduced).
 */
Std_ReturnType Potentiometer_Init(void);

/**
 * @brief  Non-blocking sampling step, call periodically.
 *         Collects the previous conversion if finished and starts the next one.
 * @return TRUE if a new raw sample was collected during this call.
 */
boolean Potentiometer_MainFunction(void);

/** @brief Latest raw sample (0..POT_ADC_FULL_SCALE). FALSE if no valid sample yet. */
boolean Potentiometer_GetRaw(uint16 *raw);

#endif /* POTENTIOMETER_H */
