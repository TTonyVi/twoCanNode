/**
 * @file    AppConfig.h
 * @brief   Central application configuration for the Dual ECU CAN Speed Monitor.
 *
 * Single place for node role selection and every application-level constant.
 * Hardware configuration (pins, clocks, CAN bit timing, UART baud register
 * values, ADC channel) lives in the S32DS-generated RTD configuration; the
 * values here that mirror it (CAN bitrate, UART baudrate) are documentation
 * of the agreed contract and MUST match the generated configuration.
 *
 * The node role is selected ONLY by the build system:
 *   -DAPP_NODE_ROLE=1   (NODE_ROLE_SPEED_TX)
 *   -DAPP_NODE_ROLE=2   (NODE_ROLE_CAN_GW)
 */
#ifndef APP_CONFIG_H
#define APP_CONFIG_H

/*==================================================================================================
 *  Node roles
 *================================================================================================*/
#define NODE_ROLE_SPEED_TX      (1)     /**< ECU 1: potentiometer -> ADC -> CAN TX  */
#define NODE_ROLE_CAN_GW        (2)     /**< ECU 2: CAN RX -> validate -> LPUART    */

/* Compile-time validation: exactly one valid role must be selected. Because the role is a
 * single macro with a single value, two roles can never be enabled at the same time. */
#ifndef APP_NODE_ROLE
    #error "APP_NODE_ROLE is not defined. Build with NODE=SPEED_TX or NODE=CAN_GW (see Makefile)."
#elif (APP_NODE_ROLE != NODE_ROLE_SPEED_TX) && (APP_NODE_ROLE != NODE_ROLE_CAN_GW)
    #error "APP_NODE_ROLE has an invalid value. Valid: 1 (NODE_ROLE_SPEED_TX), 2 (NODE_ROLE_CAN_GW)."
#endif

/* Peripheral usage derived from the role (Speed TX: ADC + CAN, Gateway: CAN + LPUART). */
#if (APP_NODE_ROLE == NODE_ROLE_SPEED_TX)
    #define APP_USE_ADC         (1)
    #define APP_USE_UART        (0)
    #define APP_NODE_NAME       "SPEED_TX"
#else
    #define APP_USE_ADC         (0)
    #define APP_USE_UART        (1)
    #define APP_NODE_NAME       "CAN_GW"
#endif
#define APP_USE_CAN             (1)

/*==================================================================================================
 *  Speed signal
 *================================================================================================*/
#define SPEED_MAX_KMH           (200U)  /**< Upper end of the simulated speed range           */
#define OVERSPEED_LIMIT_KMH     (150U)  /**< Warning when speed > this value (GUI side)        */
#define SPEED_SCALE             (10U)   /**< Transmitted resolution: 0.1 km/h per bit          */
#define SPEED_MAX_RAW           (SPEED_MAX_KMH * SPEED_SCALE)   /**< 2000 = 200.0 km/h        */

/* Potentiometer sampling / smoothing (ECU 1). 8 samples x 10 ms = 80 ms window: smooths ADC
 * noise without making the gauge feel laggy at the 100 ms CAN period. */
#define POT_SAMPLE_PERIOD_MS    (10U)
#define SPEED_FILTER_LEN_LOG2   (3U)    /**< moving average over 2^3 = 8 samples              */

/*==================================================================================================
 *  CAN protocol (spec section 7.1)
 *================================================================================================*/
#define CAN_BITRATE_KBPS        (500U)  /**< Must match generated Can config (both ECUs)       */
#define CAN_SPEED_MSG_ID        (0x100U)/**< Standard 11-bit ID of the speed message           */
#define CAN_SPEED_MSG_DLC       (8U)
#define CAN_SPEED_BYTE_SPEED_LO (0U)    /**< Speed x10, little-endian, low byte                */
#define CAN_SPEED_BYTE_SPEED_HI (1U)
#define CAN_SPEED_BYTE_COUNTER  (2U)    /**< Rolling counter 0..255                            */
#define CAN_SPEED_BYTE_STATUS   (3U)
#define CAN_STATUS_DATA_VALID   (0x01U) /**< Status bit 0: ADC/data valid                      */
#define CAN_TX_PERIOD_MS        (100U)
#define CAN_RX_TIMEOUT_MS       (500U)  /**< ECU 2: no valid frame for this long -> STALE      */
#define CAN_BUSOFF_RECOVERY_MS  (100U)  /**< Delay between bus-off restart attempts            */

/*==================================================================================================
 *  UART protocol (spec section 7.2)
 *================================================================================================*/
#define UART_BAUDRATE           (115200U) /**< Must match generated Uart (LPUART6) config      */
#define UART_TX_PERIOD_MS       (100U)

#endif /* APP_CONFIG_H */
