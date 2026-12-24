#include "data/data.h"

void fn_800AA1CC(void);
void fn_800AA208(void);
void fn_8013FE0C(void);
void fn_80168ED4(void);
void fn_80168F1C(void);
void fn_80168F54(void);
void fn_80168F90(void);
void fn_801690B0(void);

extern const char lbl_80277B99[39];
extern const char lbl_80278E24[2];
extern const char lbl_80278E26[2];
extern const char lbl_80278E28[2];
extern const char lbl_80278E2A[2];
extern const char lbl_80278E2C[5];
extern const char lbl_80278E31[11];
extern const char lbl_80278E3C[5];
extern const char lbl_80278E41[10];
extern const char lbl_80278E4B[5];
extern const char lbl_80278E50[7];
extern const char lbl_80278E57[5];
extern const char lbl_80278E5C[8];
extern const char lbl_80278E64[7];
extern const char lbl_80278E6B[6];
extern const char lbl_80278E71[8];
extern const char lbl_80278E79[8];
extern const char lbl_80278E81[4];
extern const char lbl_80278E85[5];
extern const char lbl_80278E8A[4];
extern const char lbl_80278E8E[11];
extern const char lbl_80278E99[11];
extern const char lbl_80278EA4[11];
extern const char lbl_80278EAF[15];
extern const char lbl_80278EBE[17];
extern const char lbl_80278ECF[10];
extern const char lbl_80278ED9[11];
extern const char lbl_80278EE4[9];
extern const char lbl_80278EED[5];
extern const char lbl_80279B1C[5];
extern const char lbl_80279B21[11];
extern const char lbl_80279B2C[56];
extern const char lbl_80279B64[6];
extern const char lbl_80279B6A[6];
extern const char lbl_80279B70[6];
extern const char lbl_80279B76[6];
extern const char lbl_80279B7C[6];
extern const char lbl_80279B82[6];
extern const char lbl_80279B88[9];
extern const char lbl_80279B91[9];
extern const char lbl_80279B9A[13];
extern const char lbl_80279BA7[11];
extern const char lbl_80279BB2[7];
extern const char lbl_80279BB9[10];
extern const char lbl_80279BC3[13];
extern const char lbl_80279BD0[13];
extern const char lbl_80279BDD[13];
extern const char lbl_80279BEA[10];
extern const char lbl_80279BF4[7];
extern const char lbl_80279BFB[10];
extern const char lbl_80279C05[10];
extern const char lbl_80279C0F[7];

/* .rodata */

SECTION(".rodata") extern const u32 lbl_80277B10[27] = {
    CMD_VALUE(0x2003, 0, &lbl_80277B99),
    CMD_VALUE(0x2004, 0, fn_80168ED4),
    CMD_VALUE(0x200F, 0, fn_80168F1C),
    CMD_VALUE(0x201A, 0, fn_80168F54),
    CMD_VALUE(0x200F, 0, fn_80168F90),
    CMD_VALUE(0x2005, 0, fn_8013FE0C),
    CMD_VALUE(0x2102, 7, 180),
    CMD_VALUE(0x200F, 0, fn_800AA1CC),
    CMD(0x1001, 0),
    CMD_VALUE(0x200F, 0, fn_801690B0),
    CMD(0x100A, 0),
    CMD(0x100C, 0),
    CMD(0x1001, 1),
    CMD_VALUE(0x2102, 7, 180),
    CMD_VALUE(0x200F, 0, fn_800AA208),
    END,
};

SECTION(".rodata") extern const char lbl_80277B7C[29] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ";

SECTION(".rodata") extern const char lbl_80277B99[39] =
    "BasesTestProc\0"
    "ユニットを選択して下さい";

SECTION(".rodata") extern const char lbl_80277BC0[80] =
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
    "なし\0"
    "プレイヤー\0"
    "ＣＰ";

SECTION(".rodata") extern const char lbl_80277C10[13] = "E_BasesToken";
SECTION(".rodata") extern const char lbl_80277C1D[10] = "BasesProc";
SECTION(".rodata") extern const char lbl_80277C27[15] = "BasesXinfoProc";

