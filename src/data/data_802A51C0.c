#include "data/data.h"

/* .bss */
SECTION(".data") u8 lbl_802A51C0[0x200];
SECTION(".data") u8 lbl_802A53C0[0x318];
SECTION(".data") u8 lbl_802A56D8[0x1000];

/* .sdata2 */
SECTION(".sdata2") extern const f32 lbl_80368B90 = 256.0f;
SECTION(".sdata2") extern const f32 lbl_80368B94 = 1.0f;
SECTION(".sdata2") extern const f32 lbl_80368B98 = 0.0f;
SECTION(".sdata2") extern const f32 lbl_80368B9C = 0.017453292f;
SECTION(".sdata2") extern const f32 lbl_80368BA0 = 2000.0f;
SECTION(".sdata2") extern const f32 lbl_80368BA4 = 2001.0f;
SECTION(".sdata2") extern const f32 lbl_80368BA8 = 1000.0f;
