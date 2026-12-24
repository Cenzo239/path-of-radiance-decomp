#include "data/data.h"

void fn_800DB524(void);
void fn_800DB528(void);
void fn_800DF584(void);
void fn_800E29B8(void);
void fn_800E29CC(void);
void fn_800E29E0(void);
void fn_800E29EC(void);
void fn_800E2A00(void);
void fn_800E2B10(void);
void fn_80120E4C(void);
void fn_801210CC(void);
void fn_80121328(void);
void fn_80121338(void);
void fn_801213EC(void);
void fn_80121754(void);
void fn_801217AC(void);
void fn_801218B4(void);
void fn_80121A70(void);
void fn_801221E4(void);
void fn_80122314(void);
void fn_80122524(void);
void fn_80122780(void);
void fn_8012282C(void);
void fn_80122E80(void);
void fn_8012323C(void);
void fn_80123308(void);
void fn_80123634(void);
extern const char lbl_80274CE0[];
extern const char lbl_80274CF4[];
extern const char lbl_80274D35[];
extern const char lbl_80274D75[];
extern const char lbl_80274D82[];
extern const char lbl_80274D91[];

/* .data */

SECTION(".data") u32 lbl_80290200[15] = {
    CMD(0x1007, 0),
    CMD_VALUE(0x2003, 0, lbl_80274CE0),
    CMD_VALUE(0x2005, 0, fn_801210CC),
    CMD_VALUE(0x200F, 0, fn_801213EC),
    CMD_VALUE(0x201A, 0, fn_80121328),
    CMD(0x100B, 0),
    CMD_VALUE(0x200F, 0, fn_80121338),
    CMD_VALUE(0x201A, 0, fn_80121328),
    END,
};

SECTION(".data") u32 lbl_8029023C[5] = {
    CMD_VALUE(0x2003, 0, lbl_80274CF4),
    CMD_VALUE(0x201A, 0, fn_80120E4C),
    END,
};

SECTION(".data") u32 lbl_80290250[14] = {
    CMD_VALUE(0x2003, 0, lbl_80274D35),
    CMD(0x1001, 21649),
    CMD_VALUE(0x2005, 0, fn_80121A70),
    CMD_VALUE(0x2004, 0, fn_80121754),
    CMD_VALUE(0x200F, 0, fn_801217AC),
    CMD(0x100A, 2),
    CMD_VALUE(0x201A, 0, fn_801218B4),
    CMD(0x100B, 0),
    END,
};

SECTION(".data") u32 lbl_80290288[4] = {
    CMD_VALUE(0x2003, 0, lbl_80274D75),
    CMD(0x100B, 0),
    END,
};

SECTION(".data") u32 lbl_80290298[5] = {
    CMD_VALUE(0x201A, 0, fn_8012282C),
    CMD_VALUE(0x200F, 0, fn_80122780),
    END,
};

SECTION(".data") u32 lbl_802902AC[6] = {
    CMD_VALUE(0x2003, 0, lbl_80274D82),
    CMD(0x100A, 1),
    CMD_VALUE(0x201A, 0, fn_80122524),
    END,
};

SECTION(".data") u32 lbl_802902C4[5] = {
    CMD_VALUE(0x2003, 0, lbl_80274D91),
    CMD_VALUE(0x201A, 0, fn_80122314),
    END,
};

SECTION(".data") u32 lbl_802902D8[4] = {
    CMD(0x1001, 21649),
    CMD_VALUE(0x201A, 0, fn_801221E4),
    END,
};

SECTION(".data") const void *lbl_802902E8[16] = {
    0, 0, fn_80123634, fn_800DB524, fn_800DB528, fn_80123308, fn_80122E80, fn_800DF584, fn_800E2B10,
    fn_800E2A00, fn_800E29EC, fn_800E29E0, fn_800E29CC, fn_800E29B8, fn_8012323C, 0,
};

/* .sdata2 */
SECTION(".sdata2") extern const f64 lbl_8036A2E0 = 0.4;
SECTION(".sdata2") extern const f32 lbl_8036A2E8 = 0.0f;
