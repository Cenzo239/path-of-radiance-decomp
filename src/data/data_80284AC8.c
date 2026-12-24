#include "data/data.h"

void fn_80023DC0(void);
void fn_8002887C(void);
void fn_800288E4(void);
void fn_80028950(void);
void fn_800289D0(void);
void fn_80028B4C(void);
void fn_80028B94(void);
void fn_80028C90(void);
void fn_80028D04(void);
void fn_80028DBC(void);
void fn_80028EC8(void);
void fn_80028F28(void);
void fn_80028FE4(void);
void fn_800291D8(void);
void fn_800294E8(void);
void fn_80029598(void);
void fn_80029730(void);
void fn_80029784(void);
void fn_800A83C8(void);
void fn_800A8450(void);
void fn_800A8478(void);
void fn_800AA3C0(void);
void fn_800BE2F4(void);
void fn_800BF574(void);
void fn_800BF604(void);
void fn_800BF69C(void);
void fn_800BFF30(void);
void fn_800C000C(void);
void fn_8018DC18(void);
void fn_8018DC58(void);
extern const char lbl_8026913E[];
extern const char lbl_80269149[];

/* .data */

SECTION(".data") u32 lbl_80284AC8[108] = {
    CMD_VALUE(0x2003, 0, lbl_8026913E),
    CMD(0x1001, 0),
    CMD(0x100A, 0),
    CMD(0x1206, 0),
    CMD_VALUE(0x200F, 0, fn_800288E4),
    CMD_VALUE(0x2015, 0, fn_800A83C8),
    CMD_VALUE(0x200F, 0, fn_800A8478),
    CMD_VALUE(0x200F, 0, fn_8018DC58),
    CMD(0x1001, 1),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_800AA3C0),
    CMD_VALUE(0x200F, 0, fn_800291D8),
    CMD_VALUE(0x200F, 0, fn_80029598),
    CMD_VALUE(0x200F, 0, fn_80029784),
    CMD(0x100C, 1),
    CMD(0x1001, 2),
    CMD_VALUE(0x2012, 0, fn_800BF574),
    CMD_VALUE(0x200F, 0, fn_8002887C),
    CMD(0x1001, 3),
    CMD_VALUE(0x200F, 0, fn_800A8478),
    CMD_VALUE(0x200F, 0, fn_8018DC58),
    CMD(0x1001, 4),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80028FE4),
    CMD_VALUE(0x200F, 0, fn_800294E8),
    CMD_VALUE(0x200F, 0, fn_80029730),
    CMD(0x100C, 4),
    CMD(0x1001, 8),
    CMD_VALUE(0x200F, 0, fn_80028950),
    CMD(0x1206, 0),
    CMD(0x100C, 0),
    CMD(0x1001, 5),
    CMD_VALUE(0x200F, 0, fn_800A8450),
    CMD_VALUE(0x200F, 0, fn_800289D0),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80028F28),
    CMD_VALUE(0x200F, 0, fn_8018DC58),
    CMD(0x1001, 6),
    CMD_VALUE(0x200F, 0, fn_80028EC8),
    CMD_VALUE(0x200F, 0, fn_8018DC18),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80028DBC),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80028D04),
    CMD_VALUE(0x200F, 0, fn_80028B94),
    CMD_VALUE(0x2025, 0, lbl_80269149),
    CMD_VALUE(0x2012, 0, fn_800BF69C),
    CMD_VALUE(0x2012, 0, fn_800BF604),
    CMD_VALUE(0x2012, 0, fn_800BFF30),
    CMD_VALUE(0x2012, 0, fn_800C000C),
    CMD_VALUE(0x2012, 0, fn_800BE2F4),
    CMD_VALUE(0x200F, 0, fn_80028C90),
    CMD(0x100C, 0),
    CMD(0x1001, 7),
    CMD_VALUE(0x200F, 0, fn_80028B4C),
    CMD(0x100C, 0),
    CMD(0x1001, 9),
    CMD(0x100A, 0),
    CMD_VALUE(0x2025, 0, lbl_80269149),
    CMD_VALUE(0x2012, 0, fn_800BF69C),
    CMD_VALUE(0x2012, 0, fn_800BF604),
    CMD_VALUE(0x2012, 0, fn_800BFF30),
    CMD_VALUE(0x2012, 0, fn_800C000C),
    CMD_VALUE(0x2012, 0, fn_800BE2F4),
    CMD_VALUE(0x200F, 0, fn_80023DC0),
    CMD(0x100C, 0),
    END,
};

/* .bss */
SECTION(".data") u8 lbl_802CA4B0[0xC];
SECTION(".data") u8 lbl_802CA4BC[0x40];
SECTION(".data") u8 lbl_802CA4FC[0x1C];
SECTION(".data") u8 lbl_802CA518[0x24EF0];
SECTION(".data") u8 lbl_802EF408[0x30];
SECTION(".data") u8 lbl_802EF438[0x90];
SECTION(".data") u8 lbl_802EF4C8[0x18];
SECTION(".data") u8 lbl_802EF4E0[0x7D8];

/* .sdata2 */
SECTION(".sdata2") extern const f64 lbl_80368DD8 = 4503601774854144.0;
SECTION(".sdata2") extern const f64 lbl_80368DE0 = 4503601774854144.0;
SECTION(".sdata2") extern const u8 lbl_80368DE8[0x8] = {0};
