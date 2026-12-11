/**
 * @file    CanGatewayApp.c
 * @brief   ECU 2 application (role NODE_ROLE_CAN_GW).
 *
 * - every main-loop pass: take the newest received frame (stored by the CAN RX interrupt) and
 *   hand it to SpeedRxMonitor (ID/DLC/range/status/counter checks, CAN_RX_TIMEOUT_MS);
 * - every UART_TX_PERIOD_MS: send one "$SPD,<speed>,<counter>,<status>*CS" line on LPUART6
 *   (format in UartProtocol.h). The line is sent also without data (STALE) so the laptop can
 *   tell "ECU 2 alive, CAN lost" from "cable unplugged". No speed is invented: speed and
 *   counter are the last accepted values and only count when status is OK.
 * Results are also visible in CanGatewayApp_Debug.
 * Compiled out for the speed-sensor role so that image contains no UART code.
 */
#include "app/CanGatewayApp.h"

#if (APP_NODE_ROLE == NODE_ROLE_CAN_GW)

#include "ecual/CanCommunication.h"
#include "ecual/TimeBase.h"
#include "ecual/UartCommunication.h"
#include "service/SpeedRxMonitor.h"
#include "service/UartProtocol.h"

volatile CanGatewayApp_DebugType CanGatewayApp_Debug;

static uint32 s_lastRecoveryMs = 0UL;
static uint32 s_lastUartMs = 0UL;

static void CanGatewayApp_SendSpeedLine(uint32 now)
{
    SpeedFrame_DataType latest = { 0U, 0U, 0U };
    uint8 line[UART_PROTOCOL_MAX_LINE];
    uint32 len;

    (void)SpeedRxMonitor_GetLatest(&latest);
    len = UartProtocol_FormatSpeedLine(line, (uint32)sizeof(line), latest.speedX10, latest.counter,
                                       SpeedRxMonitor_GetStatus(now));

    if (E_OK == UartCommunication_Send(line, len))
    {
        CanGatewayApp_Debug.uartLinesSent++;
    }
    else
    {
        CanGatewayApp_Debug.uartBusy++;
    }
}

static void CanGatewayApp_UpdateDebug(uint32 now)
{
    SpeedFrame_DataType latest;
    SpeedRx_StatsType stats;

    if (TRUE == SpeedRxMonitor_GetLatest(&latest))
    {
        CanGatewayApp_Debug.speedX10 = latest.speedX10;
        CanGatewayApp_Debug.counter = latest.counter;
    }
    SpeedRxMonitor_GetStats(&stats);
    CanGatewayApp_Debug.rxStatus = (uint8)SpeedRxMonitor_GetStatus(now);
    CanGatewayApp_Debug.framesOk = stats.framesOk;
    CanGatewayApp_Debug.framesRejected = stats.framesRejected;
    CanGatewayApp_Debug.framesIgnored = stats.framesIgnored;
    CanGatewayApp_Debug.duplicates = stats.duplicates;
    CanGatewayApp_Debug.lostFrames = stats.lostFrames;
    CanGatewayApp_Debug.lastReject = (uint8)stats.lastReject;
}

void CanGatewayApp_Init(void)
{
    SpeedRxMonitor_Init();
    CanGatewayApp_Debug.speedX10 = 0U;
    CanGatewayApp_Debug.counter = 0U;
    CanGatewayApp_Debug.busOffCount = 0UL;
    CanGatewayApp_Debug.uartLinesSent = 0UL;
    CanGatewayApp_Debug.uartBusy = 0UL;
    CanGatewayApp_UpdateDebug(TimeBase_GetMs());

    UartCommunication_Init();
    (void)CanCommunication_Init();
    s_lastRecoveryMs = TimeBase_GetMs();
    s_lastUartMs = s_lastRecoveryMs;
}

void CanGatewayApp_MainFunction(void)
{
    CanComm_FrameType frame;
    uint32 now = TimeBase_GetMs();

    if (TRUE == CanCommunication_GetRxFrame(&frame))
    {
        SpeedRxMonitor_OnFrame(frame.id, frame.dlc, frame.data, now);
    }

    if (TimeBase_PeriodElapsed(&s_lastRecoveryMs, CAN_BUSOFF_RECOVERY_MS))
    {
        CanCommunication_MainFunction();
        CanGatewayApp_Debug.busOffCount = CanCommunication_GetBusOffCount();
    }

    CanGatewayApp_UpdateDebug(now);

    if (TimeBase_PeriodElapsed(&s_lastUartMs, UART_TX_PERIOD_MS))
    {
        CanGatewayApp_SendSpeedLine(now);
    }
}

#else
/* ISO C forbids an empty translation unit (-pedantic); this file is unused in this role. */
typedef int CanGatewayApp_UnusedInThisRole;
#endif /* APP_NODE_ROLE == NODE_ROLE_CAN_GW */
