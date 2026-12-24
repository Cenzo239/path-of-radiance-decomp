#include "data/data.h"

void fn_8012601C(void);
void fn_80126050(void);
void fn_80126074(void);
void fn_801260D4(void);
void fn_801260E4(void);
void fn_80126184(void);
void fn_801261AC(void);
void fn_80126204(void);
void fn_801262A8(void);
void fn_80126A98(void);
void fn_80126B34(void);
void fn_80126C44(void);
void fn_80126C54(void);
void fn_80127084(void);
void fn_801271B0(void);
void fn_80127594(void);
void fn_8012767C(void);
void fn_80127700(void);
void fn_80127C70(void);
void fn_80127C74(void);
void fn_80127C78(void);
void fn_80127CDC(void);
void fn_801283D4(void);
void fn_801285C4(void);
void fn_80128618(void);
void fn_80128630(void);
extern const char lbl_80275116[];
extern const char lbl_80275121[];
extern const char lbl_80275128[];
extern const char lbl_80275133[];
extern const char lbl_8027513F[];
extern const char lbl_8027514C[];
extern const char lbl_80275158[];
extern const char lbl_80275165[];
extern const char lbl_80275173[];
extern const char lbl_80275188[];
extern const char lbl_8027519E[];
extern char lbl_80367A70[];
extern char lbl_80367A78[];
extern char lbl_80367A80[];

/* .data */

SECTION(".data") u32 lbl_80290480[11] = {
    CMD_VALUE(0x2003, 0, lbl_80275116),
    CMD_VALUE(0x2005, 0, fn_80127CDC),
    CMD_VALUE(0x2004, 0, fn_80127C70),
    CMD_VALUE(0x200F, 0, fn_80127C74),
    CMD_VALUE(0x201A, 0, fn_80127C78),
    END,
};

SECTION(".data") u32 lbl_802904AC[5] = {
    CMD(0x1001, 21649),
    CMD_VALUE(0x2003, 0, lbl_80275121),
    CMD(0x100B, 0),
    END,
};

SECTION(".data") u32 lbl_802904C0[8] = {
    CMD_VALUE(0x2003, 0, lbl_80275128),
    CMD(0x1001, 21649),
    CMD_VALUE(0x2004, 0, fn_8012767C),
    CMD_VALUE(0x201A, 0, fn_80127700),
    END,
};

SECTION(".data") u32 lbl_802904E0[9] = {
    CMD_VALUE(0x2003, 0, lbl_80275133),
    CMD(0x101B, 10),
    CMD(0x100B, 0),
    CMD_VALUE(0x200F, 0, fn_80127594),
    CMD(0x101B, 5),
    CMD(0x100B, 0),
    END,
};

struct lbl_80290504_t {
    s32 f0;
    const void *f1[2];
};
SECTION(".data") struct lbl_80290504_t lbl_80290504 = {
    8218,
    {fn_801271B0, 0},
};

SECTION(".data") u32 lbl_80290510[6] = {
    CMD_VALUE(0x201A, 0, fn_80127084),
    CMD(0x101B, 2),
    CMD_VALUE(0x201A, 0, fn_80127084),
    END,
};

SECTION(".data") u32 lbl_80290528[5] = {
    CMD_VALUE(0x2003, 0, lbl_8027513F),
    CMD(0x1007, 0),
    CMD(0x100B, 0),
    END,
};

SECTION(".data") u32 lbl_8029053C[5] = {
    CMD_VALUE(0x2003, 0, lbl_8027514C),
    CMD(0x1007, 0),
    CMD(0x100B, 0),
    END,
};

SECTION(".data") u32 lbl_80290550[5] = {
    CMD_VALUE(0x2003, 0, lbl_80275158),
    CMD(0x1007, 0),
    CMD(0x100B, 0),
    END,
};

SECTION(".data") u32 lbl_80290564[13] = {
    CMD_VALUE(0x2003, 0, lbl_80275165),
    CMD_VALUE(0x2004, 0, fn_80126C44),
    CMD_VALUE(0x200F, 0, fn_80126C54),
    CMD(0x1001, 10),
    CMD_VALUE(0x200F, 0, fn_80126B34),
    CMD_VALUE(0x201A, 0, fn_80126A98),
    CMD(0x1001, 99),
    END,
};

SECTION(".data") u32 lbl_80290598[10] = {
    CMD_VALUE(0x2003, 0, lbl_80275173),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_801285C4),
    CMD_VALUE(0x2004, 0, fn_80128618),
    CMD_VALUE(0x201A, 0, fn_80128630),
    END,
};

SECTION(".data") u32 lbl_802905C0[10] = {
    CMD_VALUE(0x2003, 0, lbl_80275188),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_801285C4),
    CMD_VALUE(0x2004, 0, fn_80128618),
    CMD_VALUE(0x201A, 0, fn_801283D4),
    END,
};

SECTION(".data") const void *lbl_802905E8[4] = {
    lbl_80367A70, lbl_80367A78, lbl_80367A80, 0,
};

SECTION(".data") u32 lbl_802905F8[4] = {
    CMD(0x100A, 3),
    CMD_VALUE(0x200F, 0, fn_801260D4),
    END,
};

