/**
 * @file    UartCommunication.h
 * @brief   ECU abstraction for LPUART6 (OpenSDA virtual COM, PTA15 RX / PTA16 TX, 115200 8N1).
 *          Non-blocking transmit on top of the RTD Uart driver (interrupt mode).
 *          Only built into the CAN_GW image (APP_USE_UART).
 */
#ifndef UART_COMMUNICATION_H
#define UART_COMMUNICATION_H

#include "common/AppConfig.h"

#if (APP_USE_UART == 1)

#include "Std_Types.h"

/** Size of the internal transmit buffer (largest message that can be sent at once). */
#define UART_COMM_TX_BUFFER_SIZE   (64U)

/** @brief Initialise the Uart driver (LPUART6 as configured in check.mex). */
void UartCommunication_Init(void);

/**
 * @brief  Start sending len bytes. The data is copied, so the caller's buffer may be reused.
 * @return E_OK if the transfer started; E_NOT_OK if the previous transfer is still running,
 *         len is 0 or larger than UART_COMM_TX_BUFFER_SIZE, or the driver refused.
 */
Std_ReturnType UartCommunication_Send(const uint8 *data, uint32 len);

/** @brief TRUE while a transfer is in progress. */
boolean UartCommunication_IsBusy(void);

#endif /* APP_USE_UART == 1 */

#endif /* UART_COMMUNICATION_H */
