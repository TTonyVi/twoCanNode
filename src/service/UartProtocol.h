/**
 * @file    UartProtocol.h
 * @brief   Text line sent by ECU 2 to the laptop (spec section 7.2). Pure logic, host-tested.
 *
 * Format:  $SPD,<speed>,<counter>,<status>*<CS>\n
 *   speed    km/h with one decimal, "0.0".."200.0" (from speed x10, no floating point)
 *   counter  CAN rolling counter of the last accepted frame, 0..255
 *   status   OK | STALE | INVALID
 *   CS       XOR of every character between '$' and '*' (exclusive), two uppercase hex digits
 *
 * speed and counter are the last accepted values; they are only meaningful when status is OK.
 * With STALE/INVALID the receiver must show "no data", never the number (spec 2.3).
 * Before any frame was received (NO_DATA) the line carries 0.0,0,STALE.
 *
 * Example: $SPD,123.4,42,OK*CS (checksum computed by UartProtocol_Checksum()).
 */
#ifndef UART_PROTOCOL_H
#define UART_PROTOCOL_H

#include "Std_Types.h"
#include "service/SpeedRxMonitor.h"

/** Longest line: "$SPD,200.0,255,INVALID*XX\n" = 26 characters; rounded up. */
#define UART_PROTOCOL_MAX_LINE   (32U)

/** @brief XOR of len bytes. */
uint8 UartProtocol_Checksum(const uint8 *data, uint32 len);

/**
 * @brief  Build one line into buf (no terminating NUL is needed by the sender, one is
 *         written anyway when it fits).
 * @return number of characters of the line (including '\n'), 0 if buf is too small/NULL.
 */
uint32 UartProtocol_FormatSpeedLine(uint8 *buf, uint32 bufSize, uint16 speedX10, uint8 counter,
                                    SpeedRx_StatusType status);

#endif /* UART_PROTOCOL_H */