SECTION(".rodata") extern const char lbl_80277C36[554] =
    "BasesUlistProc\0"
    "RestoreSallyDisposition\0"
    "FinalDisposition\0"
    "SFX_SYS_SELECT1\0"
    "E_Talk\0"
    "MESS_CONFIRM_EXIT_BASES\0"
    "MESS_COMMON_HELP00\0"
    "MESS_COMMON_HELP01\0"
    "shop/shopitem_n.bin\0"
    "shop/shopitem_h.bin\0"
    "shop/shopitem_m.bin\0"
    "\0"
    "BGM_SELECT1\0"
    "MESS_COMMON_HELP02\0"
    "DefaultMenu\0"
    "MMM_EDIT_SKL\0"
    "MH_BSKILL\0"
    "N/A\0"
    "DefaultMenuItem\0"
    "MMM_ASSIGN_EXP\0"
    "MH_BEXP\0"
    "MMM_READY\0"
    "MH_BFIN\0"
    "MMM_SAVE\0"
    "MH_BSAVE\0"
    "MH_MC_CERTITY_NG\0"
    "MMM_OUTFIT\0"
    "MH_BPREP\0"
    "MMM_EDUCATE\0"
    "MH_BGROW\0"
    "MMM_CONVERSATION\0"
    "MH_BCONV\0"
    "MH_INFO_NG\0"
    "MMM_BYELL\0"
    "MH_BSUP\0"
    "MH_YELL_NG\0"
    "basic_string::length error.  Resizing out of range\n\0"
    "Memory allocation failure";

SECTION(".rodata") extern const u8 lbl_80277E60[0x40] = {0};

SECTION(".rodata") extern const char lbl_80277EA0[80] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "日本語\0"
    "English\0"
    "German\0"
    "French\0"
    "Spanish\0"
    "Italian\0"
    "Dutch";

SECTION(".rodata") extern const char lbl_80277EF0[9] = "E_Jyokyo";
SECTION(".rodata") extern const char lbl_80277EF9[12] = "E_JyokyoMap";

SECTION(".rodata") extern const char lbl_80277F05[379] =
    "E_JyokyoMapCapture\0"
    "window/jyokyo.cms\0"
    "SFX_SYS_STATE_WINDOW_SELECT1\0"
    "SFX_SYS_CANCEL1\0"
    "SFX_SYS_STATE_WINDOW_MOVE1\0"
    "SFX_SYS_STATE_WINDOW_OPEN1\0"
    "E_TutEvent\0"
    "\0"
    "root\0"
    "MD_PLAYER\0"
    "MD_BROTHER\0"
    "MD_ENEMY\0"
    "MD_THIRD\0"
    "#P%03x%s\0"
    "MP_LV\0"
    "%2d\0"
    "MP_HP\0"
    "/%2d\0"
    "MP_IDO\0"
    "MP_WGT\0"
    "MD_PLAYCNT\0"
    "MD_PCNT\0"
    "MD_PLAYTIME\0"
    "%02d\0"
    ":\0"
    "#P027\0"
    "MD_LEADER\0"
    "　#P028\0"
    "MD_TOMAP\0"
    "#P035\0"
    "MD_CUR\0"
    "MD_RTN\0"
    "MD_TURN\0"
    "MD_MONEY\0"
    "%7d\0"
    "%7d#C19Ｇ\0"
    "EID_POINT_APP";

SECTION(".rodata") extern const char lbl_80278080[257] =
    "日本語\0"
    "English\0"
    "German\0"
    "French\0"
    "Spanish\0"
    "Italian\0"
    "Dutch\0"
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
    "Hide";

SECTION(".rodata") extern const char lbl_80278181[17] = "E_BasesPopupHelp";
SECTION(".rodata") extern const char lbl_80278192[16] = "BasesOutfitProc";
SECTION(".rodata") extern const char lbl_802781A2[16] = "AmulMetamorDesc";

