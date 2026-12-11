/**
 * @file    CanCommunication.h
 * @brief   ECU abstraction for CAN0 on FRDM-A-S32K344: TJA1043 transceiver control,
 *          classic CAN frame transmit and latest-frame reception.
 *
 * Hardware objects (generated configuration, see HARDWARE_CONFIG.md):
 *   CanHardwareObject_0  RX, standard ID, filter = CAN_SPEED_MSG_ID exact match
 *   CanHardwareObject_1  TX, standard ID
 */
#ifndef CAN_COMMUNICATION_H
#define CAN_COMMUNICATION_H

#include "Std_Types.h"

#define CAN_COMM_MAX_DLC    (8U)

typedef struct
{
    uint32 id;                          /**< CAN identifier as delivered by the driver */
    uint8  dlc;                         /**< Received data length (0..8)               */
    uint8  data[CAN_COMM_MAX_DLC];
} CanComm_FrameType;

/** @brief Enable the transceiver, initialise the Can driver and start CanController_0. */
Std_ReturnType CanCommunication_Init(void);

/**
 * @brief  Queue one classic CAN frame on the TX hardware object.
 * @return E_OK if accepted by the driver, E_NOT_OK otherwise (busy, bus-off, bad args).
 */
Std_ReturnType CanCommunication_Send(uint32 id, const uint8 *data, uint8 dlc);

/**
 * @brief  Fetch the most recent received frame if a new one arrived since the last call.
 * @return TRUE and fills *frame when a new frame is available, FALSE otherwise.
 */
boolean CanCommunication_GetRxFrame(CanComm_FrameType *frame);

/** @brief TRUE while the controller is in bus-off (until recovered by the main function). */
boolean CanCommunication_IsBusOff(void);

/** @brief Number of bus-off events since CanCommunication_Init(). */
uint32 CanCommunication_GetBusOffCount(void);

/**
 * @brief  Bus-off recovery. On bus-off the RTD driver stops the controller and calls
 *         CanIf_ControllerBusOff(); restarting it is the upper layer's job (CanSM in AUTOSAR).
 *         Call periodically (e.g. every CAN_BUSOFF_RECOVERY_MS): the call rate is the
 *         recovery delay, so a broken bus is not hammered with restarts.
 */
void CanCommunication_MainFunction(void);

#endif /* CAN_COMMUNICATION_H */
