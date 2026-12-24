#include "data/data.h"

void fn_80019F3C(void);
void fn_8001B954(void);
void fn_8001B95C(void);
void fn_8001B964(void);

/* .data */

SECTION(".data") const void *lbl_802842A4[5] = {
    0, 0, fn_8001B954, fn_8001B95C, fn_8001B964,
};

SECTION(".data") const void *lbl_802842B8[6] = {
    0, 0, fn_8001B954, fn_8001B95C, fn_80019F3C, 0,
};

/* .sdata2 */
SECTION(".sdata2") extern const f32 lbl_80368CE8 = 17.0f;
SECTION(".sdata2") extern const f32 lbl_80368CEC = 48.0f;
SECTION(".sdata2") extern const f32 lbl_80368CF0 = 50.0f;
SECTION(".sdata2") extern const f32 lbl_80368CF4 = -45.0f;
SECTION(".sdata2") extern const f32 lbl_80368CF8 = 45.0f;
SECTION(".sdata2") extern const f32 lbl_80368CFC = -5.0f;
SECTION(".sdata2") extern const f32 lbl_80368D00 = 5.0f;
SECTION(".sdata2") extern const f32 lbl_80368D04 = 0.9f;
SECTION(".sdata2") extern const f32 lbl_80368D08 = 10000.0f;
SECTION(".sdata2") extern const f32 lbl_80368D0C = 0.03125f;
SECTION(".sdata2") extern const f32 lbl_80368D10 = 80.0f;
SECTION(".sdata2") extern const f64 lbl_80368D18 = 4503599627370496.0;
SECTION(".sdata2") extern const f32 lbl_80368D20 = -22.5f;
SECTION(".sdata2") extern const f32 lbl_80368D24 = 22.5f;
SECTION(".sdata2") extern const f32 lbl_80368D28 = 255.0f;
SECTION(".sdata2") extern const f32 lbl_80368D2C = 1.7f;

SECTION(".sdata2") extern const u8 lbl_80368D30[4] = {
    128, 128, 128, 255,
};

SECTION(".sdata2") extern const u8 lbl_80368D34[4] = {
    128, 128, 128, 255,
};

SECTION(".sdata2") extern const u8 lbl_80368D38[4] = {
    128, 128, 128, 255,
};

SECTION(".sdata2") extern const s32 lbl_80368D3C = 128;

SECTION(".sdata2") extern const u8 lbl_80368D40[4] = {
    255, 32, 32, 255,
};

SECTION(".sdata2") extern const u8 lbl_80368D44[4] = {
    32, 255, 32, 255,
};

SECTION(".sdata2") extern const u8 lbl_80368D48[4] = {
    32, 32, 255, 255,
};

SECTION(".sdata2") extern const u8 lbl_80368D4C[4] = {
    128, 128, 32, 255,
};

SECTION(".sdata2") extern const u8 lbl_80368D50[4] = {
    128, 32, 128, 255,
};

SECTION(".sdata2") extern const u8 lbl_80368D54[4] = {
    128, 64, 32, 255,
};

SECTION(".sdata2") extern const u8 lbl_80368D58[4] = {
    32, 128, 128, 255,
};

SECTION(".sdata2") extern const f32 lbl_80368D5C = 0.0f;
SECTION(".sdata2") extern const f32 lbl_80368D60 = 2.5f;
