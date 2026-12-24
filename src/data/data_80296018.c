#include "data/data.h"

void fn_8018CB7C(void);
void fn_8018CB9C(void);
void fn_8018CC3C(void);
void fn_8018D034(void);
void fn_8018D218(void);
void fn_8018D25C(void);
void fn_8018D7FC(void);
void fn_8018D864(void);
extern const char lbl_802798AF[];
extern const char lbl_802798BA[];

/* .data */

SECTION(".data") u32 lbl_80296018[11] = {
    CMD_VALUE(0x2003, 0, lbl_802798AF),
    CMD(0x1008, 0),
    CMD(0x100A, 0),
    CMD_VALUE(0x2004, 0, fn_8018D218),
    CMD_VALUE(0x200F, 0, fn_8018D25C),
    CMD_VALUE(0x201A, 0, fn_8018D034),
    END,
};

SECTION(".data") u32 lbl_80296044[13] = {
    CMD_VALUE(0x2003, 0, lbl_802798BA),
    CMD_VALUE(0x200F, 0, fn_8018CC3C),
    CMD_VALUE(0x2004, 0, fn_8018CB9C),
    CMD(0x100A, 0),
    CMD(0x1001, 0),
    CMD_VALUE(0x201A, 0, fn_8018CB7C),
    CMD(0x100B, 0),
    END,
    END,
};

SECTION(".data") const void *lbl_80296078[4] = {
    0, 0, fn_8018D7FC, fn_8018D864,
};

/* .sdata2 */
SECTION(".sdata2") extern const s32 lbl_8036AD90 = 255;
SECTION(".sdata2") extern const s32 lbl_8036AD94 = 255;
SECTION(".sdata2") extern const f32 lbl_8036AD98 = 630.0f;
SECTION(".sdata2") extern const f32 lbl_8036AD9C = 324.0f;
SECTION(".sdata2") extern const f32 lbl_8036ADA0 = 0.0f;
SECTION(".sdata2") extern const f32 lbl_8036ADA4 = 1.0f;
SECTION(".sdata2") extern const f32 lbl_8036ADA8 = 0.5f;
SECTION(".sdata2") extern const f64 lbl_8036ADB0 = 4503599627370496.0;
SECTION(".sdata2") extern const f32 lbl_8036ADB8 = 412.0f;
SECTION(".sdata2") extern const f32 lbl_8036ADBC = 8.0f;
SECTION(".sdata2") extern const f32 lbl_8036ADC0 = 300.0f;
SECTION(".sdata2") extern const f32 lbl_8036ADC4 = 35.0f;
SECTION(".sdata2") extern const f32 lbl_8036ADC8 = 49.0f;
SECTION(".sdata2") extern const f32 lbl_8036ADCC = 299.5f;
SECTION(".sdata2") extern const f32 lbl_8036ADD0 = 297.0f;
SECTION(".sdata2") extern const f32 lbl_8036ADD4 = 390.0f;
SECTION(".sdata2") extern const f32 lbl_8036ADD8 = 608.0f;
SECTION(".sdata2") extern const f32 lbl_8036ADDC = 420.0f;
SECTION(".sdata2") extern const f32 lbl_8036ADE0 = 60.0f;
SECTION(".sdata2") extern const f32 lbl_8036ADE4 = 299.0f;
SECTION(".sdata2") extern const f64 lbl_8036ADE8 = 4503601774854144.0;
SECTION(".sdata2") extern const f32 lbl_8036ADF0 = 1.0f;
SECTION(".sdata2") extern const f32 lbl_8036ADF4 = -1.0f;
SECTION(".sdata2") extern const f32 lbl_8036ADF8 = 30.0f;
SECTION(".sdata2") extern const f32 lbl_8036ADFC = 1.0f;
SECTION(".sdata2") extern const f32 lbl_8036AE00 = 1000.0f;
