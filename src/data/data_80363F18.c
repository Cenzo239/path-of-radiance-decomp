#include "data/data.h"

/* .bss */
SECTION(".data") u8 lbl_80363F18[0x10];

/* .sbss */
SECTION(".sdata") u8 lbl_80368AD0;
SECTION(".sdata") u8 lbl_80368AD1;
SECTION(".sdata") u8 lbl_80368AD2;
SECTION(".sdata") u8 lbl_80368AD3;
SECTION(".sdata") u8 lbl_80368AD4;

/* .sdata2 */

SECTION(".sdata2") extern const f32 lbl_8036C328[2] = {
    0.3f, 0.0f,
};

SECTION(".sdata2") extern const f32 lbl_8036C330 = 0.0f;
SECTION(".sdata2") extern const f64 lbl_8036C338 = 0.5;
SECTION(".sdata2") extern const f64 lbl_8036C340 = 3.0;
SECTION(".sdata2") extern const f64 lbl_8036C348 = 4503601774854144.0;
SECTION(".sdata2") extern const f32 lbl_8036C350 = 2.0f;
SECTION(".sdata2") extern const f32 lbl_8036C354 = 6.2831855f;
