#include "data/data.h"

void fn_8000A358(void);
void fn_800C28CC(void);
void fn_800C28EC(void);
void fn_800C5F34(void);
void fn_800C5F78(void);
void fn_800C5F84(void);
void fn_800C5F90(void);
void fn_800C5F9C(void);
void fn_800C5FFC(void);
void fn_800C6008(void);
void fn_800C73F0(void);
void fn_800C7414(void);
void fn_800C755C(void);
void fn_800C77B8(void);
void fn_800C7800(void);
void fn_800C7884(void);
void fn_800C78D0(void);
void fn_800C792C(void);
void fn_800C7960(void);
void fn_800C7994(void);
void fn_800C79C8(void);
void fn_800C79FC(void);
extern const char lbl_8026A588[];
extern const char lbl_8026AB35[];
extern char lbl_802AEB10[];
extern char lbl_80311AF8[];
extern char lbl_80311B04[];
extern char lbl_80367384[];
extern char lbl_80367420[];
extern char lbl_803675E0[];
extern char lbl_803675F4[];
extern char lbl_80367604[];
extern char lbl_803677A0[];
extern char lbl_803677F4[];

extern const char lbl_8027001D[107];
extern const char lbl_802702DB[16];
extern const char lbl_802702EB[19];
extern const char lbl_802702FE[14];
extern const char lbl_8027030C[68];

/* .rodata */

SECTION(".rodata") extern const char lbl_80270000[29] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ";

SECTION(".rodata") extern const char lbl_8027001D[107] =
    "E_CmDemo\0"
    "scripts/demo.cmb\0"
    "ScriptDemoMain\0"
    "LoadTexture\0"
    "Init2DCamera\0"
    "DrawSprite\0"
    "SetupSintable\0"
    "PadGetStatus";

SECTION(".rodata") extern const char lbl_80270088[80] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "#X%02X%s#x\0"
    "%3d:%-16s%2d/%2d\n\0"
    "\n%d個のアイテムが倉庫に保管されています\n\n";

SECTION(".rodata") extern const char lbl_802700D8[464] =
    "me+size=ta\n\0"
    "me=ta+size\n\0"
    "\n\0"
    "%08X-%08X(%8d)  ゲームキューブのメモリ空間\n\0"
    "%08X-%08X(%8d)  マネージャが管理しているメモリ空間\n\0"
    "%08X-%08X(%8d)  現在の空きアリーナ空間\n\0"
    "================================================\n\0"
    "#%2d:[%08X-%08X](%7d) %s\n\0"
    "ヒープ%sは破棄されます\n\0"
    "0x%08Xに%sと名付けられた%dkbyteのヒープを作成しました\n\0"
    "Arena::Initialize()\n\0"
    "以下のメモリ領域を管理します(0x%08X-0x%08X)\n\0"
    "@%dC%06X(%7d) P%06X N%06X\n\0"
    "@7\0"
    "Total Size: %08X(%8d)\n\0"
    "Cell Count: %8d(%8d[byte])\n";

SECTION(".rodata") extern const char lbl_802702A8[51] =
    "日本語\0"
    "English\0"
    "German\0"
    "French\0"
    "Spanish\0"
    "Italian\0"
    "Dutch";

SECTION(".rodata") extern const char lbl_802702DB[16] = "window/logo.cms";
SECTION(".rodata") extern const char lbl_802702EB[19] = "window/logo_us.cms";
SECTION(".rodata") extern const char lbl_802702FE[14] = "E_OpeningLogo";

SECTION(".rodata") extern const char lbl_8027030C[68] =
    "E_OpeningLogoWait\0"
    "opening_logo.cpp\0"
    "OL_Init: invalide TV format\0"
    "LOGO";

SECTION(".rodata") extern const char lbl_80270350[424] =
    "{\0"
    "}\0"
    "\0"
    "TTexDb : \0"
    " がありません\0"
    "string compare: pos > len\n\0"
    "basic_string::replace pos out of range\n\0"
    "basic_string::length error\n\0"
    "Memory allocation failure\0"
    "basic_string::assign pos out of range\0"
    "basic_string::append results in string > max_size\0"
    "basic_string::append pos out of range\0"
    "string constructor: n > max_size\n\0"
    "vector::insert length error\n\0"
    "vector::reserve length error\n\0"
    "basic_string::length error.  Resizing out of range\n";

/* .data */

SECTION(".data") u32 lbl_8028D768[8] = {
    CMD_VALUE(0x2003, 0, &lbl_8027001D),
    CMD_VALUE(0x200F, 0, fn_800C28EC),
    CMD(0x100A, 0),
    CMD_VALUE(0x201A, 0, fn_800C28CC),
    END,
};

