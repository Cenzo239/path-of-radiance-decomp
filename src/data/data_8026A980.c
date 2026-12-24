#include "data/data.h"

void fn_80052EBC(void);
void fn_80052F90(void);
void fn_80053D84(void);
void fn_80053D98(void);
void fn_80053F08(void);
void fn_80053F68(void);
void fn_80054394(void);
void fn_80054808(void);
void fn_80054850(void);
void fn_80055BE0(void);
void fn_80055C34(void);
extern const char lbl_8026ACDA[];
extern const char lbl_8026ACED[];
extern const char lbl_8026ACF8[];
extern const char lbl_8026AD02[];

extern const char lbl_8026AB18[2];
extern const char lbl_8026AB1A[2];
extern const char lbl_8026AB1C[2];
extern const char lbl_8026AB1E[2];
extern const char lbl_8026AB20[5];
extern const char lbl_8026AB25[11];
extern const char lbl_8026AB30[5];

/* .rodata */

SECTION(".rodata") extern const char lbl_8026A980[29] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ";

SECTION(".rodata") extern const char lbl_8026A99D[16] = "E_MoveLimitView";

SECTION(".rodata") extern const char lbl_8026A9B0[8] =
    "-\0"
    "C\0"
    "B\0"
    "A";

SECTION(".rodata") extern const char lbl_8026A9B8[5] = "wait";
SECTION(".rodata") extern const char lbl_8026A9BD[5] = "move";
SECTION(".rodata") extern const char lbl_8026A9C2[5] = "atk1";
SECTION(".rodata") extern const char lbl_8026A9C7[5] = "atk2";
SECTION(".rodata") extern const char lbl_8026A9CC[5] = "crit";
SECTION(".rodata") extern const char lbl_8026A9D1[4] = "rod";
SECTION(".rodata") extern const char lbl_8026A9D5[7] = "tackle";
SECTION(".rodata") extern const char lbl_8026A9DC[7] = "escape";
SECTION(".rodata") extern const char lbl_8026A9E3[6] = "ready";
SECTION(".rodata") extern const char lbl_8026A9E9[7] = "damage";
SECTION(".rodata") extern const char lbl_8026A9F0[6] = "trans";
SECTION(".rodata") extern const char lbl_8026A9F6[5] = "dead";
SECTION(".rodata") extern const char lbl_8026A9FB[7] = "magic1";
SECTION(".rodata") extern const char lbl_8026AA02[7] = "magic2";
SECTION(".rodata") extern const char lbl_8026AA09[6] = "crit2";
SECTION(".rodata") extern const char lbl_8026AA0F[6] = "move2";
SECTION(".rodata") extern const char lbl_8026AA15[6] = "event";
SECTION(".rodata") extern const char lbl_8026AA1B[3] = "_N";
SECTION(".rodata") extern const char lbl_8026AA1E[4] = "_SW";
SECTION(".rodata") extern const char lbl_8026AA22[4] = "_AX";
SECTION(".rodata") extern const char lbl_8026AA26[4] = "_HA";
SECTION(".rodata") extern const char lbl_8026AA2A[4] = "_SP";
SECTION(".rodata") extern const char lbl_8026AA2E[4] = "_JA";
SECTION(".rodata") extern const char lbl_8026AA32[4] = "_BW";

SECTION(".rodata") extern const char lbl_8026AA36[98] =
    "_EX\0"
    "効果音フラグ(%s)\n\0"
    "%s%s%s%s.ga\0"
    "ymu/\0"
    "%s%stex_%d.tpl\0"
    "%s%sskeleton.g\0"
    "%s%sbody.gs\0"
    "%s%spack.cmp";

struct lbl_8026AA98_t {
    const void *f0[12];
    f32 f1[4];
};
SECTION(".rodata") extern const struct lbl_8026AA98_t lbl_8026AA98 = {
    {&lbl_8026AB18, &lbl_8026AB1A, &lbl_8026AB1C, &lbl_8026AB1E, &lbl_8026AB20, &lbl_8026AB25, &lbl_8026AB30, 0, 0, 0, 0, 0},
    {-1.0f, 0.0f, 1.0f, 0.0f},
};

SECTION(".rodata") extern const u8 lbl_8026AAD8[64] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 63, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 96, 255, 0, 255, 32, 32, 0, 32, 255, 32, 0,
    255, 255, 0, 0,
};

