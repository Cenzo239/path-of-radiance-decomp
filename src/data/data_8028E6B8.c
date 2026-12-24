#include "data/data.h"

void fn_8002D398(void);
void fn_800F488C(void);
void fn_800F58DC(void);
void fn_800F5938(void);
void fn_800F59D8(void);
void fn_800F5A8C(void);
void fn_800FB9F8(void);
void fn_800FBAB8(void);
void fn_800FBAF8(void);
void fn_800FBB68(void);
void fn_800FBBD8(void);
void fn_800FBD38(void);
void fn_800FBF54(void);
void fn_800FBF70(void);
void fn_800FC040(void);
void fn_800FC150(void);
void fn_800FC170(void);
void fn_800FC2C4(void);
void fn_800FC310(void);
void fn_800FC33C(void);
void fn_800FC490(void);
extern const char lbl_802731BD[];

/* .data */

SECTION(".data") const void *lbl_8028E6B8[4] = {
    0, 0, fn_800F58DC, fn_8002D398,
};

SECTION(".data") const void *lbl_8028E6C8[4] = {
    0, 0, fn_800F488C, fn_8002D398,
};

SECTION(".data") const void *lbl_8028E6D8[4] = {
    0, 0, fn_800F5938, fn_800F59D8,
};

SECTION(".data") const void *lbl_8028E6E8[4] = {
    0, 0, fn_800F5A8C, fn_8002D398,
};

SECTION(".data") const void *lbl_8028E6F8[24] = {
    fn_800FBD38, fn_800FBBD8, fn_800FBB68, fn_800FBAF8, fn_800FBAB8, 0, fn_800FBD38, fn_800FBAB8,
    fn_800FBB68, fn_800FBBD8, fn_800FBAF8, 0, fn_800FBD38, fn_800FBAB8, fn_800FBBD8, fn_800FBB68,
    fn_800FBAF8, 0, fn_800FB9F8, 0, 0, 0, 0, 0,
};

SECTION(".data") u32 lbl_8028E758[31] = {
    CMD_VALUE(0x2003, 0, lbl_802731BD),
    CMD_VALUE(0x200F, 0, fn_800FC490),
    CMD(0x1001, 0),
    CMD_VALUE(0x200F, 0, fn_800FC33C),
    CMD_VALUE(0x200F, 0, fn_800FC310),
    CMD_VALUE(0x201A, 0, fn_800FC2C4),
    CMD_VALUE(0x201A, 0, fn_800FC170),
    CMD(0x1001, 1),
    CMD_VALUE(0x200F, 0, fn_800FC150),
    CMD(0x1001, 2),
    CMD_VALUE(0x2011, 3, fn_800FC040),
    CMD_VALUE(0x200F, 0, fn_800FC310),
    CMD_VALUE(0x201A, 0, fn_800FC2C4),
    CMD_VALUE(0x201A, 0, fn_800FBF70),
    CMD(0x1001, 3),
    CMD_VALUE(0x200F, 0, fn_800FBF54),
    CMD(0x100C, 0),
    CMD(0x1001, 4),
    END,
};

/* .sdata2 */
SECTION(".sdata2") extern const f32 lbl_8036A078 = 0.01f;
SECTION(".sdata2") extern const f32 lbl_8036A07C = 1.0f;
SECTION(".sdata2") extern const f32 lbl_8036A080 = 0.0f;
SECTION(".sdata2") extern const f64 lbl_8036A088 = 3.0;
SECTION(".sdata2") extern const f32 lbl_8036A090 = 2.0f;
SECTION(".sdata2") extern const f64 lbl_8036A098 = 0.5;
SECTION(".sdata2") extern const f32 lbl_8036A0A0 = 65536.0f;
