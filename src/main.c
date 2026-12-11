/*==================================================================================================
*   Project              : RTD AUTOSAR 4.4
*   Platform             : CORTEXM
*   Peripheral           : S32K3XX
*   Dependencies         : none
*
*   Autosar Version      : 4.4.0
*   Autosar Revision     : ASR_REL_4_4_REV_0000
*   Autosar Conf.Variant :
*   SW Version           : 2.0.0
*   Build Version        : S32K3_RTD_2_0_0_D2111_CD01_ASR_REL_4_4_REV_0000_20211129
*
*   (c) Copyright 2020 - 2021 NXP Semiconductors
*   All Rights Reserved.
*
*   NXP Confidential. This software is owned or controlled by NXP and may only be
*   used strictly in accordance with the applicable license terms. By expressly
*   accepting such terms or by downloading, installing, activating and/or otherwise
*   using the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms. If you do not agree to be
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

/**
*   @file main.c
*
*   @addtogroup main_module main module documentation
*   @{
*/

/* Including necessary configuration files. */
#include "Mcal.h"

volatile int exit_code = 0;
/* User includes */

/*!
  \brief The main function for the project.
  \details The startup initialization sequence is the following:
 * - startup asm routine
 * - main()
*/

#include "Mcal.h"
#include "Siul2_Port_Ip.h"
#include "Siul2_Dio_Ip.h"
#include "Siul2_Port_Ip_Cfg.h"


#include <stdint.h>

/* =====================================================
 * SIUL2 Register Base
 * ===================================================== */
#define SIUL2_BASE         0x40290000UL

#define SIUL2_MSCR_BASE    (SIUL2_BASE + 0x0240UL)
#define SIUL2_GPDO_BASE    (SIUL2_BASE + 0x1300UL)

/* =====================================================
 * Register Access
 * ===================================================== */
#define REG32(addr) \
    (*(volatile uint32_t *)(uintptr_t)(addr))

#define REG8(addr) \
    (*(volatile uint8_t *)(uintptr_t)(addr))

/* =====================================================
 * RGB LED Pin Configuration
 * ===================================================== */
#define LED_RED_MSCR       (SIUL2_MSCR_BASE + 29U * 4U)
#define LED_GREEN_MSCR     (SIUL2_MSCR_BASE + 30U * 4U)
#define LED_BLUE_MSCR      (SIUL2_MSCR_BASE + 31U * 4U)

/* GPDO byte register addresses */
#define LED_RED_GPDO       (SIUL2_GPDO_BASE + 0x1EU)
#define LED_GREEN_GPDO     (SIUL2_GPDO_BASE + 0x1DU)
#define LED_BLUE_GPDO      (SIUL2_GPDO_BASE + 0x1CU)

/* MSCR bit positions */
#define MSCR_SSS_MASK      (0xFU)
#define MSCR_OBE           (1U << 21)

/* Delay */
static void Delay(volatile uint32_t count)
{
    while (count--)
    {
        __asm volatile ("nop");
    }
}

/* =====================================================
 * GPIO Initialization
 * ===================================================== */
static void RGB_LED_Init(void)
{
    /* Set output LOW before enabling output buffer */
    REG8(LED_RED_GPDO)   = 0U;
    REG8(LED_GREEN_GPDO) = 0U;
    REG8(LED_BLUE_GPDO)  = 0U;

    /* Select GPIO function */
    REG32(LED_RED_MSCR) &= ~MSCR_SSS_MASK;
    REG32(LED_GREEN_MSCR) &= ~MSCR_SSS_MASK;
    REG32(LED_BLUE_MSCR) &= ~MSCR_SSS_MASK;

    /* Enable Output Buffer */
    REG32(LED_RED_MSCR) |= MSCR_OBE;
    REG32(LED_GREEN_MSCR) |= MSCR_OBE;
    REG32(LED_BLUE_MSCR) |= MSCR_OBE;
}

/* =====================================================
 * Main
 * ===================================================== */
int main(void)
{
    RGB_LED_Init();

    while (1)
    {
        /* Turn ON all RGB LEDs */
        //REG8(LED_RED_GPDO)   = 1U;
        REG8(LED_GREEN_GPDO) = 1U;
        //REG8(LED_BLUE_GPDO)  = 1U;

        Delay(5000000U);

        /* Turn OFF all RGB LEDs */
        //REG8(LED_RED_GPDO)   = 0U;
        REG8(LED_GREEN_GPDO) = 0U;
        //REG8(LED_BLUE_GPDO)  = 0U;

        Delay(5000000U);
    }
}



/** @} */