SECTION(".rodata") extern const char lbl_8026AB18[2] = "-";
SECTION(".rodata") extern const char lbl_8026AB1A[2] = "C";
SECTION(".rodata") extern const char lbl_8026AB1C[2] = "B";
SECTION(".rodata") extern const char lbl_8026AB1E[2] = "A";
SECTION(".rodata") extern const char lbl_8026AB20[5] = "なし";
SECTION(".rodata") extern const char lbl_8026AB25[11] = "プレイヤー";
SECTION(".rodata") extern const char lbl_8026AB30[5] = "ＣＰ";

SECTION(".rodata") extern const char lbl_8026AB35[187] =
    "etc/dummy.tpl\0"
    "GUtil.h\0"
    "GPoseGetMtx():異常なタイプです\0"
    "\0"
    "AID_DUMMY_N\0"
    "%s%s\0"
    "%s\0"
    "ユニットのファイルが存在しません(%s)@1\n\0"
    "s1\0"
    "s2\0"
    "zmap/common.tpl\0"
    "%sEID_BS%s\0"
    "zmap/\0"
    ".gs\0"
    "%sEID_BS%d%s\0"
    ".g\0"
    ".ga\0"
    ".tpl";

/* .data */

SECTION(".data") u32 lbl_80285968[10] = {
    CMD(0x1008, 0),
    CMD_VALUE(0x2003, 0, lbl_8026ACDA),
    CMD(0x1001, 0),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80055C34),
    CMD_VALUE(0x201A, 0, fn_80055BE0),
    END,
};

SECTION(".data") u32 lbl_80285990[20] = {
    CMD_VALUE(0x2003, 0, lbl_8026ACED),
    CMD(0x100A, 0),
    CMD_VALUE(0x2004, 0, fn_80053D98),
    CMD_VALUE(0x200F, 0, fn_80054850),
    CMD_VALUE(0x201A, 0, fn_80054808),
    CMD(0x1001, 0),
    CMD_VALUE(0x200F, 0, fn_80054394),
    CMD_VALUE(0x201A, 0, fn_80053F68),
    CMD_VALUE(0x201A, 0, fn_80053F08),
    CMD(0x1001, 1),
    CMD_VALUE(0x200F, 0, fn_80053D84),
    END,
};

SECTION(".data") u32 lbl_802859E0[8] = {
    CMD_VALUE(0x2003, 0, lbl_8026ACF8),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80052F90),
    CMD_VALUE(0x201A, 0, fn_80052EBC),
    END,
};

SECTION(".data") u32 lbl_80285A00[20] = {
    CMD_VALUE(0x2003, 0, lbl_8026AD02),
    CMD_VALUE(0x2004, 0, fn_80053D98),
    CMD(0x100A, 0),
    CMD_VALUE(0x200F, 0, fn_80054850),
    CMD_VALUE(0x201A, 0, fn_80054808),
    CMD(0x1001, 0),
    CMD_VALUE(0x200F, 0, fn_80054394),
    CMD_VALUE(0x201A, 0, fn_80053F68),
    CMD_VALUE(0x201A, 0, fn_80053F08),
    CMD(0x1001, 1),
    CMD_VALUE(0x200F, 0, fn_80053D84),
    END,
};

/* .sdata2 */

SECTION(".sdata2") extern const f32 lbl_80369050[2] = {
    0.55f, 0.0f,
};

SECTION(".sdata2") extern const s32 lbl_80369058 = -1;

SECTION(".sdata2") extern const u8 lbl_8036905C[4] = {
    128, 128, 128, 255,
};

SECTION(".sdata2") extern const s32 lbl_80369060 = 255;

SECTION(".sdata2") extern const u8 lbl_80369064[4] = {
    255, 32, 32, 255,
};

SECTION(".sdata2") extern const u8 lbl_80369068[4] = {
    32, 255, 32, 255,
};

SECTION(".sdata2") extern const u8 lbl_8036906C[4] = {
    32, 32, 255, 255,
};

SECTION(".sdata2") extern const u8 lbl_80369070[4] = {
    128, 128, 32, 255,
};

SECTION(".sdata2") extern const u8 lbl_80369074[4] = {
    128, 32, 128, 255,
};

SECTION(".sdata2") extern const u8 lbl_80369078[4] = {
    128, 64, 32, 255,
};

SECTION(".sdata2") extern const u8 lbl_8036907C[4] = {
    32, 128, 128, 255,
};

SECTION(".sdata2") extern const u8 lbl_80369080[4] = {
    128, 128, 128, 255,
};

SECTION(".sdata2") extern const f32 lbl_80369084 = 0.0f;
SECTION(".sdata2") extern const f32 lbl_80369088 = 800.0f;
SECTION(".sdata2") extern const f32 lbl_8036908C = 1.0f;
SECTION(".sdata2") extern const f64 lbl_80369090 = 4503601774854144.0;
