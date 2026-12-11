/* Host unit tests for SpeedFrameCodec.c and SpeedRxMonitor.c (built with: make test). */
#include <stdio.h>
#include "service/SpeedFrameCodec.h"
#include "service/SpeedRxMonitor.h"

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

static void make_frame(uint8 *buf, uint16 speed, uint8 counter, uint8 status)
{
    SpeedFrame_DataType d;
    d.speedX10 = speed;
    d.counter = counter;
    d.status = status;
    SpeedFrame_Pack(&d, buf);
}

static void test_pack(void)
{
    uint8 b[8];
    int i;
    for (i = 0; i < 8; i++) { b[i] = 0xAAU; }
    make_frame(b, 1234U, 42U, CAN_STATUS_DATA_VALID);   /* spec 7.1 example: 123.4 km/h */
    CHECK_EQ(b[0], 0xD2);
    CHECK_EQ(b[1], 0x04);
    CHECK_EQ(b[2], 42);
    CHECK_EQ(b[3], 0x01);
    CHECK_EQ(b[4] | b[5] | b[6] | b[7], 0);              /* reserved = 0 */

    make_frame(b, 5000U, 0U, CAN_STATUS_DATA_VALID);     /* clamped to 200.0 km/h */
    CHECK_EQ(b[0] | (b[1] << 8), SPEED_MAX_RAW);
}

static void test_unpack(void)
{
    uint8 b[8];
    SpeedFrame_DataType d;

    make_frame(b, 1234U, 7U, CAN_STATUS_DATA_VALID);
    CHECK_EQ(SpeedFrame_Unpack(CAN_SPEED_MSG_ID, 8U, b, &d), SPEED_FRAME_OK);
    CHECK_EQ(d.speedX10, 1234);
    CHECK_EQ(d.counter, 7);

    CHECK_EQ(SpeedFrame_Unpack(0x101U, 8U, b, &d), SPEED_FRAME_ERR_ID);            /* TC11 */
    CHECK_EQ(SpeedFrame_Unpack(CAN_SPEED_MSG_ID, 7U, b, &d), SPEED_FRAME_ERR_DLC);  /* TC11 */
    CHECK_EQ(SpeedFrame_Unpack(CAN_SPEED_MSG_ID, 8U, NULL_PTR, &d), SPEED_FRAME_ERR_DLC);

    b[0] = (uint8)((SPEED_MAX_RAW + 1U) & 0xFFU);
    b[1] = (uint8)((SPEED_MAX_RAW + 1U) >> 8);
    CHECK_EQ(SpeedFrame_Unpack(CAN_SPEED_MSG_ID, 8U, b, &d), SPEED_FRAME_ERR_RANGE);

    make_frame(b, SPEED_MAX_RAW, 1U, CAN_STATUS_DATA_VALID);
    CHECK_EQ(SpeedFrame_Unpack(CAN_SPEED_MSG_ID, 8U, b, &d), SPEED_FRAME_OK);      /* 200.0 ok */

    make_frame(b, 100U, 1U, 0U);
    CHECK_EQ(SpeedFrame_Unpack(CAN_SPEED_MSG_ID, 8U, b, &d), SPEED_FRAME_ERR_NOT_VALID);

    make_frame(b, 100U, 1U, (uint8)(CAN_STATUS_DATA_VALID | 0x80U));               /* reserved bit */
    b[6] = 0x55U;                                                                  /* reserved byte */
    CHECK_EQ(SpeedFrame_Unpack(CAN_SPEED_MSG_ID, 8U, b, &d), SPEED_FRAME_OK);
}

static void test_counter(void)
{
    uint8 lost = 99U;
    CHECK_EQ(SpeedFrame_CheckCounter(FALSE, 0U, 5U, &lost), SPEED_COUNTER_FIRST);
    CHECK_EQ(lost, 0);
    CHECK_EQ(SpeedFrame_CheckCounter(TRUE, 5U, 6U, &lost), SPEED_COUNTER_NEXT);
    CHECK_EQ(SpeedFrame_CheckCounter(TRUE, 255U, 0U, &lost), SPEED_COUNTER_NEXT);  /* TC12 wrap */
    CHECK_EQ(lost, 0);
    CHECK_EQ(SpeedFrame_CheckCounter(TRUE, 6U, 6U, &lost), SPEED_COUNTER_REPEAT);
    CHECK_EQ(SpeedFrame_CheckCounter(TRUE, 254U, 2U, &lost), SPEED_COUNTER_JUMP);  /* 255,0,1 lost */
    CHECK_EQ(lost, 3);
    CHECK_EQ(SpeedFrame_CheckCounter(TRUE, 1U, 2U, NULL_PTR), SPEED_COUNTER_NEXT);
}

