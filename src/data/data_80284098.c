#include "data/data.h"

void fn_80014310(void);
void fn_8001434C(void);
void fn_80014398(void);
void fn_80014400(void);
void fn_80014468(void);
void fn_800144D0(void);
void fn_8001451C(void);
void fn_80014558(void);
void fn_80014594(void);
void fn_800145E0(void);
void fn_8001462C(void);
void fn_80014690(void);
void fn_800146E8(void);
void fn_8001473C(void);

/* .data */

SECTION(".data") const void *lbl_80284098[14] = {
    fn_8001473C, fn_80014690, fn_8001462C, fn_800145E0, fn_80014594, fn_80014558, fn_8001451C,
    fn_800146E8, fn_800144D0, fn_80014468, fn_80014400, fn_80014398, fn_8001434C, fn_80014310,
};

/* .bss */
SECTION(".data") u8 lbl_802ADB20[0xFF0];
SECTION(".data") u8 lbl_802AEB10[0x200];
SECTION(".data") u8 lbl_802AED10[0x110];
SECTION(".data") u8 lbl_802AEE20[0x14];
SECTION(".data") u8 lbl_802AEE34[0xC];

/* .sdata2 */
SECTION(".sdata2") extern const f32 lbl_80368C30 = 2.0f;
SECTION(".sdata2") extern const f64 lbl_80368C38 = 10.0;
SECTION(".sdata2") extern const f64 lbl_80368C40 = 0.0;
SECTION(".sdata2") extern const s32 lbl_80368C48 = 255;
SECTION(".sdata2") extern const f32 lbl_80368C4C = 0.0f;
SECTION(".sdata2") extern const f32 lbl_80368C50 = 448.0f;
SECTION(".sdata2") extern const f32 lbl_80368C54 = 608.0f;
SECTION(".sdata2") extern const f32 lbl_80368C58 = -100.0f;
SECTION(".sdata2") extern const f32 lbl_80368C5C = 0.5f;
SECTION(".sdata2") extern const f32 lbl_80368C60 = 10.0f;
SECTION(".sdata2") extern const f32 lbl_80368C64 = 1.0f;
