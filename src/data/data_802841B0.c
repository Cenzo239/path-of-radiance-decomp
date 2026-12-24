#include "data/data.h"

void fn_80017998(void);
void fn_80017BFC(void);
void fn_80019208(void);
void fn_800195BC(void);
void fn_800195CC(void);
void fn_800195D0(void);
void fn_800195EC(void);
void fn_800195F4(void);
void fn_80019604(void);
void fn_800197B4(void);
void fn_800197F4(void);
void fn_80019804(void);
void fn_8001980C(void);
void fn_800199E8(void);
void fn_800199F8(void);
void fn_80019C80(void);
extern const char lbl_8026834D[];

/* .data */

SECTION(".data") u32 lbl_802841B0[11] = {
    CMD(0x1008, 0),
    CMD_VALUE(0x2003, 0, lbl_8026834D),
    CMD_VALUE(0x2004, 0, fn_80017BFC),
    CMD(0x100B, 0),
    CMD(0x1001, 0),
    CMD_VALUE(0x201A, 0, fn_80017998),
    CMD(0x100B, 0),
    END,
};

SECTION(".data") const void *lbl_802841DC[6] = {
    0, 0, 0, 0, 0, fn_80019208,
};

SECTION(".data") const void *lbl_802841F4[6] = {
    0, 0, fn_800195BC, fn_800195CC, fn_800195EC, fn_800195D0,
};

SECTION(".data") const void *lbl_8028420C[6] = {
    0, 0, fn_800195F4, fn_80019604, fn_800197B4, fn_80019208,
};

SECTION(".data") const void *lbl_80284224[6] = {
    0, 0, fn_800197F4, fn_8001980C, fn_80019804, fn_80019208,
};

SECTION(".data") const void *lbl_8028423C[7] = {
    0, 0, fn_800199E8, fn_800199F8, fn_80019C80, fn_80019208, 0,
};

/* .sdata2 */
SECTION(".sdata2") extern const f32 lbl_80368CA0 = -1000.0f;
SECTION(".sdata2") extern const f32 lbl_80368CA4 = 0.5f;
SECTION(".sdata2") extern const f32 lbl_80368CA8 = 3.0f;
SECTION(".sdata2") extern const f32 lbl_80368CAC = 0.1f;
SECTION(".sdata2") extern const f32 lbl_80368CB0 = 10.0f;
SECTION(".sdata2") extern const f32 lbl_80368CB4 = 2.0f;
SECTION(".sdata2") extern const f32 lbl_80368CB8 = 16.0f;
SECTION(".sdata2") extern const f32 lbl_80368CBC = 14.0f;
SECTION(".sdata2") extern const f32 lbl_80368CC0 = -1.0f;
SECTION(".sdata2") extern const f32 lbl_80368CC4 = 0.017453292f;
