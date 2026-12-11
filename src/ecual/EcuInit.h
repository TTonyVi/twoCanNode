/**
 * @file    EcuInit.h
 * @brief   ECU abstraction: MCAL start-up common to both node roles.
 */
#ifndef ECU_INIT_H
#define ECU_INIT_H

#include "Std_Types.h"

/**
 * @brief  Initialise clocks, pins, interrupt controller and the OsIf time base.
 * @return E_OK on success, E_NOT_OK if the PLL did not lock within its timeout
 *         (the MCU then keeps running on the reset clock and the caller decides).
 */
Std_ReturnType EcuInit_Init(void);

#endif /* ECU_INIT_H */
