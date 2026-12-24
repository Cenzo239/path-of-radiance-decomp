#include "data/data.h"

void fn_8004A264(void);
extern const char lbl_8026A99D[];
extern const char lbl_8026A9B8[];
extern const char lbl_8026A9BD[];
extern const char lbl_8026A9C2[];
extern const char lbl_8026A9C7[];
extern const char lbl_8026A9CC[];
extern const char lbl_8026A9D1[];
extern const char lbl_8026A9D5[];
extern const char lbl_8026A9DC[];
extern const char lbl_8026A9E3[];
extern const char lbl_8026A9E9[];
extern const char lbl_8026A9F0[];
extern const char lbl_8026A9F6[];
extern const char lbl_8026A9FB[];
extern const char lbl_8026AA02[];
extern const char lbl_8026AA09[];
extern const char lbl_8026AA0F[];
extern const char lbl_8026AA15[];
extern const char lbl_8026AA1B[];
extern const char lbl_8026AA1E[];
extern const char lbl_8026AA22[];
extern const char lbl_8026AA26[];
extern const char lbl_8026AA2A[];
extern const char lbl_8026AA2E[];
extern const char lbl_8026AA32[];
extern const char lbl_8026AA36[];

/* .data */

SECTION(".data") u8 lbl_80285828[48] = {
    255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 80, 80, 255, 128,
    0, 0, 255, 128, 0, 0, 255, 128, 0, 0, 176, 128, 255, 164, 100, 128, 160, 64, 0, 128, 160, 64, 0,
    128, 60, 0, 0, 128,
};

SECTION(".data") u32 lbl_80285858[10] = {
    CMD_VALUE(0x2003, 0, lbl_8026A99D),
    CMD(0x1007, 0),
    CMD(0x1001, 0),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_8004A264),
    CMD(0x100C, 0),
    END,
    END,
};

SECTION(".data") const void *lbl_80285880[17] = {
    lbl_8026A9B8, lbl_8026A9BD, lbl_8026A9C2, lbl_8026A9C7, lbl_8026A9CC, lbl_8026A9D1, lbl_8026A9D5,
    lbl_8026A9DC, lbl_8026A9E3, lbl_8026A9E9, lbl_8026A9F0, lbl_8026A9F6, lbl_8026A9FB, lbl_8026AA02,
    lbl_8026AA09, lbl_8026AA0F, lbl_8026AA15,
};

SECTION(".data") const void *lbl_802858C4[9] = {
    lbl_8026AA1B, lbl_8026AA1E, lbl_8026AA22, lbl_8026AA26, lbl_8026AA2A, lbl_8026AA2E, lbl_8026AA32,
    lbl_8026AA36, 0,
};

SECTION(".data") u8 lbl_802858E8[52] = {
    128, 128, 128, 255, 255, 255, 224, 255, 64, 64, 64, 255, 128, 128, 128, 0, 255, 255, 255, 255, 0,
    0, 0, 255, 128, 0, 0, 255, 0, 128, 0, 255, 0, 0, 128, 255, 128, 128, 0, 255, 128, 0, 128, 255, 192,
    192, 192, 255, 192, 192, 192, 0,
};

/* .sdata2 */
SECTION(".sdata2") extern const f32 lbl_80368F8C = 1.0f;
SECTION(".sdata2") extern const f64 lbl_80368F90 = 4503601774854144.0;

SECTION(".sdata2") extern const f32 lbl_80368F98[2] = {
    8.0f, 0.0f,
};

SECTION(".sdata2") extern const f32 lbl_80368FA0[2] = {
    -1000.0f, 0.0f,
};

SECTION(".sdata2") extern const s32 lbl_80368FA8 = -256;
SECTION(".sdata2") extern const s32 lbl_80368FAC = -256;
SECTION(".sdata2") extern const s32 lbl_80368FB0 = 255;
SECTION(".sdata2") extern const s32 lbl_80368FB4 = -256;
SECTION(".sdata2") extern const f32 lbl_80368FB8 = 4.712389f;
SECTION(".sdata2") extern const f32 lbl_80368FBC = 0.1f;
SECTION(".sdata2") extern const f32 lbl_80368FC0 = 1.0f;
SECTION(".sdata2") extern const f32 lbl_80368FC4 = 0.5f;
SECTION(".sdata2") extern const f32 lbl_80368FC8 = 192.0f;
SECTION(".sdata2") extern const f32 lbl_80368FCC = 0.0f;
SECTION(".sdata2") extern const f32 lbl_80368FD0 = 60.0f;
SECTION(".sdata2") extern const f32 lbl_80368FD4 = 128.0f;
