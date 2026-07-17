#include "Port.h"

static const Port_ConfigType *Port_Config;

static void Port_ConfigPin(const Port_PinConfigType *pinConfig)
{
    Gio_PortRegisterType *port = ports[pinMap[pinConfig->pinID].port];
    uint8 pin = pinMap[pinConfig->pinID].pin;

    if (pinConfig->pinDirection == PORT_PIN_OUT)
    {
        port->dout |= (pinConfig->initialLevel << pin);
    }

    if ((pinConfig->pinDirection == PORT_PIN_IN) &&
        (pinConfig->pullUpEN != PULL_DISABLE))
    {
        port->puldis |= (pinConfig->pullUpEN << pin);
    }

    Port_SetPinDirection(pinConfig->pinID, pinConfig->pinDirection);
}

void Port_Init(const Port_ConfigType *configPtr)
{
    if ((configPtr == NULL_PTR) ||
        (configPtr->pinConfig == NULL_PTR) ||
        (configPtr->pinsCount == 0U))
    {
        // Det_ReportError(PORT_E_PARAM_POINTER);
        return;
    }

    for (uint8 i = 0; i < configPtr->pinsCount; i++)
    {
        Port_ConfigPin(&configPtr->pinConfig[i]);
    }

    Port_Config = configPtr;
    // set Pin Mode
}

void Port_SetPinDirection(Port_PinType Pin, Port_PinDirectionType Direction)
{
    Gio_PortRegisterType *port = ports[pinMap[Pin].port];
    uint8 pin = pinMap[Pin].pin;

    port->dir |= (Direction << pin);
}

void Port_RefreshPortDirection(void)
{

    for (uint8 pinId = 0; pinId < Port_Config->pinsCount; pinId++)
    {

        if(Port_Config->pinConfig[pinId].isPinDirectionChangeable == FALSE)
        {
            Port_SetPinDirection(pinId, Port_Config->pinConfig[pinId].pinDirection);
        }
        /* code */
    }
}

void Port_GetVersionInfo(Std_VersionInfoType *versionInfo)
{
}

void Port_SetPinMode(Port_PinType Pin, Port_PinModeType Mode)
{
    switch (Mode)
    {
    case PORT_PIN_MODE_DIO:
        /* code */
        break;

    default:
        // Det_ReportError(PORT_E_PARAM_INVALID_MODE);
        break;
    }
}
