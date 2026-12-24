#include "data/data.h"

/* .bss */
SECTION(".data") u8 lbl_80331D00[0x2B8];
SECTION(".data") u8 lbl_80331FB8[0x48];
SECTION(".data") u8 lbl_80332000[0x20];
SECTION(".data") u8 lbl_80332020[0x240];
SECTION(".data") u8 lbl_80332260[0x10];
SECTION(".data") u8 lbl_80332270[0x6C00];
SECTION(".data") u8 lbl_80338E70[0x400];
SECTION(".data") u8 lbl_80339270[0x8];
SECTION(".data") u8 lbl_80339278[0x8];
SECTION(".data") u8 lbl_80339280[0x8];
SECTION(".data") u8 lbl_80339288[0x8];
SECTION(".data") u8 lbl_80339290[0x8];
SECTION(".data") u8 lbl_80339298[0x8];
SECTION(".data") u8 lbl_803392A0[0x8];
SECTION(".data") u8 lbl_803392A8[0x8];
SECTION(".data") u8 lbl_803392B0[0x8];
SECTION(".data") u8 lbl_803392B8[0x18];
SECTION(".data") u8 lbl_803392D0[0xC];
SECTION(".data") u8 lbl_803392DC[0xC];

/* .sdata2 */

SECTION(".sdata2") extern const u8 lbl_8036BB50[4] = {
    26, 30, 40, 204,
};

SECTION(".sdata2") extern const u8 lbl_8036BB54[4] = {
    26, 30, 40, 204,
};

SECTION(".sdata2") extern const f32 lbl_8036BB58 = 1.0f;
SECTION(".sdata2") extern const f32 lbl_8036BB5C = 5.0f;
SECTION(".sdata2") extern const f32 lbl_8036BB60 = 0.0f;
SECTION(".sdata2") extern const f32 lbl_8036BB64 = 255.99f;
SECTION(".sdata2") extern const f32 lbl_8036BB68 = -0.1f;
SECTION(".sdata2") extern const f32 lbl_8036BB6C = 0.1f;
