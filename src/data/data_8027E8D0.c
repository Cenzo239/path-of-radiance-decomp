#include "data/data.h"

void fn_80024390(void);
void fn_80024B6C(void);
void fn_80024D18(void);
void fn_80024D74(void);
void fn_800254B0(void);
void fn_800254DC(void);
void fn_800254EC(void);
void fn_80025528(void);
void fn_80025538(void);
void fn_80025548(void);
void fn_80025550(void);
void fn_80025558(void);
void fn_80025560(void);
void fn_80025568(void);
void fn_80025570(void);
void fn_80025578(void);
void fn_800255A8(void);
void fn_800255C4(void);
void fn_80025604(void);
void fn_8002560C(void);
void fn_800703DC(void);
void fn_800704F0(void);
void fn_800708B0(void);
void fn_80071B88(void);
void fn_80071F5C(void);
void fn_80072100(void);
void fn_800721A4(void);
void fn_800721AC(void);
void fn_800721D8(void);
void fn_80072238(void);
void fn_80072240(void);
void fn_80072250(void);
void fn_80072260(void);
void fn_80072270(void);
void fn_80072278(void);
void fn_80072298(void);
void fn_800722DC(void);
void fn_80072320(void);
void fn_80072328(void);
void fn_801F10D4(void);
void fn_801F1100(void);
void fn_801F1108(void);
void fn_801F1110(void);
void fn_801F11A4(void);
void fn_801F1644(void);
void fn_801F16A0(void);
void fn_801F16D4(void);
void fn_801F16EC(void);
void fn_801F1848(void);

extern const char lbl_8027F350[5];
extern const char lbl_8027F355[5];
extern const char lbl_8027F35A[5];
extern const char lbl_8027F35F[5];

/* .rodata */

SECTION(".rodata") extern const char lbl_8027E8D0[176] =
    "なし\0"
    "プレイヤー\0"
    "ＣＰ\0"
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    ", \0"
    " Ｇ\0"
    "MESS_REPO_PROFIT\0"
    "MESS_REPO_LOSS\0"
    "MESS_REPO_MONEY\0"
    "MESS_REPO_EXP\0"
    " Ｐ\0"
    "MESS_REPO_SCORE\0"
    "MESS_REPO_MVP\0"
    "－－－－\0"
    "MESS_REPO_JOIN\0"
    "MESS_REPO_DEAD";

SECTION(".rodata") extern const char lbl_8027E980[257] =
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

SECTION(".rodata") extern const char lbl_8027EA81[12] = "E_CreateSeq";
SECTION(".rodata") extern const char lbl_8027EA8D[10] = "E_OpenSeq";

SECTION(".rodata") extern const char lbl_8027EA97[225] =
    "E_SweepSeq\0"
    "MemoryCard::Close()\n\0"
    "MemoryCard::RawOpen()\n\0"
    "\0"
    "BMST\0"
    "MDST\0"
    "UNIP\0"
    "SOKO\0"
    "FWEP\0"
    "T  T\0"
    "MemoryCard::Open()\n\0"
    "MemoryCard::Delete()\n\0"
    "MemoryCard::Create()\n\0"
    "MemoryCard::Exist()\n\0"
    "MIND\0"
    "FM_TITLE\0"
    "%d/%02d/%02d %2d:%02d %s\0"
    "CRC:0x%08X\n";

SECTION(".rodata") extern const char lbl_8027EB78[80] =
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
    "ＣＰ";

SECTION(".rodata") extern const char lbl_8027EBC8[13] = "tut_data.bin";
SECTION(".rodata") extern const char lbl_8027EBD5[16] = "tut_data_en.bin";
SECTION(".rodata") extern const char lbl_8027EBE5[16] = "tut_data_de.bin";
SECTION(".rodata") extern const char lbl_8027EBF5[16] = "tut_data_fr.bin";
SECTION(".rodata") extern const char lbl_8027EC05[16] = "tut_data_es.bin";
SECTION(".rodata") extern const char lbl_8027EC15[16] = "tut_data_it.bin";
SECTION(".rodata") extern const char lbl_8027EC25[19] = "window/tutmenu.tpl";
SECTION(".rodata") extern const char lbl_8027EC38[22] = "window/tutmenu_en.tpl";
SECTION(".rodata") extern const char lbl_8027EC4E[22] = "window/tutmenu_de.tpl";
SECTION(".rodata") extern const char lbl_8027EC64[22] = "window/tutmenu_fr.tpl";
SECTION(".rodata") extern const char lbl_8027EC7A[22] = "window/tutmenu_es.tpl";
SECTION(".rodata") extern const char lbl_8027EC90[22] = "window/tutmenu_it.tpl";