static void test_monitor(void)
{
    uint8 b[8];
    SpeedFrame_DataType d;
    SpeedRx_StatsType st;
    uint32 t = 1000UL;
    int i;

    SpeedRxMonitor_Init();
    CHECK_EQ(SpeedRxMonitor_GetStatus(t), SPEED_RX_NO_DATA);
    CHECK_EQ(SpeedRxMonitor_GetLatest(&d), FALSE);

    /* 10 frames, 100 ms apart, counter wraps 250..3 */
    for (i = 0; i < 10; i++)
    {
        make_frame(b, (uint16)(100 * i), (uint8)(250 + i), CAN_STATUS_DATA_VALID);
        SpeedRxMonitor_OnFrame(CAN_SPEED_MSG_ID, 8U, b, t);
        t += 100UL;
    }
    CHECK_EQ(SpeedRxMonitor_GetStatus(t), SPEED_RX_OK);
    CHECK_EQ(SpeedRxMonitor_GetLatest(&d), TRUE);
    CHECK_EQ(d.speedX10, 900);
    CHECK_EQ(d.counter, 3);
    SpeedRxMonitor_GetStats(&st);
    CHECK_EQ(st.framesOk, 10);
    CHECK_EQ(st.lostFrames, 0);                          /* TC12: wrap is not an error */

    /* duplicate: discarded, does not refresh the timestamp */
    t -= 100UL;                                          /* time of last frame */
    SpeedRxMonitor_OnFrame(CAN_SPEED_MSG_ID, 8U, b, t + 400UL);
    SpeedRxMonitor_GetStats(&st);
    CHECK_EQ(st.duplicates, 1);
    CHECK_EQ(SpeedRxMonitor_GetStatus(t + CAN_RX_TIMEOUT_MS), SPEED_RX_OK);
    CHECK_EQ(SpeedRxMonitor_GetStatus(t + CAN_RX_TIMEOUT_MS + 1UL), SPEED_RX_STALE);  /* TC08 */

    /* wrong ID ignored (TC11): status stays STALE, speed unchanged */
    make_frame(b, 1500U, 4U, CAN_STATUS_DATA_VALID);
    SpeedRxMonitor_OnFrame(0x200U, 8U, b, t + 600UL);
    CHECK_EQ(SpeedRxMonitor_GetStatus(t + 600UL), SPEED_RX_STALE);
    (void)SpeedRxMonitor_GetLatest(&d);
    CHECK_EQ(d.speedX10, 900);

    /* wrong DLC rejected -> INVALID while no valid frame */
    SpeedRxMonitor_OnFrame(CAN_SPEED_MSG_ID, 4U, b, t + 700UL);
    CHECK_EQ(SpeedRxMonitor_GetStatus(t + 700UL), SPEED_RX_INVALID);
    SpeedRxMonitor_GetStats(&st);
    CHECK_EQ(st.framesRejected, 1);
    CHECK_EQ(st.lastReject, SPEED_FRAME_ERR_DLC);
    CHECK_EQ(st.framesIgnored, 1);

    /* valid again after a gap: counter 3 -> 6 = 2 lost, status OK */
    make_frame(b, 1500U, 6U, CAN_STATUS_DATA_VALID);
    SpeedRxMonitor_OnFrame(CAN_SPEED_MSG_ID, 8U, b, t + 800UL);
    CHECK_EQ(SpeedRxMonitor_GetStatus(t + 800UL), SPEED_RX_OK);
    SpeedRxMonitor_GetStats(&st);
    CHECK_EQ(st.lostFrames, 2);
    (void)SpeedRxMonitor_GetLatest(&d);
    CHECK_EQ(d.speedX10, 1500);

    /* invalid ages out to STALE */
    CHECK_EQ(SpeedRxMonitor_GetStatus(t + 800UL + CAN_RX_TIMEOUT_MS + 1UL), SPEED_RX_STALE);

    /* timestamps across the uint32 millisecond wrap */
    SpeedRxMonitor_Init();
    t = 0xFFFFFF00UL;
    make_frame(b, 10U, 0U, CAN_STATUS_DATA_VALID);
    SpeedRxMonitor_OnFrame(CAN_SPEED_MSG_ID, 8U, b, t);
    CHECK_EQ(SpeedRxMonitor_GetStatus(t + 300UL), SPEED_RX_OK);     /* wrapped to 0x2C */
    CHECK_EQ(SpeedRxMonitor_GetStatus(t + 600UL), SPEED_RX_STALE);

    /* sender reports invalid ADC data only -> INVALID, never OK */
    SpeedRxMonitor_Init();
    make_frame(b, 0U, 1U, 0U);
    SpeedRxMonitor_OnFrame(CAN_SPEED_MSG_ID, 8U, b, 50UL);
    CHECK_EQ(SpeedRxMonitor_GetStatus(60UL), SPEED_RX_INVALID);
    CHECK_EQ(SpeedRxMonitor_GetStatus(50UL + CAN_RX_TIMEOUT_MS + 1UL), SPEED_RX_NO_DATA);
}

int main(void)
{
    test_pack();
    test_unpack();
    test_counter();
    test_monitor();
    printf("%s: %d checks, %d failures\n", (s_failures == 0) ? "PASS" : "FAIL", s_checks, s_failures);
    return (s_failures == 0) ? 0 : 1;
}
