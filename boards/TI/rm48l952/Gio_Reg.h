#ifndef GIO_REG_H
#define GIO_REG_H

#include "Std_Types.h"
#include "Device_MemMap.h"

typedef struct
{
    uint32 gcr0;   /* Global Control Register*/
    uint32 rsvd;   /*reserved address*/
    uint32 intdet; /* Interrupt Detect Register*/
    uint32 pol;    /* Interrupt Polarity Register*/
    uint32 enaset; /* Interrupt Enable Set Register*/
    uint32 enclr;  /* Interrupt Enable Clear Register*/
    uint32 lvlset; /* Interrupt Priority Set Register*/
    uint32 lvlclr; /* Interrupt Priority Clear Register*/
    uint32 flg;    /* Interrupt Flag Register*/
    uint32 off1;   /* Offset 1 Register*/
    uint32 off2;   /* Offset 2 Register*/
    uint32 emu1;   /* Emulation 1 Register*/
    uint32 emu2;   /* Emulation 2 Register*/
} Gio_ConfigRegisterType;

typedef struct
{
    uint32 dir;    /* Data Direction Register*/
    uint32 din;    /* Data Input Register*/
    uint32 dout;   /* Data Output Register*/
    uint32 dset;   /* Data Set Register*/
    uint32 dclr;   /* Data Clear Register*/
    uint32 opdr;   /* Open Drain Register*/
    uint32 puldis; /* Pull Disable Register*/
    uint32 psla;   /* Pull Select Register*/
} Gio_PortRegisterType;

typedef struct
{
    uint8 pin;
    uint8 port;
} GIO_PinMapType;

#define GIO_CONFIG ((volatile Gio_ConfigRegisterType *)(GIO_BASE_ADDR))

#define GIO_PORTA ((volatile Gio_PortRegisterType *)(GIO_PORTA_BASE_ADDR))

#define GIO_PORTB ((volatile Gio_PortRegisterType *)(GIO_PORTB_BASE_ADDR))

Gio_PortRegisterType *const ports[] = {GIO_PORTA, GIO_PORTB};

enum pins
{
    PIN0,
    PIN1,
    PIN2,
    PIN3,
    PIN4,
    PIN5,
    PIN6,
    PIN7,
};

enum ports
{
    PORTA,
    PORTB,
};

const GIO_PinMapType pinMap[] = {{PIN0, PORTA},
                                 {PIN1, PORTA},
                                 {PIN2, PORTA},
                                 {PIN5, PORTA},
                                 {PIN6, PORTA},
                                 {PIN7, PORTA},
                                 {PIN0, PORTB},
                                 {PIN1, PORTB},
                                 {PIN2, PORTB},
                                 {PIN3, PORTB}};

enum enablePullUP
{
    PULL_EN,
    PULL_DIS
};

enum pullUp
{
    PULL_DOWN,
    PULL_UP,
    PULL_DISABLE
};

#endif
