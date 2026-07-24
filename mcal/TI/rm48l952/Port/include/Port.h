#ifndef PORT_H
#define PORT_H

#include "Port_Types.h"
#include "Iomm_Reg.h"

void Port_Init(const Port_ConfigType *configPtr);

void Port_SetPinDirection(Port_PinType Pin, Port_PinDirectionType Direction);

void Port_RefreshPortDirection(void);

void Port_GetVersionInfo(Std_VersionInfoType *versionInfo);

void Port_SetPinMode(Port_PinType Pin, Port_PinModeType Mode);

#endif
