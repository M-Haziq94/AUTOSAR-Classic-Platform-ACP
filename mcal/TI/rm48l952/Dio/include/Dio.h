#ifndef DIO_H
#define DIO_H

#include "Dio_Types.h"

#define DIO_E_PARAM_INVALID_CHANNLE_ID 0x0AU
#define DIO_E_PARAM_INVALID_PORT_ID 0x14U
#define DIO_E_PARAM_INVALID_GROUP 0x1FU
#define DIO_E_PARAM_POINTER 0x20U

Dio_LevelType Dio_ReadChannel(Dio_ChannelType ChannelId);

void Dio_WriteChannelType(Dio_ChannelType ChannelId, Dio_LevelType Level);

Dio_PortLevelType Dio_ReadPort(Dio_PortType PortId);

void Dio_WritePort(Dio_portType PortId, Dio_PortLevel Level);

Dio_PortLevelType Dio_ReadChannelGroup(const Dio_ChannelGroupType *ChannelGroupIdPtr);

void Dio_WriteChannelGroup(const Dio_ChannelGroupType *ChannleGroupIdPtr);

void Dio_GetVersionInfo(Std_VersionInfoType *VersionInfo);

Dio_LevelType Dio_FlipChannel(Dio_ChannelType ChannelID);

void Dio_MaskedWritePort(Dio_PortType PortId, Dio_PortLevelType Level, Dio_PortLevelType Mask);

#endif