SECTION(".rodata") extern const char lbl_8027ECA6[354] =
    "TutorialMenuProc\0"
    "SFX_SYS_CURSOR_WINDOW_MOVE2\0"
    "MH_TUT_TAG\0"
    "MH_TUT_ITEM\0"
    "SFX_SYS_CANCEL1\0"
    "MT_TAG_CAP\0"
    "MT_ITEM_CAP\0"
    "SFX_SYS_TUT_MOVE1\0"
    "SFX_SYS_CURSOR_WINDOW_MOVE1\0"
    "TutEntryCommon\0"
    "ComebackFunc\0"
    "SFX_SYS_MISS1\0"
    "SFX_SYS_SELECT3\0"
    "TUT_CHAPTER\0"
    "TUT_CATEGORY\0"
    "TUT_INITIAL\0"
    "TUT_DATA\0"
    "window/scrollbar.tpl\0"
    "AllPush\0"
    "AllPop\0"
    "MapReload\0"
    "UnitDispReload\0"
    "Startup\0"
    "Memory allocation failure";

SECTION(".rodata") extern const char lbl_8027EE08[257] =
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
    "日本語\0"
    "English\0"
    "German\0"
    "French\0"
    "Spanish\0"
    "Italian\0"
    "Dutch";

SECTION(".rodata") extern const char lbl_8027EF09[24] = "BMapAuxiliaryCursorProc";

SECTION(".rodata") extern const char lbl_8027EF21[687] =
    "BMapAuxiliaryProc\0"
    "MESS_CONFIRM_EXIT_AUXILIARY\0"
    "\0"
    "MESS_COMMON_HELP00\0"
    "MESS_AUXILIARY_HELP01\0"
    "MESS_AUXILIARY_HELP02\0"
    "MESS_AUXILIARY_HELP03\0"
    "MESS_AUXILIARY_HELP04\0"
    "MESS_AUXILIARY_HELP05\0"
    "SFX_SYS_SELECT1\0"
    "SFX_SYS_ENEMY_UNIT_SELECT1\0"
    "SFX_SYS_ENEMY_UNIT_CANCEL1\0"
    "SFX_SYS_CANCEL1\0"
    "MESS_AUXILIARY_HELP00\0"
    "SFX_SYS_WINDOW_OPEN1\0"
    "SFX_SYS_WINDOW_CLOSE1\0"
    "DefaultMenu\0"
    "MMM_ENDSALLY\0"
    "MH_BENDSALLY\0"
    "N/A\0"
    "DefaultMenuItem\0"
    "MBM_ENV\0"
    "MH_BMENV\0"
    "MBM_STAT\0"
    "MH_BMJKY\0"
    "MMM_ITEM_DISPOS\0"
    "MH_BOUTFIT\0"
    "MMM_VIEWMAP\0"
    "MH_BVIEWMAP\0"
    "MMM_CHDISPOS\0"
    "MH_BCHDISPOS\0"
    "MH_AUX_CHDISPOS_NG\0"
    "MMM_SELAUXILIARY\0"
    "MH_BSELAUXILIARY\0"
    "ヘルプデフォルト情報\0"
    "string constructor: n > max_size\n\0"
    "basic_string::length error.  Resizing out of range\n\0"
    "Memory allocation failure";

SECTION(".rodata") extern const char lbl_8027F1D0[128] =
    "ARAM::Reconstruct中...\n\0"
    "\0"
    "ARAM::Reconstruct時間=%dms\n\0"
    "/bf.cmp\0"
    "C%06X A%06X(%7d)%4d %s\n\0"
    "Total Size: %08X(%8d)\n\0"
    "Cell Count: %8d\n";

SECTION(".rodata") extern const u8 lbl_8027F250[0xC] = {0};

SECTION(".rodata") extern const void *const lbl_8027F25C[4] = {
    &lbl_8027F350, &lbl_8027F355, &lbl_8027F35A, &lbl_8027F35F,
};

SECTION(".rodata") extern const char lbl_8027F26C[206] =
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

