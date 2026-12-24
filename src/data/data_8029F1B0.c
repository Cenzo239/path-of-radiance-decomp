#include "data/data.h"

/* .data */

SECTION(".data") u8 lbl_8029F1B0[28] = {
    16, 0, 16, 243, 17, 245, 19, 7, 20, 40, 21, 91, 22, 160, 23, 249, 25, 102, 26, 232, 28, 130, 30,
    52, 32, 0, 0, 0,
};

/* .bss */
SECTION(".data") u8 lbl_803596F0[0x20];

/* .sbss */
SECTION(".sdata") u8 lbl_80368A20[0x8];
SECTION(".sdata") u32 lbl_80368A28;
SECTION(".sdata") u32 lbl_80368A2C;
SECTION(".sdata") u32 lbl_80368A30;
SECTION(".sdata") u32 lbl_80368A34;
SECTION(".sdata") u8 lbl_80368A38[0x8];

/* .sdata2 */
SECTION(".sdata2") extern const f32 lbl_8036C240 = 4096.0f;
SECTION(".sdata2") extern const f32 lbl_8036C244 = 1.1920929e-07f;
