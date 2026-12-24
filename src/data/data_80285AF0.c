#include "data/data.h"

void fn_80055CE4(void);
void fn_80055D68(void);
void fn_800561A8(void);
void fn_800561C8(void);
void fn_800565B8(void);
void fn_80056698(void);
void fn_800578F0(void);
void fn_80058008(void);
void fn_8005806C(void);
void fn_80058C6C(void);
void fn_8005906C(void);
void fn_800590CC(void);
void fn_800591A0(void);
void fn_800591CC(void);
void fn_80059240(void);
void fn_8005A2A8(void);
void fn_8005A2B0(void);
void fn_8005A2B8(void);
void fn_8005A2C0(void);
void fn_8005A2C8(void);
void fn_8005A2D0(void);
void fn_8005A2D8(void);
void fn_8005A2E0(void);
void fn_8005A2E8(void);
void fn_8005A2F0(void);
void fn_8005A2F8(void);
void fn_8005A300(void);
void fn_8005A308(void);
void fn_8005A388(void);
void fn_8005A584(void);
void fn_8005A79C(void);
void fn_8005AABC(void);
void fn_8005AC24(void);
void fn_8005AC5C(void);
void fn_8005AC88(void);
void fn_8005ADB4(void);
extern const char lbl_8026AD80[];
extern const char lbl_8026AD89[];
extern const char lbl_8026AD93[];
extern const char lbl_8026ADC0[];
extern const char lbl_8026ADD2[];
extern const char lbl_8026ADE0[];
extern const char lbl_8026ADFA[];
extern const char lbl_8026AE07[];

/* .data */

SECTION(".data") u32 lbl_80285AF0[6] = {
    CMD_VALUE(0x2003, 0, lbl_8026AD80),
    CMD(0x100A, 0),
    CMD_VALUE(0x201A, 0, fn_80059240),
    END,
};

SECTION(".data") u32 lbl_80285B08[11] = {
    CMD_VALUE(0x2003, 0, lbl_8026AD89),
    CMD_VALUE(0x2004, 0, fn_800591A0),
    CMD(0x1001, 0),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_800591CC),
    CMD(0x100C, 0),
    CMD(0x1001, 99),
    END,
};

SECTION(".data") u32 lbl_80285B34[8] = {
    CMD_VALUE(0x2003, 0, lbl_8026AD93),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_800590CC),
    CMD_VALUE(0x201A, 0, fn_8005906C),
    END,
};

SECTION(".data") u32 lbl_80285B54[6] = {
    CMD_VALUE(0x2003, 0, lbl_8026ADC0),
    CMD(0x100A, 0),
    CMD_VALUE(0x201A, 0, fn_80058C6C),
    END,
};

SECTION(".data") u32 lbl_80285B6C[9] = {
    CMD_VALUE(0x2003, 0, lbl_8026ADD2),
    CMD_VALUE(0x2004, 0, fn_80058008),
    CMD(0x100B, 0),
    CMD(0x1001, 0),
    CMD_VALUE(0x201A, 0, fn_8005806C),
    END,
};

SECTION(".data") u32 lbl_80285B90[8] = {
    CMD_VALUE(0x2003, 0, lbl_8026ADE0),
    CMD_VALUE(0x2004, 0, fn_80056698),
    CMD(0x100A, 0),
    CMD_VALUE(0x201A, 0, fn_800565B8),
    END,
};

SECTION(".data") u32 lbl_80285BB0[8] = {
    CMD_VALUE(0x2003, 0, lbl_8026ADFA),
    CMD_VALUE(0x2004, 0, fn_800561C8),
    CMD(0x100A, 0),
    CMD_VALUE(0x201A, 0, fn_800561A8),
    END,
};

SECTION(".data") u32 lbl_80285BD0[8] = {
    CMD_VALUE(0x2003, 0, lbl_8026AE07),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80055D68),
    CMD_VALUE(0x201A, 0, fn_80055CE4),
    END,
};

SECTION(".data") const void *lbl_80285BF0[10] = {
    0, 0, fn_8005A2A8, fn_8005A2B0, fn_8005A2B8, fn_8005A2C0, fn_8005A2C8, fn_8005A2D0, fn_800578F0, 0,
};

SECTION(".data") const void *lbl_80285C18[18] = {
    0, 0, fn_8005ADB4, fn_8005AC88, fn_8005AC5C, fn_8005AC24, fn_8005AABC, fn_8005A79C, fn_8005A584,
    fn_8005A388, 0, fn_8005A2D8, fn_8005A2E0, fn_8005A2E8, fn_8005A2F0, fn_8005A2F8, fn_8005A300,
    fn_8005A308,
};

/* .sdata2 */
SECTION(".sdata2") extern const f32 lbl_80369138 = 608.0f;
SECTION(".sdata2") extern const f32 lbl_8036913C = 448.0f;
SECTION(".sdata2") extern const f32 lbl_80369140 = 400.0f;
SECTION(".sdata2") extern const f32 lbl_80369144 = 100.0f;
SECTION(".sdata2") extern const f32 lbl_80369148 = 16.0f;
SECTION(".sdata2") extern const f32 lbl_8036914C = 8.0f;
SECTION(".sdata2") extern const f32 lbl_80369150 = 12.0f;
SECTION(".sdata2") extern const f32 lbl_80369154 = 30.0f;
SECTION(".sdata2") extern const f32 lbl_80369158 = 20.0f;
SECTION(".sdata2") extern const f32 lbl_8036915C = 3.0f;