SECTION(".rodata") extern const char lbl_802781B2[1478] =
    "AmulMetamorForTradeDesc\0"
    "ISHOP_ITEMS_Cxx\0"
    "ISHOP_ITEMS_C%02d\0"
    "WSHOP_ITEMS_Cxx\0"
    "WSHOP_ITEMS_C%02d\0"
    "MESS_OUTFIT_IDROP_HELP00\0"
    "MH_IDROP_F01\0"
    "MESS_CONFIRM_ITEMDROP\0"
    "MESS_COMMON_HELP00\0"
    "SFX_SYS_SELECT1\0"
    "SFX_SYS_CANCEL1\0"
    "MESS_OUTFIT_HELP01\0"
    "RID_WAREHOUSE_PLATE\0"
    "MH_YUSO_STORE_F01\0"
    "MH_YUSO_STORE_F02\0"
    "MESS_OUTFIT_YUSO_HELP02\0"
    "MH_YUSO_CHECK_F02\0"
    "MESS_OUTFIT_YUSO_HELP01\0"
    "MESS_OUTFIT_YUSO_HELP01N\0"
    "MESS_OUTFIT_YUSO_HELP00\0"
    "MESS_OUTFIT_SELECTUNIT\0"
    "MESS_CONFIRM_ITEMUSE\0"
    "MESS_OUTFIT_IUSE_HELP00\0"
    "MESS_OUTFIT_SELECTIUSE\0"
    "MH_IUSE_F01\0"
    "SFX_SYS_MISS1\0"
    "SFX_SYS_EQUIP_OFF1\0"
    "MESS_OUTFIT_IDEQUIP_HELP00\0"
    "SFX_SYS_EQUIP_ON1\0"
    "MESS_OUTFIT_IEQUIP_HELP00\0"
    "MESS_OUTFIT_ITRADE_HELP01\0"
    "MESS_OUTFIT_ITRADE_HELP01N\0"
    "SFX_SYS_INFO_WINDOW_SELECT1\0"
    "MH_ITRADE_F01\0"
    "MH_ITRADE_F02\0"
    "MESS_OUTFIT_ITRADE_HELP00\0"
    "MESS_OUTFIT_HELP00\0"
    "\0"
    "DefaultMenu\0"
    "MMM_SHOP\0"
    "MH_BSHOP\0"
    "N/A\0"
    "DefaultMenuItem\0"
    "MESS_OUTFIT_HELP02\0"
    "MMM_FSHOP\0"
    "MH_BFSHOP\0"
    "MH_FSHOP_FORGED_NG\0"
    "MMM_SSHOP\0"
    "MH_BSSHOP\0"
    "MMM_ISHOP\0"
    "MH_BISHOP\0"
    "MMM_WSHOP\0"
    "MH_BWSHOP\0"
    "MMM_IDROP\0"
    "MH_BDROP\0"
    "MH_IDROP_F00\0"
    "MMM_IUSE\0"
    "MH_BUSE\0"
    "MH_IUSE_F00\0"
    "MMM_IDEQUIP\0"
    "MH_BDEQ\0"
    "MH_IDEQUIP_F00\0"
    "MMM_IEQUIP\0"
    "MH_BEQ\0"
    "MH_IEQUIP_F00\0"
    "MMM_STORE_ALL\0"
    "MH_BSTORE_ALL\0"
    "MH_IWAREHOUSE_F00\0"
    "MH_YUSO_STORE_F00\0"
    "MMM_YUSO\0"
    "MH_BYUT\0"
    "MMM_LIST\0"
    "MH_BLTRADE\0"
    "MH_LTRADE_F00\0"
    "MMM_ITRADE\0"
    "MH_BITRADE\0"
    "MH_ITRADE_F00\0"
    "ヘルプデフォルト情報\0"
    "－－－－－－－\0"
    "window/icon.tpl\0"
    "MESS_OUTFIT_CAPACITY\0"
    "#C02%3d#C0c／%3d\0"
    "MESS_OUTFIT_NUM\0"
    "SFX_SYS_CURSOR_WINDOW_MOVE2\0"
    "MMM_CHECK\0"
    "MH_BCHECK\0"
    "MH_YUSO_CHECK_F00\0"
    "MMM_STORE\0"
    "MH_BSTORE\0"
    "basic_string::length error.  Resizing out of range\n\0"
    "Memory allocation failure";

SECTION(".rodata") extern const char lbl_80278778[8] =
    "wb\0"
    "\0"
    "rb";

SECTION(".rodata") extern const char lbl_80278780[80] =
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "日本語\0"
    "English\0"
    "German\0"
    "French\0"
    "Spanish\0"
    "Italian\0"
    "Dutch\0"
    "-\0"
    "C\0"
    "B\0"
    "A";

SECTION(".rodata") extern const char lbl_802787D0[104] =
    "BasesUnitSkillListAnimProc\0"
    "SFX_SYS_CURSOR_WINDOW_MOVE1\0"
    "SFX_SYS_CAPACITY_DOWN1\0"
    "SFX_SYS_CAPACITY_UP1\0"
    "#E%s";

SECTION(".rodata") extern const char lbl_80278838[104] =
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "SFX_SYS_ALLOT_EVENT_EXP1\0"
    "MESS_EDU_EXP_BONUS\0"
    "P\0"
    "+\0"
    "BMI_LV\0"
    "%2d\0"
    "BMI_EX\0"
    "－－";

