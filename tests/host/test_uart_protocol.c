/* Host unit tests for UartProtocol.c (built with: make test).
 * Expected checksums were computed independently with Python:
 *   functools.reduce(lambda a, c: a ^ ord(c), payload, 0)                                     */
#include <stdio.h>
#include <string.h>
#include "service/UartProtocol.h"

static int s_failures = 0;
static int s_checks = 0;

#define CHECK_EQ(expr, expected)                                                         \
    do {                                                                                 \
        long _v = (long)(expr), _e = (long)(expected);                                   \
        s_checks++;                                                                      \
        if (_v != _e) {                                                                  \
            s_failures++;                                                                \
            printf("FAIL %s:%d  %s = %ld, expected %ld\n", __FILE__, __LINE__, #expr, _v, _e); \
        }                                                                                \
    } while (0)

static void check_line(uint16 speed, uint8 counter, SpeedRx_StatusType st, const char *expected)
{
    uint8 buf[UART_PROTOCOL_MAX_LINE];
    uint32 len = UartProtocol_FormatSpeedLine(buf, sizeof(buf), speed, counter, st);
    s_checks++;
    if ((len != strlen(expected)) || (memcmp(buf, expected, len) != 0))
    {
        s_failures++;
        printf("FAIL line: got \"%.*s\" (len %lu), expected \"%s\"", (int)len, (const char *)buf,
               (unsigned long)len, expected);
        printf("\n");
    }
}

int main(void)
{
    uint8 small[10];

    check_line(1234U, 42U, SPEED_RX_OK, "$SPD,123.4,42,OK*43\n");          /* spec 7.2 example */
    check_line(0U, 0U, SPEED_RX_NO_DATA, "$SPD,0.0,0,STALE*3A\n");         /* before any data */
    check_line(0U, 0U, SPEED_RX_STALE, "$SPD,0.0,0,STALE*3A\n");
    check_line(2000U, 255U, SPEED_RX_INVALID, "$SPD,200.0,255,INVALID*24\n"); /* longest line */
    check_line(5U, 7U, SPEED_RX_OK, "$SPD,0.5,7,OK*73\n");                 /* leading zero */
    check_line(1500U, 1U, SPEED_RX_OK, "$SPD,150.0,1,OK*74\n");

    CHECK_EQ(strlen("$SPD,200.0,255,INVALID*24\n") <= UART_PROTOCOL_MAX_LINE, 1);
    CHECK_EQ(UartProtocol_FormatSpeedLine(small, sizeof(small), 1234U, 42U, SPEED_RX_OK), 0); /* too small */
    CHECK_EQ(UartProtocol_FormatSpeedLine(NULL_PTR, 32U, 1234U, 42U, SPEED_RX_OK), 0);
    CHECK_EQ(UartProtocol_Checksum((const uint8 *)"SPD,123.4,42,OK", 15U), 0x43);
    CHECK_EQ(UartProtocol_Checksum(NULL_PTR, 5U), 0);

    printf("%s: %d checks, %d failures\n", (s_failures == 0) ? "PASS" : "FAIL", s_checks, s_failures);
    return (s_failures == 0) ? 0 : 1;
}
