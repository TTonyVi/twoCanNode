/**
 * @file    SpeedSensorApp.h
 * @brief   ECU 1 application: read potentiometer, convert to speed, transmit on CAN.
 */
#ifndef SPEED_SENSOR_APP_H
#define SPEED_SENSOR_APP_H

#include "common/AppConfig.h"

#if (APP_NODE_ROLE == NODE_ROLE_SPEED_TX)

#include "Std_Types.h"

/** Values exposed for the debugger (no UART on ECU 1). */
typedef struct
{
    uint16  adcRaw;         /**< latest raw sample, 0..16383                   */
    uint16  adcFiltered;    /**< moving average                                */
    uint16  speedX10;       /**< simulated speed in 0.1 km/h, 0..2000          */
    boolean adcValid;       /**< a sample was received within the last period  */
    boolean adcCalibOk;     /**< Adc_Calibrate result at start-up              */
    uint32  sampleCount;    /**< increments with every new ADC sample          */
    uint8   txCounter;      /**< rolling counter of the next speed frame       */
    uint8   txStatus;       /**< status byte of the last frame sent            */
    uint32  txOk;           /**< frames accepted by the Can driver             */
    uint32  txFail;         /**< Can_Write refused (TX mailbox busy / bus-off) */
    uint32  busOffCount;    /**< bus-off events since start-up                 */
} SpeedSensorApp_DebugType;

extern volatile SpeedSensorApp_DebugType SpeedSensorApp_Debug;

void SpeedSensorApp_Init(void);
void SpeedSensorApp_MainFunction(void);

#endif

#endif /* SPEED_SENSOR_APP_H */