SECTION(".rodata") extern const char lbl_802788A0[17] = "window/arrow.tpl";

SECTION(".rodata") extern const char lbl_802788B8[206] =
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
    "Hide";

SECTION(".rodata") extern const char lbl_80278986[13] = "E_DamageIcon";
SECTION(".rodata") extern const char lbl_80278993[14] = "E_OnBtWinProc";
SECTION(".rodata") extern const char lbl_802789A1[13] = "E_OnBtWindow";

SECTION(".rodata") extern const char lbl_802789AE[66] =
    "E_OnBtGain\0"
    "E_OnBtString\0"
    "SFX_SYS_HP_RECOVER1\0"
    "window/onbt.cms";

SECTION(".rodata") extern const char lbl_802789F0[29] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ";

SECTION(".rodata") extern const char lbl_80278A0D[395] =
    "BasesYellProc\0"
    "MESS_YELL_ASK_YELL\0"
    "MH_YELL_SELUNIT\0"
    "MH_YELL_NOUNIT_NG\0"
    "MH_YELL_MAXYELL_NG\0"
    "MH_YELL_NOREL_NG\0"
    "SFX_SYS_SELECT1\0"
    "SFX_SYS_CANCEL1\0"
    "MESS_YELL_ASK_TGTUNIT\0"
    "MESS_YELL_HELP00\0"
    "MH_YELL_NOYELL_NG\0"
    "MESS_YELL_ASK_SELUNIT\0"
    "MESS_YELL_HELP01\0"
    "MESS_ASK_SELUNIT\0"
    "\0"
    "mess/yell.m\0"
    "SFX_SYS_CURSOR_WINDOW_MOVE1\0"
    "Ａ\0"
    "Ｂ\0"
    "Ｃ\0"
    "－\0"
    "#E%s\0"
    "？？？\0"
    "Memory allocation failure\0"
    "basic_string::length error.  Resizing out of range\n";

SECTION(".rodata") extern const s32 lbl_80278B98[4] = {
    0, 1, 0, 0,
};

SECTION(".rodata") extern const s32 lbl_80278BA8[4] = {
    0, 1, 0, 0,
};

SECTION(".rodata") extern const char lbl_80278BB8[440] =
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
    "SFX_SYS_SELECT4\0"
    "SFX_SYS_CANCEL1\0"
    "JID_ARMOR\0"
    "MMM_ORDER\0"
    "MMM_DEMAND\0"
    "DefaultMenu\0"
    "SFX_SYS_SELECT1\0"
    "MM_OS\0"
    "MM_DS\0"
    "MH_OS\0"
    "MH_DS\0"
    "DefaultMenuItem\0"
    "N/A\0"
    "MM_OM\0"
    "MM_DM\0"
    "MH_OM\0"
    "MH_DM\0"
    "MM_ON\0"
    "MM_DN\0"
    "MH_ON\0"
    "MH_DN\0"
    "MM_DE\0"
    "MH_DE\0"
    "MM_OF\0"
    "MH_OF\0"
    "ヘルプデフォルト情報";

SECTION(".rodata") extern const void *const lbl_80278D70[28] = {
    &lbl_80278E24, &lbl_80278E26, &lbl_80278E28, &lbl_80278E2A, &lbl_80278E2C, &lbl_80278E31,
    &lbl_80278E3C, &lbl_80278E41, &lbl_80278E4B, &lbl_80278E50, &lbl_80278E57, &lbl_80278E5C,
    &lbl_80278E64, &lbl_80278E6B, &lbl_80278E71, &lbl_80278E79, &lbl_80278E81, &lbl_80278E85,
    &lbl_80278E8A, &lbl_80278E8E, &lbl_80278E99, &lbl_80278EA4, &lbl_80278EAF, &lbl_80278EBE,
    &lbl_80278ECF, &lbl_80278ED9, &lbl_80278EE4, &lbl_80278EED,
};

SECTION(".rodata") extern const u8 lbl_80278DE0[68] = {
    0, 9, 0, 10, 0, 11, 0, 31, 0, 30, 0, 32, 0, 33, 0, 34, 0, 35, 0, 36, 0, 37, 0, 38, 0, 39, 255, 255,
    0, 0, 0, 0, 67, 52, 0, 0, 67, 135, 0, 0, 66, 180, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 63, 128, 0, 0, 191,
    128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};

