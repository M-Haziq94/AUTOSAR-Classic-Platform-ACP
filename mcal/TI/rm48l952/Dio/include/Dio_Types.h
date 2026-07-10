#ifndef DIO_TYPES_H
#define DIO_TYPES_H

#include "Std_Types.h"

typedef uint8 Dio_ChannelType; /* Channel ID*/
typedef uint8 Dio_PortType;    /* Port ID */
typedef uint Dio_ChannelGroupType;
typedef uint8 Dio_LevelType; /* Logic Level */

typedef struct 
{
    uint8 mask;
    uint8 offset;
    Dio_PortType port;
} Dio_ChannelGroupType;

#endif