SECTION(".rodata") extern const char lbl_8027F33A[14] = "E_ColorChange";
SECTION(".rodata") extern const char lbl_8027F348[8] = "E_CCCam";
SECTION(".rodata") extern const char lbl_8027F350[5] = "自軍";
SECTION(".rodata") extern const char lbl_8027F355[5] = "敵軍";
SECTION(".rodata") extern const char lbl_8027F35A[5] = "中立";
SECTION(".rodata") extern const char lbl_8027F35F[5] = "味方";
SECTION(".rodata") extern const char lbl_8027F364[5] = "E_CC";
SECTION(".rodata") extern const char lbl_8027F369[3] = "CC";
SECTION(".rodata") extern const char lbl_8027F36C[7] = "MCA_SW";
SECTION(".rodata") extern const char lbl_8027F373[7] = "MCA_LA";
SECTION(".rodata") extern const char lbl_8027F37A[7] = "MCA_AX";
SECTION(".rodata") extern const char lbl_8027F381[7] = "MCA_BW";
SECTION(".rodata") extern const char lbl_8027F388[7] = "MCA_FI";
SECTION(".rodata") extern const char lbl_8027F38F[7] = "MCA_TH";
SECTION(".rodata") extern const char lbl_8027F396[7] = "MCA_WD";
SECTION(".rodata") extern const char lbl_8027F39D[7] = "MCA_RD";
SECTION(".rodata") extern const char lbl_8027F3A4[7] = "MCA_KN";
SECTION(".rodata") extern const char lbl_8027F3AB[7] = "MNT_SW";
SECTION(".rodata") extern const char lbl_8027F3B2[7] = "MNT_LA";
SECTION(".rodata") extern const char lbl_8027F3B9[7] = "MNT_AX";
SECTION(".rodata") extern const char lbl_8027F3C0[7] = "MNT_BW";
SECTION(".rodata") extern const char lbl_8027F3C7[7] = "MNT_FI";
SECTION(".rodata") extern const char lbl_8027F3CE[7] = "MNT_TH";
SECTION(".rodata") extern const char lbl_8027F3D5[7] = "MNT_WD";
SECTION(".rodata") extern const char lbl_8027F3DC[7] = "MNT_RD";

SECTION(".rodata") extern const char lbl_8027F3E3[813] =
    "MNT_KN\0"
    "MNT_AWL\0"
    "GameController\0"
    "BGM_BTL_CLASS_CHANGE1\0"
    "EID_CLASSCHANGE\0"
    "zu/\0"
    "/\0"
    "_no.pak\0"
    ".tpl\0"
    "PID_IKE\0"
    "zbg/\0"
    "TEXT\0"
    "param.dbx\0"
    "roomFlag\0"
    "footEffect\0"
    "footSound\0"
    ".gs\0"
    ".g\0"
    ".ga\0"
    "l_hand\0"
    "r_hand\0"
    "\0"
    "+\0"
    "xwp/\0"
    ".cmp\0"
    "zdbx/\0"
    "jobList.dbx\0"
    "class\0"
    "JobList\0"
    "=\0"
    ".dbx\0"
    "model\0"
    "no_待機\0"
    "_prm.dbx\0"
    "texnum\0"
    "xcam/\0"
    "class_chg.dbx\0"
    "CameraAnime\0"
    "class_chg\0"
    "string compare: pos > len\n\0"
    "basic_string::substr pos out of range\n\0"
    "basic_string::assign pos out of range\0"
    "basic_string::append pos out of range\0"
    "string constructor: n > max_size\n\0"
    "string copy constructor: pos > str len\n\0"
    "basic_string::length error.  Resizing out of range\n\0"
    "Memory allocation failure\0"
    "basic_string::replace pos out of range\n\0"
    "basic_string::length error\n\0"
    "tree::insert length error\n\0"
    "MNT_CCADDN\0"
    "MNT_AWLH\0"
    "SFX_SYS_ATT_WINDOW_OPEN1\0"
    "SFX_SYS_ATT_WINDOW_CLOSE1\0"
    "SFX_SYS_SELECT3\0"
    "N/A\0"
    "DefaultMenuItem\0"
    "ヘルプデフォルト情報";

/* .data */

SECTION(".data") const void *lbl_8029A7F4[32] = {
    0, 0, fn_801F10D4, fn_800255C4, fn_801F11A4, fn_80072100, fn_800708B0, fn_801F1110, fn_801F1100,
    fn_801F1108, fn_8002560C, fn_80025604, fn_800704F0, fn_800703DC, fn_80024D74, fn_80024D18,
    fn_80024B6C, fn_800255A8, fn_80072328, fn_80072320, fn_800721D8, fn_800721AC, fn_800721A4,
    fn_80072298, fn_800722DC, fn_80072270, fn_80072278, fn_80072238, fn_80072240, fn_80072250,
    fn_80072260, fn_80071F5C,
};

SECTION(".data") const void *lbl_8029A874[21] = {
    0, 0, fn_800254DC, fn_801F16A0, fn_80025528, fn_800254B0, fn_800254EC, fn_80025538, fn_80024390,
    fn_801F1644, fn_801F16EC, fn_801F16D4, fn_80025548, fn_80025550, fn_80025558, fn_80025560,
    fn_80025568, fn_80025570, fn_80025578, fn_80071B88, fn_801F1848,
};

/* .sdata2 */
SECTION(".sdata2") extern const f32 lbl_8036B7CC = 5.0f;
SECTION(".sdata2") extern const f32 lbl_8036B7D0 = 0.01f;
SECTION(".sdata2") extern const f32 lbl_8036B7D4 = 0.017453292f;
