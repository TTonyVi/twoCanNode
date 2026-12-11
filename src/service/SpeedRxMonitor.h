/**
 * @file    SpeedRxMonitor.h
 * @brief   ECU 2 receive-side supervision of the speed message: validation, counter check,
 *          timeout and data status. Pure logic (time is passed in), unit-tested on the host.
 *
 * Data status (used for the UART line in Phase 4):
 *   NO_DATA  no valid frame received since start-up
 *   OK       a valid frame was accepted within the last CAN_RX_TIMEOUT_MS
 *   INVALID  no valid frame within the timeout, but a rejected frame (DLC/range/status) was
 *   STALE    valid data existed, but none within the timeout (e.g. CAN cable removed)
 *
 * Frame handling:
 *   wrong ID                 ignored (not ours), counted in framesIgnored
 *   wrong DLC/range/status   rejected, counted in framesRejected, speed not updated
 *   repeated counter         duplicate, discarded (does not refresh the timeout)
 *   counter jump             accepted, missing frames added to lostFrames
 */
#ifndef SPEED_RX_MONITOR_H
#define SPEED_RX_MONITOR_H

#include "Std_Types.h"
#include "service/SpeedFrameCodec.h"

typedef enum
{
    SPEED_RX_NO_DATA = 0,
    SPEED_RX_OK,
    SPEED_RX_STALE,
    SPEED_RX_INVALID
} SpeedRx_StatusType;

typedef struct
{
    uint32 framesOk;
    uint32 framesRejected;
    uint32 framesIgnored;
    uint32 duplicates;
    uint32 lostFrames;
    SpeedFrame_ResultType lastReject;   /**< reason of the most recent rejection */
} SpeedRx_StatsType;

void SpeedRxMonitor_Init(void);

/** @brief Process one received frame at time nowMs (TimeBase milliseconds). */
void SpeedRxMonitor_OnFrame(uint32 id, uint8 dlc, const uint8 *data, uint32 nowMs);

/** @brief Data status at time nowMs (handles uint32 wrap of the ms counter). */
SpeedRx_StatusType SpeedRxMonitor_GetStatus(uint32 nowMs);

/** @brief Last accepted frame content; FALSE if none was ever accepted. */
boolean SpeedRxMonitor_GetLatest(SpeedFrame_DataType *out);

void SpeedRxMonitor_GetStats(SpeedRx_StatsType *out);

#endif /* SPEED_RX_MONITOR_H */
