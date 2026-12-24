#include "data/data.h"

void fn_800DB524(void);
void fn_800DB528(void);
void fn_800DB58C(void);
void fn_800DB668(void);
void fn_800DB67C(void);
void fn_800DB7A4(void);
void fn_800DB98C(void);
void fn_800DB99C(void);
void fn_800DB9AC(void);
void fn_800DB9BC(void);
void fn_800DB9D8(void);
void fn_800DBB90(void);
void fn_800DBEC8(void);
void fn_800DF584(void);
void fn_800E29B8(void);
void fn_800E29CC(void);
void fn_800E29E0(void);
void fn_800E29EC(void);
void fn_800E2A00(void);
void fn_800E2B10(void);
void fn_800E59BC(void);
void fn_800E5CF8(void);
void fn_80193E58(void);
void fn_80193E5C(void);
void fn_80193E88(void);
void fn_80193F3C(void);
void fn_80193F5C(void);
void fn_80193FE0(void);
void fn_80194064(void);
void fn_801940C0(void);
void fn_80194174(void);
void fn_80194178(void);
void fn_80194374(void);
void fn_801943FC(void);
void fn_8019477C(void);
void fn_80194988(void);
void fn_80194BF8(void);
void fn_80194FAC(void);
void fn_801950CC(void);
void fn_801950FC(void);
void fn_80196194(void);
void fn_80196268(void);
void fn_80196388(void);
void fn_80196420(void);
void fn_801964C8(void);
void fn_80196558(void);
void fn_80196704(void);
void fn_80196794(void);
void fn_801967B4(void);
void fn_80196818(void);
void fn_80196840(void);
void fn_80196844(void);
void fn_80196848(void);
void fn_80197A78(void);
void fn_80197F5C(void);
void fn_8019933C(void);
void fn_801993E0(void);
void fn_80199484(void);
void fn_801994B8(void);
void fn_80199508(void);
extern const char lbl_8027A37D[];
extern const char lbl_8027A395[];
extern const char lbl_8027A3A5[];
extern const char lbl_8027A3B8[];
extern const char lbl_8027A3CD[];
extern const char lbl_8027A3E6[];
extern const char lbl_8027A3FE[];
extern const char lbl_8027A415[];
extern const char lbl_8027A430[];
extern const char lbl_8027A450[];
extern const char lbl_8027A462[];
extern const char lbl_8027A474[];
extern const char lbl_8027A486[];
extern const char lbl_8027A498[];
extern const char lbl_8027A4AA[];
extern const char lbl_8027A4BC[];
extern const char lbl_8027A4CC[];
extern const char lbl_8027A666[];
extern const char lbl_8027A6A5[];
extern const char lbl_8027A860[];
extern const char lbl_8027A863[];
extern const char lbl_8027A866[];
extern const char lbl_8027A869[];
extern const char lbl_8027A86C[];
extern const char lbl_8027A86F[];
extern const char lbl_8027A872[];
extern const char lbl_8027A875[];
extern const char lbl_8027A878[];
extern const char lbl_8027A87B[];
extern const char lbl_8027A87E[];
extern const char lbl_8027A881[];
extern const char lbl_8027A884[];
extern const char lbl_8027A888[];
extern const char lbl_8027A88C[];
extern const char lbl_8027A890[];
extern const char lbl_8027A894[];
extern const char lbl_8027A898[];
extern const char lbl_8027A89C[];
extern const char lbl_8027A8A0[];
extern const char lbl_8027A8A4[];
extern const char lbl_8027A8A8[];

/* .data */

SECTION(".data") u32 lbl_802965C0[45] = {
    CMD_VALUE(0x2103, 1, 0),
    CMD_VALUE(0x2003, 0, lbl_8027A37D),
    CMD_VALUE(0x2004, 0, fn_80193F5C),
    CMD(0x100A, 0),
    CMD_VALUE(0x2005, 0, fn_80193F3C),
    CMD_VALUE(0x2103, 2, 200),
    CMD(0x1001, 0),
    CMD_VALUE(0x200F, 0, fn_80194BF8),
    CMD(0x1001, 1),
    CMD_VALUE(0x200F, 0, fn_80194988),
    CMD(0x1104, 0),
    CMD(0x1001, 2),
    CMD_VALUE(0x200F, 0, fn_8019477C),
    CMD(0x1001, 3),
    CMD_VALUE(0x201A, 0, fn_801943FC),
    CMD_VALUE(0x200F, 0, fn_80194374),
    CMD_VALUE(0x200F, 0, fn_80194178),
    CMD(0x1001, 4),
    CMD_VALUE(0x200F, 0, fn_80194174),
    CMD(0x100C, 3),
    CMD(0x1001, 5),
    CMD_VALUE(0x201A, 0, fn_801940C0),
    CMD(0x100C, 2),
    CMD(0x1001, 6),
    CMD_VALUE(0x200F, 0, fn_80194064),
    CMD_VALUE(0x201A, 0, fn_80193FE0),
    CMD_VALUE(0x2102, 3, 200),
    CMD(0x1104, 0),
    END,
};

