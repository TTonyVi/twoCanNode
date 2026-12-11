/* Minimal host-side replacement of the AUTOSAR Std_Types.h for unit tests of pure modules. */
#ifndef STD_TYPES_H
#define STD_TYPES_H

#include <stdint.h>

typedef uint8_t  uint8;
typedef uint16_t uint16;
typedef uint32_t uint32;
typedef uint8_t  boolean;
typedef uint8    Std_ReturnType;

#define TRUE      ((boolean)1)
#define FALSE     ((boolean)0)
#define E_OK      ((Std_ReturnType)0x00U)
#define E_NOT_OK  ((Std_ReturnType)0x01U)
#define NULL_PTR  ((void *)0)

#endif
