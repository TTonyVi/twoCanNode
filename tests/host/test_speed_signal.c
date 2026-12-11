/* Host unit tests for src/service/SpeedSignalService.c (built with: make test). */
#include <stdio.h>
#include "service/SpeedSignalService.h"
#include "common/AppConfig.h"

#define FULL_SCALE  ((uint16)16383U)   /* 14-bit ADC, as POT_ADC_FULL_SCALE */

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

static void test_conversion_limits(void)
{
    CHECK_EQ(SpeedSignalService_RawToSpeedX10(0U, FULL_SCALE), 0);              /* TC01 */
    CHECK_EQ(SpeedSignalService_RawToSpeedX10(FULL_SCALE, FULL_SCALE), SPEED_MAX_RAW); /* TC03 */
    CHECK_EQ(SpeedSignalService_RawToSpeedX10(65535U, FULL_SCALE), SPEED_MAX_RAW);     /* clamp */
    CHECK_EQ(SpeedSignalService_RawToSpeedX10(1234U, 0U), 0);                  /* no div by 0 */
    CHECK_EQ(SpeedSignalService_RawToSpeedX10(8192U, FULL_SCALE), 1000);       /* mid = 100.0 km/h */
    /* 150.0 km/h boundary is reachable exactly: 12287/16383*2000 = 1499.97 -> 1500 */
    CHECK_EQ(SpeedSignalService_RawToSpeedX10(12287U, FULL_SCALE), 1500);
}

static void test_conversion_monotonic(void)   /* TC02: no jumps backwards, steps <= 1 */
{
    uint32 raw;
    uint16 prev = 0U;
    int bad = 0;
    for (raw = 0UL; raw <= FULL_SCALE; raw++)
    {
        uint16 s = SpeedSignalService_RawToSpeedX10((uint16)raw, FULL_SCALE);
        if ((s < prev) || ((uint16)(s - prev) > 1U)) { bad++; }
        prev = s;
    }
    CHECK_EQ(bad, 0);
    CHECK_EQ(prev, SPEED_MAX_RAW);
}

static void test_filter(void)
{
    int i;
    SpeedSignalService_Init();
    CHECK_EQ(SpeedSignalService_GetFilteredRaw(), 0);

    SpeedSignalService_AddSample(1000U);                   /* first sample used directly */
    CHECK_EQ(SpeedSignalService_GetFilteredRaw(), 1000);

    for (i = 0; i < 7; i++) { SpeedSignalService_AddSample(1000U); }
    CHECK_EQ(SpeedSignalService_GetFilteredRaw(), 1000);

    SpeedSignalService_AddSample(9000U);                   /* step: (7*1000+9000)/8 = 2000 */
    CHECK_EQ(SpeedSignalService_GetFilteredRaw(), 2000);

    for (i = 0; i < 8; i++) { SpeedSignalService_AddSample(9000U); }   /* window refilled */
    CHECK_EQ(SpeedSignalService_GetFilteredRaw(), 9000);

    for (i = 0; i < 8; i++) { SpeedSignalService_AddSample(FULL_SCALE); }
    CHECK_EQ(SpeedSignalService_GetSpeedX10(FULL_SCALE), SPEED_MAX_RAW);
}

int main(void)
{
    test_conversion_limits();
    test_conversion_monotonic();
    test_filter();
    printf("%s: %d checks, %d failures\n", (s_failures == 0) ? "PASS" : "FAIL", s_checks, s_failures);
    return (s_failures == 0) ? 0 : 1;
}