SECTION(".rodata") extern const char lbl_80278E24[2] = "-";
SECTION(".rodata") extern const char lbl_80278E26[2] = "C";
SECTION(".rodata") extern const char lbl_80278E28[2] = "B";
SECTION(".rodata") extern const char lbl_80278E2A[2] = "A";
SECTION(".rodata") extern const char lbl_80278E2C[5] = "なし";
SECTION(".rodata") extern const char lbl_80278E31[11] = "プレイヤー";
SECTION(".rodata") extern const char lbl_80278E3C[5] = "ＣＰ";
SECTION(".rodata") extern const char lbl_80278E41[10] = "Terminate";
SECTION(".rodata") extern const char lbl_80278E4B[5] = "Skip";
SECTION(".rodata") extern const char lbl_80278E50[7] = "Opened";
SECTION(".rodata") extern const char lbl_80278E57[5] = "Mine";
SECTION(".rodata") extern const char lbl_80278E5C[8] = "Fragile";
SECTION(".rodata") extern const char lbl_80278E64[7] = "Unused";
SECTION(".rodata") extern const char lbl_80278E6B[6] = "Torch";
SECTION(".rodata") extern const char lbl_80278E71[8] = "Shooter";
SECTION(".rodata") extern const char lbl_80278E79[8] = "Unused2";
SECTION(".rodata") extern const char lbl_80278E81[4] = "Pit";
SECTION(".rodata") extern const char lbl_80278E85[5] = "Rock";
SECTION(".rodata") extern const char lbl_80278E8A[4] = "Tmp";
SECTION(".rodata") extern const char lbl_80278E8E[11] = "DoorOpened";
SECTION(".rodata") extern const char lbl_80278E99[11] = "RoofOpened";
SECTION(".rodata") extern const char lbl_80278EA4[11] = "TBoxOpened";
SECTION(".rodata") extern const char lbl_80278EAF[15] = "VillageVisited";
SECTION(".rodata") extern const char lbl_80278EBE[17] = "VillageDestroyed";
SECTION(".rodata") extern const char lbl_80278ECF[10] = "FalledPit";
SECTION(".rodata") extern const char lbl_80278ED9[11] = "FalledRock";
SECTION(".rodata") extern const char lbl_80278EE4[9] = "Animated";
SECTION(".rodata") extern const char lbl_80278EED[5] = "Hide";
SECTION(".rodata") extern const char lbl_80278EF2[10] = "E_MuBlend";
SECTION(".rodata") extern const char lbl_80278EFC[13] = "E_MuTransfer";
SECTION(".rodata") extern const char lbl_80278F09[9] = "E_MuFlag";
SECTION(".rodata") extern const char lbl_80278F12[9] = "E_MuFoot";
SECTION(".rodata") extern const char lbl_80278F1B[13] = "E_MuRotation";
SECTION(".rodata") extern const char lbl_80278F28[10] = "E_MuQuake";
SECTION(".rodata") extern const char lbl_80278F32[10] = "E_MuFlash";
SECTION(".rodata") extern const char lbl_80278F3C[16] = "E_MuColorChange";
SECTION(".rodata") extern const char lbl_80278F4C[11] = "E_MuBounce";
SECTION(".rodata") extern const char lbl_80278F57[10] = "E_MuThrow";
SECTION(".rodata") extern const char lbl_80278F61[12] = "E_MuTraject";
SECTION(".rodata") extern const char lbl_80278F6D[11] = "E_UnitAway";
SECTION(".rodata") extern const char lbl_80278F78[11] = "E_UnitWalk";
SECTION(".rodata") extern const char lbl_80278F83[9] = "E_MuPush";
SECTION(".rodata") extern const char lbl_80278F8C[11] = "E_MuTackle";
SECTION(".rodata") extern const char lbl_80278F97[9] = "E_MuResc";
SECTION(".rodata") extern const char lbl_80278FA0[12] = "E_MuDropOff";
SECTION(".rodata") extern const char lbl_80278FAC[9] = "E_MuWarp";
SECTION(".rodata") extern const char lbl_80278FB5[14] = "E_MuTransform";

