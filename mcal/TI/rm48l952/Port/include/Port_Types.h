#ifndef PORT_TYPES_H
#define PORT_TYPES_H

#include "Std_Types.h"

typedef uint8 Port_PinType;
typedef uint8 Port_PinModeType;

typedef struct
{
    /* Hardware Dependent struct */
} Port_ConfigType;

typedef enum
{
    PORT_PIN_IN = 0x00U,
    PORT_PIN_OUT = 0x01U
} Port_PinDirectionType;

#endif
