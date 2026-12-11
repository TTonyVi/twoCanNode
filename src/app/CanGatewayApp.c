/**
 * @file    CanGatewayApp.c
 * @brief   ECU 2 application (role NODE_ROLE_CAN_GW).
 *
 * Phase 1: skeleton only. CAN reception arrives in Phase 3, UART output in Phase 4.
 * Compiled out for the speed-sensor role so that image contains no UART code.
 */
#include "app/CanGatewayApp.h"

#if (APP_NODE_ROLE == NODE_ROLE_CAN_GW)

#include "ecual/CanCommunication.h"

void CanGatewayApp_Init(void)
{
    (void)CanCommunication_Init();
    /* Phase 4: UartCommunication_Init(); */
}

void CanGatewayApp_MainFunction(void)
{
    /* Phase 3/4: consume latest received frame, check CAN_RX_TIMEOUT_MS,
     * every UART_TX_PERIOD_MS send "$SPD,..." line (OK / STALE / INVALID). */
}

#else
/* ISO C forbids an empty translation unit (-pedantic); this file is unused in this role. */
typedef int CanGatewayApp_UnusedInThisRole;
#endif /* APP_NODE_ROLE == NODE_ROLE_CAN_GW */
