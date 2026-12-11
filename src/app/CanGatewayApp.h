/**
 * @file    CanGatewayApp.h
 * @brief   ECU 2 application: receive speed on CAN, validate, forward to laptop over UART.
 */
#ifndef CAN_GATEWAY_APP_H
#define CAN_GATEWAY_APP_H

#include "common/AppConfig.h"

#if (APP_NODE_ROLE == NODE_ROLE_CAN_GW)

#include "Std_Types.h"

/** Values exposed for the debugger. */
typedef struct
{
    uint16 speedX10;        /**< last accepted speed, 0.1 km/h                         */
    uint8  counter;         /**< rolling counter of the last accepted frame            */
    uint8  rxStatus;        /**< SpeedRx_StatusType: 0 NO_DATA 1 OK 2 STALE 3 INVALID  */
    uint32 framesOk;
    uint32 framesRejected;  /**< wrong DLC / range / status bit                        */
    uint32 framesIgnored;   /**< other CAN IDs                                         */
    uint32 duplicates;      /**< repeated counter                                      */
    uint32 lostFrames;      /**< gaps in the counter                                   */
    uint8  lastReject;      /**< SpeedFrame_ResultType of the last rejected frame      */
    uint32 busOffCount;
    uint32 uartLinesSent;   /**< "$SPD" lines handed to the Uart driver                */
    uint32 uartBusy;        /**< period skipped: previous line still being sent        */
} CanGatewayApp_DebugType;

extern volatile CanGatewayApp_DebugType CanGatewayApp_Debug;

void CanGatewayApp_Init(void);
void CanGatewayApp_MainFunction(void);

#endif

#endif /* CAN_GATEWAY_APP_H */
