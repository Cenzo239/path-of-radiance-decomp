#include "data/data.h"

void fn_8013507C(void);
void fn_8013F3C0(void);
void fn_8013F3C4(void);
void fn_8013F3C8(void);
void fn_8013F3D0(void);
void fn_8013F54C(void);
void fn_8018DD0C(void);
void fn_8018DD3C(void);
void fn_8018DDA8(void);
void fn_8018E98C(void);
void fn_8018E9E8(void);
void fn_8018EBC0(void);
void fn_8018EC8C(void);
void fn_8018EEB0(void);
void fn_8018EFE0(void);
void fn_8018F090(void);
void fn_8018F0CC(void);
void fn_8018F338(void);
void fn_8018F6E8(void);
void fn_8018F94C(void);
void fn_8018F988(void);
void fn_8018F9E4(void);
void fn_8018FC1C(void);
void fn_8018FFB4(void);
void fn_80190020(void);
void fn_80190074(void);
void fn_801900E0(void);
void fn_80190130(void);
void fn_8019019C(void);
void fn_801901EC(void);
void fn_80190258(void);
void fn_801903D8(void);
void fn_80190440(void);
void fn_80190590(void);
void fn_80190818(void);
void fn_801908B4(void);
void fn_801908B8(void);
void fn_80190920(void);
void fn_801909E4(void);
void fn_80190A1C(void);
void fn_80190B00(void);
void fn_80190B50(void);
void fn_80190BBC(void);
extern const char lbl_80279C16[];

/* .data */

SECTION(".data") u32 lbl_80296128[10] = {
    CMD_VALUE(0x2003, 0, lbl_80279C16),
    CMD_VALUE(0x200F, 0, fn_8018DDA8),
    CMD_VALUE(0x2004, 0, fn_8018DD0C),
    CMD_VALUE(0x201A, 0, fn_8018DD3C),
    CMD(0x100B, 0),
    END,
};

SECTION(".data") const void *lbl_80296150[17] = {
    0, 0, fn_8018FFB4, fn_8013507C, fn_8013F54C, fn_8013F3D0, fn_8018E98C, fn_8013F3C8, fn_8013F3C4,
    fn_8013F3C0, fn_80190020, fn_8018EFE0, fn_8018EEB0, fn_8018EC8C, fn_8018EBC0, fn_8018F090,
    fn_8018E9E8,
};

SECTION(".data") const void *lbl_80296194[12] = {
    0, 0, fn_80190074, fn_8013507C, fn_8013F54C, fn_8013F3D0, fn_8018F0CC, fn_8013F3C8, fn_8013F3C4,
    fn_8013F3C0, fn_801900E0, fn_8018F338,
};

SECTION(".data") const void *lbl_802961C4[12] = {
    0, 0, fn_80190130, fn_8013507C, fn_8013F54C, fn_8013F3D0, fn_8018F6E8, fn_8013F3C8, fn_8013F3C4,
    fn_8013F3C0, fn_8019019C, fn_8018F94C,
};

SECTION(".data") const void *lbl_802961F4[13] = {
    0, 0, fn_801901EC, fn_8013507C, fn_8013F54C, fn_8013F3D0, fn_8018F988, fn_8013F3C8, fn_8013F3C4,
    fn_8013F3C0, fn_80190258, fn_8018FC1C, fn_8018F9E4,
};

SECTION(".data") const void *lbl_80296228[13] = {
    0, 0, fn_80190818, fn_8013507C, fn_8013F54C, fn_8013F3D0, fn_801903D8, fn_8013F3C8, fn_8013F3C4,
    fn_8013F3C0, fn_80190B00, fn_80190590, fn_80190440,
};

SECTION(".data") const void *lbl_8029625C[15] = {
    0, 0, fn_80190B50, fn_8013507C, fn_8013F54C, fn_8013F3D0, fn_801908B8, fn_801908B4, fn_8013F3C4,
    fn_8013F3C0, fn_80190BBC, fn_801909E4, fn_80190A1C, fn_80190920, 0,
};
