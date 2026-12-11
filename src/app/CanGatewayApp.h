/**
 * @file    CanGatewayApp.h
 * @brief   ECU 2 application: receive speed on CAN, validate, forward to laptop over UART.
 */
#ifndef CAN_GATEWAY_APP_H
#define CAN_GATEWAY_APP_H

#include "common/AppConfig.h"

#if (APP_NODE_ROLE == NODE_ROLE_CAN_GW)

void CanGatewayApp_Init(void);
void CanGatewayApp_MainFunction(void);

#endif

#endif /* CAN_GATEWAY_APP_H */