SECTION(".data") u32 lbl_80290608[39] = {
    CMD_VALUE(0x2003, 0, lbl_8027519E),
    CMD(0x1001, 21649),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80126074),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80126050),
    CMD(0x1001, 1),
    CMD_VALUE(0x2102, 3, 266),
    CMD(0x1104, 0),
    CMD_VALUE(0x200F, 0, fn_801262A8),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80126204),
    CMD(0x100A, 0),
    CMD(0x100C, 99),
    CMD(0x1001, 2),
    CMD_VALUE(0x2102, 3, 266),
    CMD(0x1104, 0),
    CMD_VALUE(0x200F, 0, fn_801261AC),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80126184),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_801260E4),
    CMD(0x100C, 99),
    CMD(0x1001, 0),
    CMD(0x1001, 99),
    CMD_VALUE(0x200F, 0, fn_8012601C),
    CMD(0x100A, 4),
    END,
};

/* .bss */
SECTION(".data") u8 lbl_80320B6C[0x1C];
SECTION(".data") u8 lbl_80320B88[0x40];
SECTION(".data") u8 lbl_80320BC8[0x58];
SECTION(".data") u8 lbl_80320C20[0xA038];
SECTION(".data") u8 lbl_8032AC58[0x660];
SECTION(".data") u8 lbl_8032B2B8[0x108];
SECTION(".data") u8 lbl_8032B3C0[0x220];
SECTION(".data") u8 lbl_8032B5E0[0x4F8];
SECTION(".data") u8 lbl_8032BAD8[0x20];
SECTION(".data") u8 lbl_8032BAF8[0x20];
SECTION(".data") u8 lbl_8032BB18[0x20];
SECTION(".data") u8 lbl_8032BB38[0xC];
SECTION(".data") u8 lbl_8032BB44[0x14];
SECTION(".data") u8 lbl_8032BB58[0x204];
SECTION(".data") u8 lbl_8032BD5C[0x80];
SECTION(".data") u8 lbl_8032BDDC[0xC];
SECTION(".data") u8 lbl_8032BDE8[0x401C];
SECTION(".data") u8 lbl_8032FE04[0x20];
SECTION(".data") u8 lbl_8032FE24[0x24];

/* .sbss */
SECTION(".sdata") u8 lbl_803679C0[0x8];
SECTION(".sdata") u8 lbl_803679C8[0x8];
SECTION(".sdata") u8 lbl_803679D0[0x8];
SECTION(".sdata") u32 lbl_803679D8;
SECTION(".sdata") u32 lbl_803679DC;
SECTION(".sdata") u8 lbl_803679E0;
SECTION(".sdata") u8 lbl_803679E4[0xC];
SECTION(".sdata") u32 lbl_803679F0;
SECTION(".sdata") u8 lbl_803679F4;
SECTION(".sdata") u8 lbl_803679F5;
SECTION(".sdata") u32 lbl_803679F8;
SECTION(".sdata") u8 lbl_803679FC;
SECTION(".sdata") u32 lbl_80367A00;
SECTION(".sdata") u8 lbl_80367A04;
SECTION(".sdata") u32 lbl_80367A08;
SECTION(".sdata") u8 lbl_80367A0C;
SECTION(".sdata") u32 lbl_80367A10;
SECTION(".sdata") u8 lbl_80367A14;
SECTION(".sdata") u32 lbl_80367A18;
SECTION(".sdata") u8 lbl_80367A1C;
SECTION(".sdata") u32 lbl_80367A20;
SECTION(".sdata") u8 lbl_80367A24;
SECTION(".sdata") u32 lbl_80367A28;
SECTION(".sdata") u8 lbl_80367A2C;
SECTION(".sdata") u32 lbl_80367A30;
SECTION(".sdata") u8 lbl_80367A34;
SECTION(".sdata") u32 lbl_80367A38;
SECTION(".sdata") u8 lbl_80367A3C;
SECTION(".sdata") u8 lbl_80367A40[0x8];
SECTION(".sdata") u8 lbl_80367A48[0x8];
SECTION(".sdata") u8 lbl_80367A50[0x8];
SECTION(".sdata") u16 lbl_80367A58;
SECTION(".sdata") u32 lbl_80367A5C;
SECTION(".sdata") u32 lbl_80367A60;
SECTION(".sdata") u8 lbl_80367A64;
SECTION(".sdata") u32 lbl_80367A68;
SECTION(".sdata") u8 lbl_80367A6C;

/* .sdata2 */
SECTION(".sdata2") extern const f32 lbl_8036A39C = 6.2831855f;
SECTION(".sdata2") extern const f64 lbl_8036A3A0 = 1.0;
SECTION(".sdata2") extern const f64 lbl_8036A3A8 = 0.5;
SECTION(".sdata2") extern const f32 lbl_8036A3B0 = 5.0f;
SECTION(".sdata2") extern const f32 lbl_8036A3B4 = 32.0f;

SECTION(".sdata2") extern const f32 lbl_8036A3B8[2] = {
    0.05f, 0.0f,
};

SECTION(".sdata2") extern const f32 lbl_8036A3C0 = 3.0f;
SECTION(".sdata2") extern const f32 lbl_8036A3C4 = -3.0f;
SECTION(".sdata2") extern const f64 lbl_8036A3C8 = 4503601774854144.0;
SECTION(".sdata2") extern const f32 lbl_8036A3D0 = -1.0f;
SECTION(".sdata2") extern const f32 lbl_8036A3D4 = 0.0f;
SECTION(".sdata2") extern const f64 lbl_8036A3D8 = 0.5;
SECTION(".sdata2") extern const f64 lbl_8036A3E0 = 3.0;
SECTION(".sdata2") extern const f64 lbl_8036A3E8 = 0.0;
SECTION(".sdata2") extern const f32 lbl_8036A3F0 = 3.1415927f;
SECTION(".sdata2") extern const f32 lbl_8036A3F4 = 0.5f;
SECTION(".sdata2") extern const f64 lbl_8036A3F8 = 4503599627370496.0;