SECTION(".data") const void *lbl_80296674[15] = {
    lbl_8027A395, lbl_8027A3A5, lbl_8027A3B8, lbl_8027A3CD, lbl_8027A3E6, lbl_8027A3FE, lbl_8027A415,
    lbl_8027A430, lbl_8027A450, lbl_8027A462, lbl_8027A474, lbl_8027A486, lbl_8027A498, lbl_8027A4AA,
    lbl_8027A4BC,
};

SECTION(".data") u32 lbl_802966B0[10] = {
    CMD_VALUE(0x2003, 0, lbl_8027A4CC),
    CMD_VALUE(0x200F, 0, fn_80193E88),
    CMD_VALUE(0x200F, 0, fn_80193E5C),
    CMD_VALUE(0x200F, 0, fn_80193E58),
    CMD(0x1001, 6),
    END,
};

SECTION(".data") u32 lbl_802966D8[10] = {
    CMD_VALUE(0x2003, 0, lbl_8027A666),
    CMD_VALUE(0x200F, 0, fn_801950FC),
    CMD_VALUE(0x2004, 0, fn_801950CC),
    CMD_VALUE(0x201A, 0, fn_80194FAC),
    END,
    END,
};

struct lbl_80296700_t {
    s32 f0;
    const void *f1;
    s32 f2[2];
    const void *f3;
    u8 f4[4];
    s32 f5;
    const void *f6;
    s32 f7;
    const void *f8;
    s32 f9;
    const void *f10[3];
    u8 f11[4];
    s32 f12;
    const void *f13[2];
    u8 f14[4];
    s32 f15;
    const void *f16[2];
    u8 f17[4];
    s32 f18;
    const void *f19[2];
    u8 f20[4];
    s32 f21;
    const void *f22[2];
};
SECTION(".data") struct lbl_80296700_t lbl_80296700 = {
    8195,
    lbl_8027A6A5,
    {4106, 8207},
    fn_80196840,
    {0, 30, 16, 10},
    8207,
    fn_80196818,
    8207,
    fn_80196844,
    8207,
    {fn_801967B4, 0, fn_80196794},
    {1, 1, 0, 0},
    0,
    {fn_80196704, fn_80196558},
    {1, 1, 0, 0},
    0,
    {fn_801964C8, fn_80196420},
    {1, 1, 0, 0},
    0,
    {fn_80196388, fn_80196268},
    {1, 1, 0, 0},
    0,
    {fn_80196194, 0},
};

SECTION(".data") const void *lbl_80296778[14] = {
    0, 0, fn_80197F5C, fn_800DB524, fn_800DB528, fn_80197A78, fn_80196848, fn_800DF584, fn_800E2B10,
    fn_800E2A00, fn_800E29EC, fn_800E29E0, fn_800E29CC, fn_800E29B8,
};

SECTION(".data") const void *lbl_802967B0[12] = {
    lbl_8027A860, lbl_8027A863, lbl_8027A866, lbl_8027A869, lbl_8027A86C, lbl_8027A86F, lbl_8027A872,
    lbl_8027A875, lbl_8027A878, lbl_8027A87B, lbl_8027A87E, lbl_8027A881,
};

SECTION(".data") const void *lbl_802967E0[12] = {
    lbl_8027A884, lbl_8027A888, lbl_8027A88C, lbl_8027A890, 0, lbl_8027A884, lbl_8027A888,
    lbl_8027A88C, lbl_8027A884, lbl_8027A894, 0, 0,
};

SECTION(".data") const void *lbl_80296810[12] = {
    lbl_8027A898, lbl_8027A89C, lbl_8027A8A0, lbl_8027A8A4, 0, lbl_8027A898, lbl_8027A89C,
    lbl_8027A8A0, lbl_8027A898, lbl_8027A8A8, 0, 0,
};

SECTION(".data") const void *lbl_80296840[21] = {
    0, 0, fn_801994B8, fn_800E5CF8, fn_80199484, fn_801993E0, fn_80199508, fn_800DF584, fn_800DB58C,
    fn_800DB9D8, fn_800DB9BC, fn_800DB9AC, fn_800DB99C, fn_800DB98C, fn_8019933C, fn_800DBB90,
    fn_800DB7A4, fn_800DB67C, fn_800DB668, fn_800DBEC8, fn_800E59BC,
};

/* .sdata2 */
SECTION(".sdata2") extern const f32 lbl_8036AE68 = -0.01f;
SECTION(".sdata2") extern const f32 lbl_8036AE6C = 255.0f;
SECTION(".sdata2") extern const f32 lbl_8036AE70 = 30.0f;
SECTION(".sdata2") extern const f32 lbl_8036AE74 = 0.3f;
