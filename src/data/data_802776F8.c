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
void fn_800DBBAC(void);
void fn_800DBEC8(void);
void fn_800DBED0(void);
void fn_800DBED4(void);
void fn_800DF584(void);
void fn_8013507C(void);
void fn_8013F038(void);
void fn_8013F3C0(void);
void fn_8013F3C4(void);
void fn_8013F3C8(void);
void fn_8013F3D0(void);
void fn_8013F54C(void);
void fn_80163228(void);
void fn_801635CC(void);
void fn_80163708(void);
void fn_80163728(void);
void fn_80163974(void);
void fn_80163C98(void);
void fn_80163D14(void);
void fn_80163E50(void);
void fn_80163E70(void);
void fn_80163E9C(void);
void fn_80164350(void);
void fn_801645D8(void);
void fn_80164940(void);
void fn_80164994(void);
void fn_801649C8(void);
void fn_80164A74(void);
void fn_80164BF0(void);
void fn_801650DC(void);
void fn_80165100(void);
void fn_80165160(void);
void fn_801651D0(void);
void fn_801651D8(void);
void fn_801651E0(void);
void fn_80165250(void);
void fn_80165258(void);
void fn_80165300(void);
void fn_8016533C(void);
void fn_8016562C(void);
void fn_801656E4(void);
void fn_8016592C(void);
void fn_801659D4(void);
void fn_80165A6C(void);
void fn_80165B1C(void);
void fn_80165B40(void);
void fn_8016632C(void);
void fn_80166940(void);

/* .rodata */

SECTION(".rodata") extern const char lbl_802776F8[40] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "SFX_SYS_CURSOR_WINDOW_MOVE1";

SECTION(".rodata") extern const char lbl_80277720[168] =
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "#P03\0"
    "MESS_BASES_HELP_STR\0"
    "\0"
    "string constructor: n > max_size\n\0"
    "basic_string::length error.  Resizing out of range\n\0"
    "Memory allocation failure";

SECTION(".rodata") extern const char lbl_802777C8[192] =
    "TEXT\0"
    "param.dbx\0"
    "roomFlag\0"
    "footEffect\0"
    "footSound\0"
    "terrain\0"
    "BattleTerrain\0"
    "default\0"
    "string constructor: n > max_size\n\0"
    "basic_string::length error.  Resizing out of range\n\0"
    "Memory allocation failure";

SECTION(".rodata") extern const u8 lbl_80277888[32] = {
    0, 0, 5, 5, 0, 0, 0, 5, 5, 0, 0, 0, 0, 0, 0, 0, 0, 251, 251, 0, 0, 0, 251, 251, 0, 0, 0, 0, 0, 0,
    0, 0,
};

SECTION(".rodata") extern const char lbl_802778A8[232] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "Terminate\0"
    "Skip\0"
    "Opened\0"
    "Mine\0"
    "Fragile\0"
    "Unused\0"
    "Torch\0"
    "Shooter\0"
    "Unused2\0"
    "Pit\0"
    "Rock\0"
    "Tmp\0"
    "DoorOpened\0"
    "RoofOpened\0"
    "TBoxOpened\0"
    "VillageVisited\0"
    "VillageDestroyed\0"
    "FalledPit\0"
    "FalledRock\0"
    "Animated\0"
    "Hide\0"
    "Scripts/%s.cmb\0"
    "mess/%s.m";

SECTION(".rodata") extern const char lbl_80277990[144] =
    "sky0\0"
    "sun\0"
    "lensflare\0"
    "Rect\0"
    "lensFade\0"
    "flareNum\0"
    "lens%d\0"
    "LensFlare\0"
    "lens\0"
    "\0"
    "%s %f, %f, %f\0"
    "string constructor: n > max_size\n\0"
    "Memory allocation failure";

/* .data */

SECTION(".data") const void *lbl_80293B30[17] = {
    0, 0, fn_80165160, fn_8013F038, fn_8013F54C, fn_8013F3D0, fn_80163228, fn_80164350, fn_80163E9C,
    fn_80163E70, fn_80163708, fn_801651D0, fn_80164BF0, fn_801635CC, fn_801649C8, fn_80164994,
    fn_80164940,
};

SECTION(".data") const void *lbl_80293B74[17] = {
    0, 0, fn_801651E0, fn_8013F038, fn_8013F54C, fn_8013F3D0, fn_80163974, fn_80163728, fn_80163E9C,
    fn_80163E70, fn_80163E50, fn_80165250, fn_80163C98, fn_80163D14, fn_801649C8, fn_80164994,
    fn_80164940,
};

SECTION(".data") const void *lbl_80293BB8[18] = {
    0, 0, fn_80165100, fn_8013F038, fn_8013F54C, fn_8013F3D0, fn_801645D8, fn_80164350, fn_80163E9C,
    fn_80163E70, fn_801650DC, fn_801651D8, fn_80164BF0, fn_80164A74, fn_801649C8, fn_80164994,
    fn_80164940, 0,
};

SECTION(".data") const void *lbl_80293C00[11] = {
    0, 0, fn_8016592C, fn_8013507C, fn_8013F54C, fn_8013F3D0, fn_801656E4, fn_8013F3C8, fn_8013F3C4,
    fn_8013F3C0, fn_80165258,
};

SECTION(".data") const void *lbl_80293C2C[11] = {
    0, 0, fn_801659D4, fn_8013507C, fn_8013F54C, fn_8013F3D0, fn_801656E4, fn_8013F3C8, fn_8013F3C4,
    fn_8013F3C0, fn_80165300,
};

SECTION(".data") const void *lbl_80293C58[11] = {
    0, 0, fn_80165A6C, fn_8013507C, fn_8013F54C, fn_8013F3D0, fn_8016533C, fn_8013F3C8, fn_8013F3C4,
    fn_8013F3C0, fn_8016562C,
};

SECTION(".data") const void *lbl_80293C84[11] = {
    0, 0, 0, fn_8013507C, fn_8013F54C, fn_8013F3D0, fn_801656E4, fn_8013F3C8, fn_8013F3C4, fn_8013F3C0,
    0,
};

SECTION(".data") const void *lbl_80293CB0[8] = {
    0, 0, fn_800DBED0, fn_800DB524, fn_800DB528, fn_80165B1C, fn_80165B40, fn_800DF584,
};

SECTION(".data") const void *lbl_80293CD0[20] = {
    0, 0, fn_8016632C, fn_800DB524, fn_800DB528, fn_800DBED4, fn_80166940, fn_800DF584, fn_800DB58C,
    fn_800DB9D8, fn_800DB9BC, fn_800DB9AC, fn_800DB99C, fn_800DB98C, fn_800DBBAC, fn_800DBB90,
    fn_800DB7A4, fn_800DB67C, fn_800DB668, fn_800DBEC8,
};

/* .sdata2 */
SECTION(".sdata2") extern const f32 lbl_8036A8C8 = -0.8f;
SECTION(".sdata2") extern const f32 lbl_8036A8CC = -0.4f;
SECTION(".sdata2") extern const f32 lbl_8036A8D0 = 0.4f;
SECTION(".sdata2") extern const f32 lbl_8036A8D4 = 0.8f;
SECTION(".sdata2") extern const f32 lbl_8036A8D8 = 6.2831855f;
