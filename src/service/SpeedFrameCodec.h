/**
 * @file    SpeedFrameCodec.h
 * @brief   Encode/decode of the speed CAN message (spec section 7.1). Pure logic, no driver
 *          dependency, unit-tested on the host (tests/host/test_can_frame.c).
 *
 * Layout (all constants in common/AppConfig.h):
 *   ID 0x100, standard, DLC 8
 *   byte 0..1  speed x10, uint16 little-endian (0.1 km/h per bit, 0..SPEED_MAX_RAW)
 *   byte 2     rolling counter 0..255 (wraps)
 *   byte 3     status, bit 0 = ADC/data valid (other bits reserved, ignored on receive)
 *   byte 4..7  reserved, sent as 0, ignored on receive (room for extensions)
 */
#ifndef SPEED_FRAME_CODEC_H
#define SPEED_FRAME_CODEC_H

#include "Std_Types.h"
#include "common/AppConfig.h"

typedef struct
{
    uint16 speedX10;    /**< 0.1 km/h, 0..SPEED_MAX_RAW         */
    uint8  counter;     /**< rolling counter                    */
    uint8  status;      /**< CAN_STATUS_* bits                  */
} SpeedFrame_DataType;

typedef enum
{
    SPEED_FRAME_OK = 0,         /**< frame usable                                       */
    SPEED_FRAME_ERR_ID,         /**< not the speed message: ignore                      */
    SPEED_FRAME_ERR_DLC,        /**< wrong length: reject                               */
    SPEED_FRAME_ERR_RANGE,      /**< speed above SPEED_MAX_RAW: reject                  */
    SPEED_FRAME_ERR_NOT_VALID   /**< sender flags its data invalid (status bit 0 = 0)   */
} SpeedFrame_ResultType;

typedef enum
{
    SPEED_COUNTER_FIRST = 0,    /**< no previous frame to compare with                  */
    SPEED_COUNTER_NEXT,         /**< previous + 1 (255 -> 0 included)                   */
    SPEED_COUNTER_REPEAT,       /**< same counter again: duplicate frame                */
    SPEED_COUNTER_JUMP          /**< frames lost (or out of order)                      */
} SpeedFrame_CounterType;

/** @brief Fill out[0..CAN_SPEED_MSG_DLC-1]; speed is clamped to SPEED_MAX_RAW. */
void SpeedFrame_Pack(const SpeedFrame_DataType *in, uint8 *out);

/**
 * @brief  Validate and decode a received frame.
 * @return SPEED_FRAME_OK, or the first check that failed (ID, DLC, range, status).
 *         *out is filled whenever ID and DLC are correct (also for RANGE/NOT_VALID),
 *         so the rejected content can be inspected while debugging.
 */
SpeedFrame_ResultType SpeedFrame_Unpack(uint32 id, uint8 dlc, const uint8 *data,
                                        SpeedFrame_DataType *out);

/**
 * @brief  Classify a counter against the previous accepted one.
 * @param  lost  if not NULL_PTR, receives the number of missing frames for a JUMP, else 0.
 */
SpeedFrame_CounterType SpeedFrame_CheckCounter(boolean hasPrev, uint8 prev, uint8 cur,
                                               uint8 *lost);

#endif /* SPEED_FRAME_CODEC_H */
