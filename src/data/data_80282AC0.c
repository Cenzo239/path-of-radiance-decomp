#include "data/data.h"

/* .rodata */
SECTION(".rodata") extern const u8 lbl_80282AC0[0x10] = {0};

/* .bss */
SECTION(".data") u8 fragmentinfo[0xC];
SECTION(".data") u8 __atexit_funcs[0x100];
SECTION(".data") u8 protopool[0x38];
