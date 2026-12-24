#include "data/data.h"

/* .rodata */

SECTION(".rodata") extern const u8 lbl_80283068[32] = {
    0, 0, 2, 248, 2, 248, 5, 190, 2, 248, 5, 240, 5, 240, 8, 182, 0, 0, 4, 241, 4, 241, 9, 166, 4, 241,
    9, 226, 9, 226, 14, 151,
};

SECTION(".rodata") extern const s16 lbl_80283088[12] = {
    10, 12, 24, 14, 16, 26, 18, 20, 22, 0, 0, 0,
};

/* .bss */
SECTION(".data") u8 lbl_8035A6D0[0xB50];
SECTION(".data") u8 lbl_8035B220[0x618];
SECTION(".data") u8 lbl_8035B838[0x5E0];
SECTION(".data") u8 lbl_8035BE18[0x100];
SECTION(".data") u8 lbl_8035BF18[0x400];
SECTION(".data") u8 lbl_8035C318[0x600];
SECTION(".data") u8 lbl_8035C918[0x800];

/* .sbss */
SECTION(".sdata") u32 lbl_80368A58;
SECTION(".sdata") u32 lbl_80368A5C;
SECTION(".sdata") u8 lbl_80368A60[0x8];
SECTION(".sdata") u32 lbl_80368A68;
SECTION(".sdata") u32 lbl_80368A6C;
SECTION(".sdata") u32 lbl_80368A70;
SECTION(".sdata") u16 lbl_80368A74;
SECTION(".sdata") u32 lbl_80368A78;
SECTION(".sdata") u32 lbl_80368A7C;
SECTION(".sdata") u32 lbl_80368A80;
SECTION(".sdata") u16 lbl_80368A84;
SECTION(".sdata") u32 lbl_80368A88;
SECTION(".sdata") u32 lbl_80368A8C;
SECTION(".sdata") u32 lbl_80368A90;
SECTION(".sdata") u32 lbl_80368A94;
SECTION(".sdata") u32 lbl_80368A98;
SECTION(".sdata") u32 lbl_80368A9C;
SECTION(".sdata") u32 lbl_80368AA0;
SECTION(".sdata") u32 lbl_80368AA4;
SECTION(".sdata") u32 lbl_80368AA8;
SECTION(".sdata") u8 lbl_80368AAC;
SECTION(".sdata") u8 lbl_80368AAD;
SECTION(".sdata") u8 lbl_80368AAE;
SECTION(".sdata") u8 lbl_80368AAF;
SECTION(".sdata") u8 lbl_80368AB0;
SECTION(".sdata") u8 lbl_80368AB1;
SECTION(".sdata") u8 lbl_80368AB2;
SECTION(".sdata") u32 lbl_80368AB4;
SECTION(".sdata") u32 lbl_80368AB8;
SECTION(".sdata") u32 lbl_80368ABC;
SECTION(".sdata") u8 lbl_80368AC0[0x8];

/* .sdata2 */
SECTION(".sdata2") extern const f32 lbl_8036C310 = 16383.0f;
SECTION(".sdata2") extern const f32 lbl_8036C314 = 127.0f;
SECTION(".sdata2") extern const f32 lbl_8036C318 = 64.0f;
SECTION(".sdata2") extern const f32 lbl_8036C31C = 8192.0f;
