/**
 * @file    UartProtocol.c
 * @brief   "$SPD,..." line formatting, see UartProtocol.h. No printf: deterministic size and
 *          no newlib formatting code in the image.
 */
#include "service/UartProtocol.h"

#define UART_PROTOCOL_DECIMAL_BASE   (10U)

static const uint8 s_hexDigits[16] = { '0', '1', '2', '3', '4', '5', '6', '7',
                                       '8', '9', 'A', 'B', 'C', 'D', 'E', 'F' };

typedef struct
{
    uint8 *buf;
    uint32 size;
    uint32 len;
    boolean overflow;
} UartProtocol_WriterType;

static void UartProtocol_PutChar(UartProtocol_WriterType *w, uint8 c)
{
    if (w->len < w->size)
    {
        w->buf[w->len] = c;
        w->len++;
    }
    else
    {
        w->overflow = TRUE;
    }
}

static void UartProtocol_PutString(UartProtocol_WriterType *w, const char *s)
{
    while (*s != '\0')
    {
        UartProtocol_PutChar(w, (uint8)*s);
        s++;
    }
}

static void UartProtocol_PutUnsigned(UartProtocol_WriterType *w, uint32 value)
{
    uint8 digits[10];
    uint8 n = 0U;

    do
    {
        digits[n] = (uint8)('0' + (uint8)(value % UART_PROTOCOL_DECIMAL_BASE));
        value /= UART_PROTOCOL_DECIMAL_BASE;
        n++;
    } while (value != 0UL);

    while (n > 0U)
    {
        n--;
        UartProtocol_PutChar(w, digits[n]);
    }
}

static const char *UartProtocol_StatusText(SpeedRx_StatusType status)
{
    const char *text;

    switch (status)
    {
        case SPEED_RX_OK:      text = "OK";      break;
        case SPEED_RX_INVALID: text = "INVALID"; break;
        default:               text = "STALE";   break;   /* STALE and NO_DATA */
    }

    return text;
}

uint8 UartProtocol_Checksum(const uint8 *data, uint32 len)
{
    uint8 cs = 0U;
    uint32 i;

    if (NULL_PTR != data)
    {
        for (i = 0UL; i < len; i++)
        {
            cs ^= data[i];
        }
    }

    return cs;
}

uint32 UartProtocol_FormatSpeedLine(uint8 *buf, uint32 bufSize, uint16 speedX10, uint8 counter,
                                    SpeedRx_StatusType status)
{
    UartProtocol_WriterType w;
    uint8 cs;
    uint32 result = 0UL;

    if (NULL_PTR != buf)
    {
        w.buf = buf;
        w.size = bufSize;
        w.len = 0UL;
        w.overflow = FALSE;

        UartProtocol_PutString(&w, "$SPD,");
        UartProtocol_PutUnsigned(&w, (uint32)speedX10 / UART_PROTOCOL_DECIMAL_BASE);
        UartProtocol_PutChar(&w, (uint8)'.');
        UartProtocol_PutUnsigned(&w, (uint32)speedX10 % UART_PROTOCOL_DECIMAL_BASE);
        UartProtocol_PutChar(&w, (uint8)',');
        UartProtocol_PutUnsigned(&w, (uint32)counter);
        UartProtocol_PutChar(&w, (uint8)',');
        UartProtocol_PutString(&w, UartProtocol_StatusText(status));

        /* Checksum over the payload between '$' (index 0) and '*'. */
        cs = (w.overflow == FALSE) ? UartProtocol_Checksum(&buf[1], w.len - 1UL) : 0U;

        UartProtocol_PutChar(&w, (uint8)'*');
        UartProtocol_PutChar(&w, s_hexDigits[(cs >> 4) & 0x0FU]);
        UartProtocol_PutChar(&w, s_hexDigits[cs & 0x0FU]);
        UartProtocol_PutChar(&w, (uint8)'\n');

        if (FALSE == w.overflow)
        {
            result = w.len;
            if (w.len < w.size)
            {
                buf[w.len] = 0U;    /* convenience for debugging, not sent */
            }
        }
    }

    return result;
}
