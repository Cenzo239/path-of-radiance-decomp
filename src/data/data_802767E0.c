#include "data/data.h"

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
void fn_8005AE68(void);
void fn_8013507C(void);
void fn_8013F038(void);
void fn_8013F3D0(void);
void fn_8013F54C(void);
void fn_80142814(void);
void fn_8014284C(void);
void fn_80142934(void);
void fn_801429E0(void);
void fn_80142C00(void);
void fn_80142ED0(void);
void fn_80143424(void);
void fn_80143490(void);
void fn_801434E4(void);
void fn_8014351C(void);
void fn_80143BC8(void);
void fn_80143F64(void);
void fn_80144000(void);
void fn_8014402C(void);
void fn_8014413C(void);
void fn_801441A4(void);
void fn_8014433C(void);
void fn_801446C4(void);
void fn_801447A4(void);
void fn_801447B4(void);
void fn_80144850(void);
void fn_8014485C(void);
void fn_8014488C(void);
void fn_80144918(void);
void fn_80144A0C(void);

/* .rodata */

SECTION(".rodata") extern const char lbl_802767E0[192] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "日本語\0"
    "English\0"
    "German\0"
    "French\0"
    "Spanish\0"
    "Italian\0"
    "Dutch\0"
    "MIK_RDLT\0"
    "%2d\0"
    "MP_HP\0"
    "MP_STR\0"
    "MP_MPOW\0"
    "MP_TECH\0"
    "MP_IDO\0"
    "MP_QUICK\0"
    "MP_LUCK\0"
    "MP_DEF\0"
    "MP_MDEF\0"
    "MP_BUILD\0"
    " \0"
    "BMI_LV\0"
    "BMI_EX\0"
    "－－\0"
    "BMI_HP\0"
    "/%2d\0"
    "BMI_SKL";

SECTION(".rodata") extern const char lbl_802768A0[104] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "SFX_SYS_CURSOR_WINDOW_MOVE1\0"
    "#E%s\0"
    "MMM_YUSO\0"
    "Memory allocation failure";

SECTION(".rodata") extern const char lbl_80276908[240] =
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "N/A\0"
    "DefaultMenuItem\0"
    "ヘルプデフォルト情報\0"
    "M_ASK_Y\0"
    "M_ASK_N\0"
    "SFX_SYS_CURSOR_WINDOW_MOVE2\0"
    "\0"
    "SFX_SYS_SELECT1\0"
    "SFX_SYS_CURSOR_WINDOW_MOVE1\0"
    "SFX_SYS_SELECT3\0"
    "SFX_SYS_ATT_WINDOW_OPEN1\0"
    "SFX_SYS_ATT_WINDOW_CLOSE1\0"
    "DefaultMenu";

SECTION(".rodata") extern const char lbl_802769F8[136] =
    "\0"
    "basic_string::append results in string > max_size\0"
    "basic_string::length error.  Resizing out of range\n\0"
    "Memory allocation failure";

SECTION(".rodata") extern const char lbl_80276A80[26] = "Memory allocation failure";
SECTION(".rodata") extern const char lbl_80276AA0[25] = "BasesWindowOpenCloseProc";
SECTION(".rodata") extern const char lbl_80276AB9[21] = "BasesWindowSlideProc";
SECTION(".rodata") extern const char lbl_80276ACE[20] = "BasesWindowFadeProc";

SECTION(".rodata") extern const char lbl_80276AE2[46] =
    "BasesWindowSizeProc\0"
    "Memory allocation failure";

SECTION(".rodata") extern const s32 lbl_80276B10[11] = {
    16, 17, 18, 19, 21, 23, 22, 24, 20, 26, 25,
};

SECTION(".rodata") extern const char lbl_80276B3C[8] =
    "-\0"
    "C\0"
    "B\0"
    "A";

SECTION(".rodata") extern const char lbl_80276B44[132] =
    "ItemListPageFlipProc\0"
    "SFX_SYS_CURSOR_WINDOW_MOVE1\0"
    "MESS_NOTHING\0"
    "SFX_SYS_CURSOR_WINDOW_MOVE2\0"
    "window/icon.tpl\0"
    "Memory allocation failure";

/* .data */

SECTION(".data") const void *lbl_802923E0[21] = {
    0, 0, fn_801447B4, fn_8013F038, fn_8013F54C, fn_8013F3D0, fn_80142ED0, fn_80142C00, fn_801429E0,
    fn_80142934, fn_801446C4, fn_801447A4, fn_80144850, fn_8014485C, fn_8014284C, fn_80143BC8,
    fn_8014351C, fn_80142814, fn_80143490, fn_80143424, fn_80143F64,
};

SECTION(".data") const void *lbl_80292434[21] = {
    0, 0, fn_8014488C, fn_8013F038, fn_8013F54C, fn_8013F3D0, fn_80142ED0, fn_80142C00, fn_801429E0,
    fn_80142934, fn_801446C4, fn_801447A4, fn_80144850, fn_8014485C, fn_8014284C, fn_80143BC8,
    fn_8014351C, fn_801434E4, fn_80143490, fn_80143424, fn_80143F64,
};

SECTION(".data") const void *lbl_80292488[21] = {
    0, 0, 0, fn_8013F038, fn_8013F54C, fn_8013F3D0, fn_80142ED0, fn_80142C00, fn_801429E0, fn_80142934,
    fn_801446C4, 0, 0, 0, 0, fn_80143BC8, fn_8014351C, fn_801434E4, fn_80143490, fn_80143424,
    fn_80143F64,
};

SECTION(".data") const void *lbl_802924DC[10] = {
    0, 0, fn_80144918, fn_8013507C, fn_8013F54C, fn_8013F3D0, fn_801441A4, fn_8014413C, fn_8014402C,
    fn_80144000,
};

SECTION(".data") const void *lbl_80292504[21] = {
    0, 0, fn_8005ADB4, fn_8005AC88, fn_8005AC5C, fn_8005AC24, fn_8005AABC, fn_8005A79C, fn_8005A584,
    fn_8005A388, fn_8005AE68, fn_8005A2D8, fn_8005A2E0, fn_8005A2E8, fn_8005A2F0, fn_8005A2F8,
    fn_8005A300, fn_8005A308, fn_80144A0C, fn_8014433C, 0,
};

/* .bss */
SECTION(".data") u8 lbl_8032FE60[0x20];
SECTION(".data") u8 lbl_8032FE80[0x40];
SECTION(".data") u8 lbl_8032FEC0[0xC];
SECTION(".data") u8 lbl_8032FECC[0xC];
SECTION(".data") u8 lbl_8032FED8[0xC];
SECTION(".data") u8 lbl_8032FEE4[0xC];
SECTION(".data") u8 lbl_8032FEF0[0xC];
SECTION(".data") u8 lbl_8032FEFC[0xC];

/* .sdata2 */
SECTION(".sdata2") extern const f32 lbl_8036A760 = 8.0f;