SECTION(".rodata") extern const char lbl_80278FC3[2045] =
    "E__MuDead\0"
    "\0"
    "SFX_BMP_FADE_DIE_AWAY1\0"
    "EID_TRANS\0"
    "変身時の鳴き声(%s)\n\0"
    "JID_LION\0"
    "SFX_BMP_FUSION_LION1\0"
    "JID_TIGER\0"
    "SFX_BMP_FUSION_TIGER1\0"
    "JID_CAT\0"
    "SFX_BMP_FUSION_CAT1\0"
    "JID_CAT/F\0"
    "JID_BLACKDRAGON\0"
    "SFX_BMP_FUSION_DRAGON1\0"
    "JID_BLACKDRAGON/F\0"
    "JID_WHITEDRAGON\0"
    "JID_WHITEDRAGON/F\0"
    "JID_REDDRAGON\0"
    "JID_REDDRAGON/F\0"
    "JID_HAWK\0"
    "SFX_BMP_FUSION_HAWK1\0"
    "JID_HAWK_TIB\0"
    "JID_CROW\0"
    "SFX_BMP_FUSION_CROW1\0"
    "JID_CROW_NES\0"
    "JID_HERON\0"
    "SFX_BMP_FUSION_HERON1\0"
    "JID_HERON_W\0"
    "JID_HERON_W/F\0"
    "EID_RESCUE\0"
    "EID_WARP\0"
    "EID_BUCHIKAMASHI\0"
    "EID_TACKLE\0"
    "SFX_BMP_DAMAGE_TACKLE1\0"
    "SFX_BMP_MOVE_BIRD1_FLY2\0"
    "JID_PEGASUSKNIGHT/F\0"
    "JID_FALCONKNIGHT/F\0"
    "JID_FALCONKNIGHT_E/F\0"
    "SFX_BMP_MOVE_BIRD2_FLY2\0"
    "JID_DRAGONKNIGHT\0"
    "JID_DRAGONKNIGHT/F\0"
    "JID_DRAGONMASTER\0"
    "JID_DRAGONMASTER/F\0"
    "SFX_BMP_MOVE_BIRD3_FLY2\0"
    "SFX_BMP_MOVE_BIRD4_FLY2\0"
    "SFX_BMP_MOVE_BIRD5_FLY2\0"
    "SFX_BMP_MOVE_BIRD6_FLY2\0"
    "PID_ASHNARD\0"
    "飛行音開始(%s)\n\0"
    "飛行音停止(%s)\n\0"
    "sw1\0"
    "sw2\0"
    "sp1\0"
    "sp2\0"
    "ax1\0"
    "ax2\0"
    "bw1\0"
    "bw2\0"
    "ex1\0"
    "ex2\0"
    "ja1\0"
    "ja2\0"
    "ha1\0"
    "ha2\0"
    "SFX_BMP_MOVE_WATER1\0"
    "SFX_BMP_MOVE_WATER2\0"
    "SFX_BMP_MOVE_SAND1\0"
    "SFX_BMP_MOVE_SAND2\0"
    "SFX_BMP_MOVE_SNOW1\0"
    "SFX_BMP_MOVE_SNOW2\0"
    "足音フラグ(SFX_BMP_MOVE_HORSE1)\0"
    "SFX_BMP_MOVE_HORSE1\0"
    "JID_VALKYRIE/F\0"
    "足音フラグ(SFX_BMP_MOVE_HORSE3)\0"
    "SFX_BMP_MOVE_HORSE3\0"
    "足音フラグ(SFX_BMP_MOVE_HUMAN2)\0"
    "SFX_BMP_MOVE_HUMAN2\0"
    "足音フラグ(SFX_BMP_MOVE_BIRD6_FLY1)\0"
    "SFX_BMP_MOVE_BIRD6_FLY1\0"
    "足音フラグ(SFX_BMP_MOVE_BIRD1_FLY1)\0"
    "SFX_BMP_MOVE_BIRD1_FLY1\0"
    "足音フラグ(SFX_BMP_MOVE_BIRD2_FLY1)\0"
    "SFX_BMP_MOVE_BIRD2_FLY1\0"
    "JID_BIRD_HE\0"
    "JID_BIRD_HE_W\0"
    "JID_BIRD_HE_W/F\0"
    "足音フラグ(SFX_BMP_MOVE_BIRD3_FLY1)\0"
    "SFX_BMP_MOVE_BIRD3_FLY1\0"
    "JID_BIRD_HA\0"
    "足音フラグ(SFX_BMP_MOVE_BIRD5_FLY1)\0"
    "SFX_BMP_MOVE_BIRD5_FLY1\0"
    "足音フラグ(SFX_BMP_MOVE_BIRD4_FLY1)\0"
    "SFX_BMP_MOVE_BIRD4_FLY1\0"
    "足音フラグ(SFX_BMP_MOVE_BEAST2)\0"
    "SFX_BMP_MOVE_BEAST2\0"
    "JID_BEAST_L\0"
    "足音フラグ(SFX_BMP_MOVE_HUMAN4)\0"
    "SFX_BMP_MOVE_HUMAN4\0"
    "足音フラグ(SFX_BMP_MOVE_BEAST1)\0"
    "SFX_BMP_MOVE_BEAST1\0"
    "足音フラグ(SFX_BMP_MOVE_DRAGON1)\0"
    "SFX_BMP_MOVE_DRAGON1\0"
    "PID_BLACKKNIGHT\0"
    "JID_WARRIOR\0"
    "JID_BERSERKER\0"
    "JID_BANDIT\0"
    "JID_HERO_G\0"
    "/F\0"
    "JID_CHILD\0"
    "JID_DRAGON_R/F\0"
    "足音フラグ(SFX_BMP_MOVE_HUMAN1)\0"
    "SFX_BMP_MOVE_HUMAN1\0"
    "足音フラグ(SFX_BMP_MOVE_HUMAN3)\0"
    "SFX_BMP_MOVE_HUMAN3\0"
    "%s : frame = %f\n\0"
    "@2ユニットフラグ管理起動 %s@1\n";

