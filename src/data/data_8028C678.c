#include "data/data.h"

void fn_800A5944(void);
void fn_800A5968(void);
void fn_800A5BB4(void);
void fn_800A5C00(void);
void fn_800A5DC4(void);
void fn_800A60A4(void);
void fn_800A6114(void);
void fn_800A6510(void);
void fn_800A6578(void);
void fn_800A65A4(void);
void fn_800A65D4(void);
void fn_800A6630(void);
void fn_800A66B4(void);
void fn_800A6720(void);
void fn_800A67A4(void);
void fn_800A67D4(void);
void fn_800A6850(void);
void fn_800A6868(void);
void fn_800A68D8(void);
void fn_800A6920(void);
void fn_800A6990(void);
void fn_800A6B70(void);
void fn_800A6C24(void);
void fn_800A6CC4(void);
void fn_800A6D78(void);
void fn_800A6E20(void);
void fn_800A6F10(void);
void fn_800A6FB8(void);
void fn_800A6FD4(void);
void fn_800A7014(void);
void fn_800A80F0(void);
void fn_800A828C(void);
void fn_800A82B0(void);
extern const char lbl_8026E1C5[];
extern const char lbl_8026E1CC[];
extern const char lbl_8026E395[];
extern const char lbl_8026E3E1[];
extern const char lbl_8026E3EC[];

/* .data */

SECTION(".data") u32 lbl_8028C678[12] = {
    CMD_VALUE(0x2003, 0, lbl_8026E1C5),
    CMD(0x100A, 2),
    CMD_VALUE(0x200F, 0, fn_800A6114),
    CMD_VALUE(0x201A, 0, fn_800A60A4),
    CMD(0x1001, 99),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_800A5DC4),
    END,
};

SECTION(".data") u32 lbl_8028C6A8[12] = {
    CMD_VALUE(0x2003, 0, lbl_8026E1CC),
    CMD(0x100A, 2),
    CMD_VALUE(0x2004, 0, fn_800A5944),
    CMD_VALUE(0x200F, 0, fn_800A5C00),
    CMD_VALUE(0x201A, 0, fn_800A5BB4),
    CMD_VALUE(0x201A, 0, fn_800A5968),
    END,
};

struct lbl_8028C6D8_t {
    s32 f0;
    const void *f1;
    s32 f2[2];
    const void *f3[3];
    u8 f4[4];
    s32 f5;
    const void *f6[2];
    u8 f7[4];
    s32 f8;
    const void *f9[2];
    u8 f10[4];
    s32 f11;
    const void *f12[2];
    u8 f13[4];
    s32 f14;
    const void *f15[2];
    u8 f16[4];
    s32 f17;
    const void *f18[2];
    u8 f19[4];
    s32 f20;
    const void *f21;
};
SECTION(".data") struct lbl_8028C6D8_t lbl_8028C6D8 = {
    8207,
    fn_800A65A4,
    {4106, 8207},
    {fn_800A6578, 0, fn_800A6990},
    {1, 0, 0, 0},
    0,
    {fn_800A6920, fn_800A68D8},
    {1, 0, 0, 0},
    0,
    {fn_800A6868, fn_800A6850},
    {1, 0, 0, 0},
    0,
    {fn_800A67D4, fn_800A67A4},
    {1, 0, 0, 0},
    0,
    {fn_800A6720, fn_800A66B4},
    {1, 0, 0, 0},
    0,
    {fn_800A6630, fn_800A65D4},
    {1, 0, 0, 0},
    0,
    fn_800A6510,
};

SECTION(".data") u32 lbl_8028C750[42] = {
    CMD_VALUE(0x2003, 0, lbl_8026E395),
    CMD(0x1007, 0),
    CMD_VALUE(0x2004, 0, fn_800A6FD4),
    CMD_VALUE(0x200F, 0, fn_800A7014),
    CMD(0x100A, 0),
    CMD(0x1001, 0),
    CMD(0x100B, 0),
    CMD(0x1001, 1),
    CMD_VALUE(0x201A, 0, fn_800A6E20),
    CMD(0x1001, 2),
    CMD_VALUE(0x201A, 0, fn_800A6CC4),
    CMD(0x100C, 1),
    CMD(0x1001, 3),
    CMD_VALUE(0x201A, 0, fn_800A6B70),
    CMD(0x100C, 1),
    CMD(0x1001, 4),
    CMD_VALUE(0x200F, 0, fn_800A6D78),
    CMD_VALUE(0x201A, 0, fn_800A6CC4),
    CMD(0x100C, 1),
    CMD(0x1001, 5),
    CMD_VALUE(0x200F, 0, fn_800A6C24),
    CMD_VALUE(0x201A, 0, fn_800A6B70),
    CMD(0x100C, 0),
    CMD(0x1001, 6),
    CMD_VALUE(0x200F, 0, fn_800A6F10),
    CMD(0x100C, 1),
    CMD(0x1001, 7),
    CMD_VALUE(0x200F, 0, fn_800A6FB8),
    CMD(0x100C, 0),
    END,
};

SECTION(".data") u32 lbl_8028C7F8[7] = {
    CMD_VALUE(0x2003, 0, lbl_8026E3E1),
    CMD_VALUE(0x2004, 0, fn_800A828C),
    CMD_VALUE(0x201A, 0, fn_800A82B0),
    END,
};

SECTION(".data") u32 lbl_8028C814[5] = {
    CMD_VALUE(0x2003, 0, lbl_8026E3EC),
    CMD_VALUE(0x201A, 0, fn_800A80F0),
    END,
};