SECTION(".data") const void *lbl_8028D788[7] = {
    &lbl_802702DB, &lbl_802702EB, &lbl_802702EB, &lbl_802702EB, &lbl_802702EB, &lbl_802702EB,
    &lbl_802702EB,
};

SECTION(".data") u32 lbl_8028D7A4[89] = {
    CMD_VALUE(0x2003, 0, &lbl_802702FE),
    CMD_VALUE(0x200F, 0, fn_800C78D0),
    CMD_VALUE(0x200F, 0, fn_800C7800),
    CMD_VALUE(0x201A, 0, fn_800C77B8),
    CMD_VALUE(0x200F, 0, fn_800C79FC),
    CMD_VALUE(0x200F, 0, fn_800C755C),
    CMD(0x100A, 8),
    CMD_VALUE(0x200F, 0, fn_800C5FFC),
    CMD_VALUE(0x2005, 0, fn_800C6008),
    CMD_VALUE(0x2102, 2, 500),
    CMD(0x1104, 0),
    CMD(0x100A, 90),
    CMD_VALUE(0x201A, 0, fn_800C5F9C),
    CMD_VALUE(0x2102, 3, 500),
    CMD(0x1104, 0),
    CMD_VALUE(0x2005, 0, 0),
    CMD_VALUE(0x200F, 0, fn_800C5F90),
    CMD_VALUE(0x2005, 0, fn_800C6008),
    CMD_VALUE(0x2102, 2, 500),
    CMD(0x1104, 0),
    CMD(0x100A, 60),
    CMD_VALUE(0x2102, 3, 500),
    CMD(0x1104, 0),
    CMD_VALUE(0x2005, 0, 0),
    CMD_VALUE(0x200F, 0, fn_800C5F84),
    CMD_VALUE(0x2005, 0, fn_800C6008),
    CMD_VALUE(0x2102, 2, 500),
    CMD(0x1104, 0),
    CMD(0x100A, 60),
    CMD_VALUE(0x2102, 3, 500),
    CMD(0x1104, 0),
    CMD_VALUE(0x2005, 0, 0),
    CMD_VALUE(0x200F, 0, fn_800C5F78),
    CMD_VALUE(0x2005, 0, fn_800C6008),
    CMD_VALUE(0x2102, 2, 500),
    CMD(0x1104, 0),
    CMD(0x100A, 60),
    CMD_VALUE(0x200F, 0, fn_800C79C8),
    CMD_VALUE(0x2014, 0, fn_800C7994),
    CMD(0x100A, 4),
    CMD_VALUE(0x2102, 3, 500),
    CMD(0x1104, 0),
    CMD_VALUE(0x2005, 0, 0),
    CMD_VALUE(0x2102, 0, 0),
    CMD_VALUE(0x200F, 0, fn_800C7414),
    CMD_VALUE(0x200F, 0, fn_800C7960),
    CMD_VALUE(0x2014, 0, fn_800C792C),
    CMD_VALUE(0x2102, 1, 0),
    CMD_VALUE(0x200F, 0, fn_800C73F0),
    CMD_VALUE(0x200F, 0, fn_800C7884),
    CMD_VALUE(0x2102, 2, 300),
    END,
};

SECTION(".data") u32 lbl_8028D908[5] = {
    CMD_VALUE(0x2003, 0, &lbl_8027030C),
    CMD_VALUE(0x201A, 0, fn_800C5F34),
    END,
};

SECTION(".data") u8 lbl_8028D91C[60] = {
    0, 0, 0, 0, 2, 96, 1, 192, 1, 192, 0, 27, 0, 16, 2, 154, 1, 192, 0, 0, 0, 0, 0, 1, 0, 0, 6, 6, 6,
    6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 8, 8, 10, 12, 10, 8, 8, 0, 0, 0,
};

SECTION(".data") u8 lbl_8028D958[60] = {
    0, 0, 0, 2, 2, 96, 1, 192, 1, 192, 0, 27, 0, 16, 2, 154, 1, 192, 0, 0, 0, 0, 0, 0, 0, 0, 6, 6, 6,
    6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 0, 0, 21, 22, 21, 0, 0, 0, 0, 0,
};

SECTION(".data") u8 lbl_8028D994[60] = {
    0, 0, 0, 8, 2, 96, 1, 192, 1, 192, 0, 27, 0, 16, 2, 154, 1, 192, 0, 0, 0, 0, 0, 1, 0, 0, 6, 6, 6,
    6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 8, 8, 10, 12, 10, 8, 8, 0, 0, 0,
};

SECTION(".data") u8 lbl_8028D9D0[60] = {
    0, 0, 0, 4, 2, 96, 1, 192, 2, 18, 0, 56, 0, 22, 2, 96, 2, 18, 0, 0, 0, 0, 0, 1, 0, 0, 6, 6, 6, 6,
    6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 8, 8, 10, 12, 10, 8, 8, 0, 0, 0,
};

