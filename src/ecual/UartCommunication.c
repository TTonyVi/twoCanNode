/**
 * @file    UartCommunication.c
 * @brief   LPUART6 transmit via RTD Uart_AsyncSend (interrupt driven, see UartCommunication.h).
 *
 * The driver keeps a pointer to the buffer for the whole asynchronous transfer, so the data
 * is copied into a static buffer that is only rewritten when the previous transfer is over.
 */
#include "ecual/UartCommunication.h"

#if (APP_USE_UART == 1)

#include "Uart.h"

/* UartChannelId of the LPUART_6 channel in check.mex (Uart_ChannelConfig_0). The generator
 * emits no symbolic name for it; NXP Uart_Example_S32K344 uses a literal the same way. */
#define UART_COMM_CHANNEL   ((uint8)0U)

static uint8 s_txBuffer[UART_COMM_TX_BUFFER_SIZE];

void UartCommunication_Init(void)
{
    /* UART_PRECOMPILE_SUPPORT == STD_ON: configuration is selected at compile time. */
    Uart_Init(NULL_PTR);
}

boolean UartCommunication_IsBusy(void)
{
    uint32 remaining = 0UL;

    return (UART_STATUS_OPERATION_ONGOING == Uart_GetStatus(UART_COMM_CHANNEL, &remaining, UART_SEND))
           ? TRUE : FALSE;
}

Std_ReturnType UartCommunication_Send(const uint8 *data, uint32 len)
{
    Std_ReturnType result = E_NOT_OK;
    uint32 i;

    if ((NULL_PTR != data) && (len > 0UL) && (len <= UART_COMM_TX_BUFFER_SIZE)
        && (FALSE == UartCommunication_IsBusy()))
    {
        for (i = 0UL; i < len; i++)
        {
            s_txBuffer[i] = data[i];
        }
        result = Uart_AsyncSend(UART_COMM_CHANNEL, s_txBuffer, len);
    }

    return result;
}

#else
/* ISO C forbids an empty translation unit (-pedantic); this file is unused in this role. */
typedef int UartCommunication_UnusedInThisRole;
#endif /* APP_USE_UART == 1 */
