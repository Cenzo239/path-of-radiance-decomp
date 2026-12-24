#include "data/data.h"

extern char lbl_8029EE58[272];

/* .data */

SECTION(".data") char lbl_8029EE58[272] =
    "<< Dolphin SDK - EXI\trelease build: Apr  5 2004 04:14:14 (0x2301) >>\0"
    "\0"
    "\0"
    "\0"
    "Memory Card 59\0"
    "\0"
    "Memory Card 123\0"
    "Memory Card 251\0"
    "Memory Card 507\0"
    "Memory Card 1019\0"
    "\0"
    "\0"
    "\0"
    "Memory Card 2043\0"
    "\0"
    "\0"
    "\0"
    "USB Adapter\0"
    "Net Card\0"
    "\0"
    "\0"
    "\0"
    "Artist Ether\0"
    "\0"
    "\0"
    "\0"
    "Broadband Adapter\0"
    "\0"
    "\0"
    "Stream Hanger\0"
    "\0"
    "\0"
    "IS-DOL-VIEWER";

/* .bss */
SECTION(".data") u8 lbl_8033E170[0x18];
SECTION(".data") u8 Ecb[0xC0];

/* .sdata */

SECTION(".sdata") u8 __float_nan[4] = {
    127, 255, 255, 255,
};

SECTION(".sdata") u8 __float_huge[4] = {
    127, 128, 0, 0,
};

SECTION(".sdata") s16 lbl_80367070[4] = {
    16, 0, 0, 0,
};

SECTION(".sdata") f64 __double_max = 1.7976931348623157e+308;

SECTION(".sdata") u8 __double_huge[8] = {
    127, 240, 0, 0, 0, 0, 0, 0,
};

SECTION(".sdata") s16 __extended_min[4] = {
    16, 0, 0, 0,
};

SECTION(".sdata") f64 __extended_max = 1.7976931348623157e+308;

SECTION(".sdata") f32 lbl_80367098[2] = {
    1.1920929e-07f, 0.0f,
};

SECTION(".sdata") const void *__EXIVersion = &lbl_8029EE58;

/* .sbss */
SECTION(".sdata") u32 IDSerialPort1;
