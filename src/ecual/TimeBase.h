/**
 * @file    TimeBase.h
 * @brief   Millisecond time base built on the OsIf system counter (SysTick).
 *
 * Non-blocking: the application compares timestamps instead of waiting.
 */
#ifndef TIME_BASE_H
#define TIME_BASE_H

#include "Std_Types.h"

/** @brief Call once after EcuInit_Init() (OsIf must be initialised). */
void TimeBase_Init(void);

/**
 * @brief  Milliseconds since TimeBase_Init(), wraps after ~49.7 days.
 * @note   Must be called at least every ~100 ms: the 24-bit SysTick at 160 MHz
 *         wraps after 104.8 ms and OsIf can only resolve one wrap between calls.
 *         The main loop calls it continuously.
 */
uint32 TimeBase_GetMs(void);

/** @brief TRUE when at least periodMs elapsed since *lastMs; then advances *lastMs. */
boolean TimeBase_PeriodElapsed(uint32 *lastMs, uint32 periodMs);

#endif /* TIME_BASE_H */
