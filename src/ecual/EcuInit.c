/**
 * @file    EcuInit.c
 * @brief   MCAL start-up sequence (same order as NXP RTD 2.0.0 examples for S32K344).
 *
 * Order: Mcu (clock tree + peripheral clock gates) -> Port (pin mux) -> Platform
 * (interrupt routing/enables from IntCtrl config) -> OsIf (SysTick time base).
 * Peripheral drivers (Adc, Can, Uart) are initialised later by their ECUAL modules,
 * only for the role that uses them.
 */
#include "ecual/EcuInit.h"
#include "Mcu.h"
#include "Port.h"
#include "Platform.h"
#include "OsIf.h"

/* Upper bound for polling the PLL lock flag. The PLL locks in well under 1 ms;
 * this loop count is far above that at the reset clock, so it only trips on a fault. */
#define ECU_INIT_PLL_LOCK_MAX_POLLS   (100000UL)

Std_ReturnType EcuInit_Init(void)
{
    Std_ReturnType result = E_OK;
    uint32 polls = 0UL;

    /* Mcu: MCU_PRECOMPILE_SUPPORT is STD_OFF -> post-build configuration pointer. */
    Mcu_Init(&Mcu_Config_BOARD_InitPeripherals);

    if (E_OK == Mcu_InitClock(McuClockSettingConfig_0))
    {
        while ((MCU_PLL_LOCKED != Mcu_GetPllStatus()) && (polls < ECU_INIT_PLL_LOCK_MAX_POLLS))
        {
            polls++;
        }

        if (MCU_PLL_LOCKED == Mcu_GetPllStatus())
        {
            (void)Mcu_DistributePllClock();
        }
        else
        {
            result = E_NOT_OK;
        }
    }
    else
    {
        result = E_NOT_OK;
    }

    /* Applies the peripheral clock gates (FlexCAN0, ADC0, LPUART6) of the mode configuration. */
    Mcu_SetMode(McuModeSettingConf_0);

    /* Port and Platform use pre-compile configuration -> NULL_PTR. */
    Port_Init(NULL_PTR);
    Platform_Init(NULL_PTR);

    /* SysTick-based system counter used for periods and timeouts. */
    OsIf_Init(NULL_PTR);

    return result;
}
