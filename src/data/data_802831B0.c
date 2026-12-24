#include "data/data.h"

/* .rodata */

SECTION(".rodata") extern const f32 lbl_802831B0[2] = {
    3.0f, 0.5f,
};

SECTION(".rodata") extern const f32 lbl_802831B8 = 0.0f;

SECTION(".rodata") extern const u8 lbl_802831BC[36] = {
    190, 42, 170, 171, 60, 8, 136, 135, 185, 80, 12, 3, 54, 56, 185, 79, 63, 34, 249, 131, 63, 201, 15,
    219, 0, 0, 0, 0, 50, 205, 76, 168, 0, 0, 0, 0,
};

/* .data */

SECTION(".data") s32 lbl_802A4560[4] = {
    1789, 1999, 433, 149,
};

SECTION(".data") s32 lbl_802A4570[8] = {
    1789, 1999, 2333, 433, 149, 47, 73, 67,
};

/* .bss */
SECTION(".data") u8 lbl_80364840[0x60];
SECTION(".data") u8 lbl_803648A0[0x2000];

/* .sdata */

SECTION(".sdata") s32 lbl_803670B8[2] = {
    1, 0,
};

SECTION(".sdata") s16 lbl_803670C0[4] = {
    0, 1, 2, 0,
};

SECTION(".sdata") s16 lbl_803670C8[4] = {
    0, 1, 2, 0,
};

SECTION(".sdata") u8 lbl_803670D0[8] = {
    30, 192, 0, 0, 0, 0, 0, 0,
};

/* .sbss */
SECTION(".sdata") u32 lbl_80368AF8;
SECTION(".sdata") u16 lbl_80368AFC;
SECTION(".sdata") u8 lbl_80368B00[0x8];
SECTION(".sdata") u32 lbl_80368B08;
SECTION(".sdata") u32 lbl_80368B0C;
SECTION(".sdata") u32 lbl_80368B10;
SECTION(".sdata") u32 lbl_80368B14;
SECTION(".sdata") u32 lbl_80368B18;
SECTION(".sdata") u32 lbl_80368B1C;
SECTION(".sdata") u8 lbl_80368B20;
SECTION(".sdata") u32 lbl_80368B24;

/* .sdata2 */
SECTION(".sdata2") extern const f32 lbl_8036C3A8 = 0.0f;
SECTION(".sdata2") extern const f32 lbl_8036C3AC = 1.0f;
SECTION(".sdata2") extern const f32 lbl_8036C3B0 = 0.01f;
SECTION(".sdata2") extern const f32 lbl_8036C3B4 = 10.0f;
SECTION(".sdata2") extern const f32 lbl_8036C3B8 = 0.1f;
SECTION(".sdata2") extern const f32 lbl_8036C3BC = 32000.0f;
SECTION(".sdata2") extern const f64 lbl_8036C3C0 = 10.0;
SECTION(".sdata2") extern const f32 lbl_8036C3C8 = 0.05f;
SECTION(".sdata2") extern const f32 lbl_8036C3CC = 0.8f;
