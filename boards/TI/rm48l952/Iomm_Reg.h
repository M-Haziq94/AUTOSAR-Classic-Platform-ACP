#ifndef IOMM_REG_H
#define IOMM_REG_H

#include "Std_Types.h"
#include "Device_MemMap.h"

typedef struct
{
    uint32 revision_reg;          /* Revision Register */
    uint32 rsvd0[7U];             /*RSVD*/
    uint32 endian_reg;            /* Device Endianness Register*/
    uint32 rsvd1[5U];             /*RSVD*/
    uint32 kicker_reg0;           /* Kicker Register 0*/
    uint32 kicker_reg1;           /* Kicker Register 1*/
    uint32 rsvd2[40U];            /*RSVD*/
    uint32 err_raw_status_reg;    /* Error Raw Status / Set Register*/
    uint32 err_enable_status_reg; /* Error Enabled Status / Clear Register*/
    uint32 err_enable_reg;        /* Error Signaling Enable Register*/
    uint32 err_enable_clr_reg;    /* Error Signaling Enable Clear Register*/
    uint32 rsvd3[1U];             /*RSVD*/
    uint32 fault_address_reg;     /*Fault Address Register*/
    uint32 fault_status_reg;      /*Fault Status Register*/
    uint32 fault_clr_reg;         /*Fault Clear Register*/
} Iomm_CoreRegisterType;

typedef struct
{
    uint32 pinmmr[IOMM_PINMMR_COUNT]; /*Pin Multiplexing Control Registers [0-31]*/
} Iomm_ConfigRegisterType;

#define IOMM_CORE_REG ((volatile Iomm_CoreRegisterType *)IOMM_BASE_ADDR)

#define IOMM_PINMMR_REG ((volatile Iomm_ConfigRegisterType *)IOMM_PINMMR_BASE_ADDR)

#endif