SECTION(".data") u8 lbl_8028DA0C[60] = {
    0, 0, 0, 20, 2, 96, 1, 192, 1, 192, 0, 27, 0, 16, 2, 154, 1, 192, 0, 0, 0, 0, 0, 1, 0, 0, 6, 6, 6,
    6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 8, 8, 10, 12, 10, 8, 8, 0, 0, 0,
};

/* .sdata */
SECTION(".sdata") const void *lbl_80366DA0 = fn_8000A358;
SECTION(".sdata") u8 lbl_80366DA4[0x4] = {0};

SECTION(".sdata") const void *lbl_80366DA8[2] = {
    lbl_802AEB10, 0,
};

SECTION(".sdata") u8 lbl_80366DB0[8] = {
    255, 0, 0, 0, 0, 0, 0, 0,
};

SECTION(".sdata") u8 lbl_80366DB8[8] = {
    1, 2, 4, 8, 0, 0, 0, 0,
};

SECTION(".sdata") const void *lbl_80366DC0[2] = {
    lbl_8026A588, 0,
};

SECTION(".sdata") const void *lbl_80366DC8[2] = {
    lbl_8026AB35, 0,
};

SECTION(".sdata") u8 lbl_80366DD0 = 255;
SECTION(".sdata") const void *lbl_80366DD4 = lbl_80311AF8;
SECTION(".sdata") u8 lbl_80366DD8 = 6;
SECTION(".sdata") const void *lbl_80366DDC = lbl_80311B04;

SECTION(".sdata") u8 lbl_80366DE0[8] = {
    1, 0, 0, 0, 0, 0, 0, 0,
};

SECTION(".sdata") u8 lbl_80366DE8 = 255;

SECTION(".sdata") u8 lbl_80366DE9[7] = {
    255, 0, 0, 0, 0, 0, 0,
};

SECTION(".sdata") const void *lbl_80366DF0[2] = {
    lbl_80367384, 0,
};

SECTION(".sdata") const void *lbl_80366DF8[2] = {
    lbl_80367420, 0,
};

SECTION(".sdata") f32 lbl_80366E00[2] = {
    96.0f, 0.0f,
};

SECTION(".sdata") u8 lbl_80366E08 = 50;

SECTION(".sdata") const void *lbl_80366E0C[2] = {
    lbl_803675E0, 0,
};

SECTION(".sdata") const void *lbl_80366E14[2] = {
    lbl_803675F4, 0,
};

SECTION(".sdata") const void *lbl_80366E1C[2] = {
    lbl_80367604, 0,
};

SECTION(".sdata") u8 lbl_80366E24 = 1;
SECTION(".sdata") u8 lbl_80366E25 = 1;

SECTION(".sdata") const void *lbl_80366E28[2] = {
    lbl_803677A0, 0,
};

SECTION(".sdata") const void *lbl_80366E30[2] = {
    lbl_803677F4, 0,
};

SECTION(".sdata") s16 lbl_80366E38[4] = {
    20, 0, 0, 0,
};

SECTION(".sdata") u8 lbl_80366E40 = 0;
SECTION(".sdata") u8 lbl_80366E41 = 0;
SECTION(".sdata") u8 lbl_80366E42 = 0;
SECTION(".sdata") u8 lbl_80366E43[0x5] = {0};

/* .sdata2 */
SECTION(".sdata2") extern const s32 lbl_80369D70 = -1;
SECTION(".sdata2") extern const s32 lbl_80369D74 = -1;

SECTION(".sdata2") extern const u8 lbl_80369D78[4] = {
    220, 0, 0, 0,
};

SECTION(".sdata2") extern const s32 lbl_80369D7C = 255;
SECTION(".sdata2") extern const s32 lbl_80369D80 = -1;
SECTION(".sdata2") extern const s32 lbl_80369D84 = 255;
SECTION(".sdata2") extern const s32 lbl_80369D88 = -1;
SECTION(".sdata2") extern const f32 lbl_80369D8C = 0.0f;
SECTION(".sdata2") extern const f32 lbl_80369D90 = 608.0f;
SECTION(".sdata2") extern const f32 lbl_80369D94 = 448.0f;
SECTION(".sdata2") extern const f32 lbl_80369D98 = -1.0f;
SECTION(".sdata2") extern const f32 lbl_80369D9C = 1.0f;
SECTION(".sdata2") extern const f32 lbl_80369DA0 = -23.0f;
SECTION(".sdata2") extern const f32 lbl_80369DA4 = -100.0f;
SECTION(".sdata2") extern const f32 lbl_80369DA8 = 100.0f;