SECTION(".rodata") extern const u8 lbl_802797C0[0xC] = {0};

SECTION(".rodata") extern const char lbl_802797CC[227] =
    "\0"
    "\0"
    "\0"
    "\0"
    "\0"
    "\0"
    "\0"
    "\0"
    "\0"
    "\0"
    "\0"
    "\0"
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
    "E_MapFog";

SECTION(".rodata") extern const char lbl_802798AF[11] = "E_MapQuake";

SECTION(".rodata") extern const char lbl_802798BA[22] =
    "E_MapLight\0"
    "E_MapAlpha";

SECTION(".rodata") extern const char lbl_802798D0[48] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "TBL_STEALITEMS";

struct lbl_80279900_t {
    const void *f0[3];
    s32 f1[3];
    s16 f2[30];
    s32 f3;
    s16 f4[22];
    s32 f5[6];
    s16 f6[14];
    s32 f7[2];
    s16 f8[2];
    s32 f9[2];
    s16 f10[8];
    s32 f11[2];
    s16 f12[6];
    f32 f13[54];
    const void *f14[21];
};
SECTION(".rodata") extern const struct lbl_80279900_t lbl_80279900 = {
    {&lbl_80279B1C, &lbl_80279B21, &lbl_80279B2C},
    {-1, -1, -1},
    {12, -1, 9, -1, 11, 8, 12, 16, 9, -1, 11, 8, 13, -1, 9, 14, 11, 8, -1, -1, 9, 14, 11, 8, 15, -1, 9, 14, 11, 8},
    -65520,
    {9, 14, 11, 8, -1, -1, 9, 14, 11, 8, -1, -1, 9, 14, 11, 8, 20, 19, -1, -1, -1, -1},
    {-65517, -1, -1, -65517, -65522, -1},
    {20, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1},
    {-65522, -1},
    {20, 21},
    {-65514, -1},
    {20, 21, -1, -1, -1, -1, 20, 21},
    {-65522, -1},
    {20, 21, -1, -1, -1, -1},
    {299.0f, 298.0f, 298.0f, 298.0f, 298.0f, 298.0f, 51.0f, 37.0f, 46.0f, 72.0f, 102.0f, 47.0f, 63.0f, 31.0f, 98.0f, 3.0f, 20.0f, 58.0f, 99.0f, 88.0f, 39.0f, 91.0f, 148.0f, 54.0f, 127.0f, 28.0f, 56.0f, 7.0f, 28.0f, 38.0f, 112.0f, 91.0f, 27.0f, 76.0f, 150.0f, 47.0f, 116.0f, 28.0f, 64.0f, 4.0f, 27.0f, 42.0f, 99.0f, 88.0f, 39.0f, 91.0f, 148.0f, 54.0f, 127.0f, 28.0f, 56.0f, 7.0f, 28.0f, 38.0f},
    {&lbl_80279B64, &lbl_80279B6A, &lbl_80279B70, &lbl_80279B76, &lbl_80279B7C, &lbl_80279B82, &lbl_80279B88, &lbl_80279B91, &lbl_80279B9A, &lbl_80279BA7, &lbl_80279BA7, &lbl_80279BB2, &lbl_80279BB9, &lbl_80279BC3, &lbl_80279BD0, &lbl_80279BDD, &lbl_80279BEA, &lbl_80279BF4, &lbl_80279BFB, &lbl_80279C05, &lbl_80279C0F},
};

