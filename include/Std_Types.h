#ifndef STD_TYPES_H
#define STD_TYPES_H

#include "../arch/arm/Platform_Types.h"

#define NULL_PTR ((void *)0u)

#ifndef STATUSTYPEDEFINED
#define STATUSTYPEDEFINED
#define E_OK 0x00u
#endif
#define E_NOT_OK 0x01u

#define STD_LOW 0x00u  /*Physical state 5V or 3.3V*/
#define STD_HIGH 0x01u /*Physical state 0V*/

#define STD_IDLE 0x00u   /*Logical State IDLE*/
#define STD_ACTIVE 0x01u /*Logical State Active*/

#define STD_OFF 0x00u
#define STD_ON 0x01u

typedef uint8 Std_ReturnType;
typedef uint8 Std_TransformerErrorCode;
typedef uint8 Std_TransformerClass;
typedef uint8 Std_TransformerForwardCode;
typedef uint8 Std_TransformerForwardClass;
typedef uint8 Std_MessageResultType;
typedef uint8 Std_MessageTypeType;

typedef Std_ReturnType (*Std_ExtractProtocolHeaderFieldsType)(
    const uint8 *buffer,
    uint32_t bufferlength,
    Std_MessageTypeType *messageType,
    Std_MessageResultType *messageResult);

typedef struct Std_VersionInfoType
{
    uint16 vendorID;
    uint16 moduleID;
    uint8 sw_major_version;
    uint8 sw_minor_version;
    uint8 sw_patch_version;
} Std_VersionInfoType;

typedef struct Std_TransformerError
{
    Std_TransformerErrorCode errorCode;
    Std_TransformerClass transformerClass;
} Std_TransformerError_t;

typedef struct Std_TransformerForward
{
    Std_TransformerForwardCode errorCode;
    Std_TransformerForwardClass transformerClass;
} Std_TransformerForward_t;

#endif
