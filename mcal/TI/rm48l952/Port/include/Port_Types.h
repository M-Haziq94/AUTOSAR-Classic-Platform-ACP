#ifndef PORT_TYPES_H
#define PORT_TYPES_H

#include "Std_Types.h"
#include "Gio_Reg.h"

#define MAX_PIN_COUNT 3U

#define PORT_E_PARAM_PIN 0x0AU
#define PORT_E_DIRECTION_UNCHANGEABLE 0x0BU
#define PORT_E_INIT_FAILED 0x0CU
#define PORT_E_PARAM_INVALID_MODE 0x0DU
#define PORT_E_MODE_UNCHANGEABLE 0x0EU
#define PORT_E_UNINIT 0x0FU
#define PORT_PARAM_POINTER 0x10U

#define PORT_PIN_0 0x00U
#define PORT_PIN_1 0x01U
#define PORT_PIN_2 0x02U
#define PORT_PIN_3 0x03U
#define PORT_PIN_4 0x04U
#define PORT_PIN_5 0x05U
#define PORT_PIN_6 0x06U
#define PORT_PIN_7 0x07U
#define PORT_PIN_8 0x08U
#define PORT_PIN_9 0x09U

typedef uint8 Port_PinType;
typedef uint8 Port_PinModeType;
typedef uint8 Port_Type;
typedef uint8 Port_InternalPullUPType;
typedef uint8 Port_PinInitialLevel;
typedef boolean Port_PinDirectionChangeable;

enum Port_PinMode
{
    PORT_PIN_MODE_ADC,
    PORT_PIN_MODE_CAN,
    PORT_PIN_MODE_DIO,
    PORT_PIN_MODE_DIO_GPT,
    PORT_PIN_MODE_DIO_WDG,
    PORT_PIN_MODE_FLEXRAY,
    PORT_PIN_MODE_ICU,
    PORT_PIN_MODE_LIN,
    PORT_PIN_MODE_MEM,
    PORT_PIN_MODE_PWM,
    PORT_PIN_MODE_SPI,
};

typedef enum
{
    PORT_PIN_IN = 0x00U,
    PORT_PIN_OUT = 0x01U
} Port_PinDirectionType;

enum Port_PinLevel
{
    PORT_PIN_LEVEL_HIGH,
    PORT_PIN_LEVEL_LOW
};

typedef struct
{
    Port_PinType pinID;
    Port_PinDirectionType pinDirection;
    Port_PinModeType pinMode;
    Port_InternalPullUPType pullUpEN;
    Port_PinInitialLevel initialLevel;
    Port_PinDirectionChangeable isPinDirectionChangeable;
} Port_PinConfigType;

typedef struct
{
    Port_PinConfigType *pinConfig;
    uint8 pinsCount;
    /* Hardware Dependent struct */
} Port_ConfigType;

const Port_PinConfigType pinsConfig[] = {{PORT_PIN_0, PORT_PIN_OUT, PORT_PIN_MODE_DIO, PULL_DOWN, TRUE},
                                         {PORT_PIN_1, PORT_PIN_OUT, PORT_PIN_MODE_DIO, PULL_UP, TRUE},
                                         {PORT_PIN_2, PORT_PIN_IN, PORT_PIN_MODE_DIO, PULL_DISABLE, FALSE}};

const Port_ConfigType configPorts = {&pinsConfig, MAX_PIN_COUNT};

#endif