SECTION(".rodata") extern const char lbl_80279B1C[5] = "なし";
SECTION(".rodata") extern const char lbl_80279B21[11] = "プレイヤー";

SECTION(".rodata") extern const char lbl_80279B2C[56] =
    "ＣＰ\0"
    "日本語\0"
    "English\0"
    "German\0"
    "French\0"
    "Spanish\0"
    "Italian\0"
    "Dutch";

SECTION(".rodata") extern const char lbl_80279B64[6] = "#P027";
SECTION(".rodata") extern const char lbl_80279B6A[6] = "#P028";
SECTION(".rodata") extern const char lbl_80279B70[6] = "#P02B";
SECTION(".rodata") extern const char lbl_80279B76[6] = "#P02A";
SECTION(".rodata") extern const char lbl_80279B7C[6] = "#P033";
SECTION(".rodata") extern const char lbl_80279B82[6] = "#P032";
SECTION(".rodata") extern const char lbl_80279B88[9] = "MBM_STAT";
SECTION(".rodata") extern const char lbl_80279B91[9] = "MD_NOACT";
SECTION(".rodata") extern const char lbl_80279B9A[13] = "MD_ELSE_UNIT";
SECTION(".rodata") extern const char lbl_80279BA7[11] = "MD_MAPMENU";
SECTION(".rodata") extern const char lbl_80279BB2[7] = "MP_IDO";
SECTION(".rodata") extern const char lbl_80279BB9[10] = "MD_STATUS";
SECTION(".rodata") extern const char lbl_80279BC3[13] = "MD_SAVE_HANI";
SECTION(".rodata") extern const char lbl_80279BD0[13] = "MD_FREE_HANI";
SECTION(".rodata") extern const char lbl_80279BDD[13] = "MD_DISP_HANI";
SECTION(".rodata") extern const char lbl_80279BEA[10] = "MMM_ORDER";
SECTION(".rodata") extern const char lbl_80279BF4[7] = "MD_RTN";
SECTION(".rodata") extern const char lbl_80279BFB[10] = "MD_DECIDE";
SECTION(".rodata") extern const char lbl_80279C05[10] = "MD_CANCEL";
SECTION(".rodata") extern const char lbl_80279C0F[7] = "MD_HLP";

SECTION(".rodata") extern const char lbl_80279C16[42] =
    "E_CtrlInfo\0"
    "window/ctrlinfo.cms\0"
    "#P034";

/* .sdata2 */
SECTION(".sdata2") extern const f32 lbl_8036ACF0 = 20.0f;
SECTION(".sdata2") extern const f32 lbl_8036ACF4 = 16.0f;
SECTION(".sdata2") extern const f32 lbl_8036ACF8 = 1.0f;
SECTION(".sdata2") extern const f32 lbl_8036ACFC = 0.05f;
SECTION(".sdata2") extern const f32 lbl_8036AD00 = 255.0f;
SECTION(".sdata2") extern const f32 lbl_8036AD04 = 4.0f;
SECTION(".sdata2") extern const f32 lbl_8036AD08 = 2.0f;
SECTION(".sdata2") extern const f32 lbl_8036AD0C = 8.0f;
SECTION(".sdata2") extern const f64 lbl_8036AD10 = 4503599627370496.0;
SECTION(".sdata2") extern const f32 lbl_8036AD18 = 0.25f;
SECTION(".sdata2") extern const f32 lbl_8036AD1C = 1.5f;
SECTION(".sdata2") extern const f32 lbl_8036AD20 = 16.666666f;
SECTION(".sdata2") extern const f32 lbl_8036AD24 = 5.0f;
SECTION(".sdata2") extern const f32 lbl_8036AD28 = 10.0f;
SECTION(".sdata2") extern const f32 lbl_8036AD2C = 180.0f;
SECTION(".sdata2") extern const f32 lbl_8036AD30 = 0.017453292f;
SECTION(".sdata2") extern const f32 lbl_8036AD34 = -1.0f;
SECTION(".sdata2") extern const f32 lbl_8036AD38 = 0.3f;
SECTION(".sdata2") extern const f32 lbl_8036AD3C = -0.5f;
SECTION(".sdata2") extern const f32 lbl_8036AD40 = 0.01f;
SECTION(".sdata2") extern const f32 lbl_8036AD44 = 256.0f;
SECTION(".sdata2") extern const f32 lbl_8036AD48 = 360.0f;
SECTION(".sdata2") extern const f64 lbl_8036AD50 = 4503601774854144.0;
