#include "data/data.h"

void fn_800AA1CC(void);
void fn_800AA208(void);
void fn_8012F154(void);
void fn_8012F274(void);
void fn_8012FE1C(void);
void fn_8013196C(void);
void fn_80131AA8(void);
void fn_80131B24(void);
void fn_80131B9C(void);
void fn_80131C78(void);
void fn_80131F70(void);
void fn_80132018(void);
void fn_801320B8(void);
void fn_80132B58(void);
void fn_80132BA0(void);
void fn_80132BD8(void);
void fn_80132C14(void);
void fn_80132C5C(void);
void fn_80132CDC(void);
void fn_8013FE0C(void);

extern const char lbl_80275740[5];
extern const char lbl_80275745[11];
extern const char lbl_80275750[5];
extern const char lbl_80275755[10];
extern const char lbl_8027575F[5];
extern const char lbl_80275764[7];
extern const char lbl_8027576B[5];
extern const char lbl_80275770[8];
extern const char lbl_80275778[7];
extern const char lbl_8027577F[6];
extern const char lbl_80275785[8];
extern const char lbl_8027578D[8];
extern const char lbl_80275795[4];
extern const char lbl_80275799[5];
extern const char lbl_8027579E[4];
extern const char lbl_802757A2[11];
extern const char lbl_802757AD[11];
extern const char lbl_802757B8[11];
extern const char lbl_802757C3[15];
extern const char lbl_802757D2[17];
extern const char lbl_802757E3[10];
extern const char lbl_802757ED[11];
extern const char lbl_802757F8[9];
extern const char lbl_80275801[5];
extern const char lbl_80275806[2];
extern const char lbl_80275808[2];
extern const char lbl_8027580A[2];
extern const char lbl_8027580C[2];
extern const char lbl_802762F9[31];

/* .rodata */
SECTION(".rodata") extern const u8 lbl_80274F68[0xC] = {0};
SECTION(".rodata") extern const char lbl_80274F74[5] = "なし";
SECTION(".rodata") extern const char lbl_80274F79[11] = "プレイヤー";
SECTION(".rodata") extern const char lbl_80274F84[5] = "ＣＰ";
SECTION(".rodata") extern const char lbl_80274F89[11] = "E_MapCloud";
SECTION(".rodata") extern const char lbl_80274F94[12] = "E_WaterWave";
SECTION(".rodata") extern const char lbl_80274FA0[15] = "E_MapSandStorm";
SECTION(".rodata") extern const char lbl_80274FAF[10] = "E_MapSnow";
SECTION(".rodata") extern const char lbl_80274FB9[13] = "E_KanekoRain";
SECTION(".rodata") extern const char lbl_80274FC6[13] = "E_MapWeather";

SECTION(".rodata") extern const char lbl_80274FD3[117] =
    "E_MapWeatherBridge\0"
    "SFX_WEATHER_RAIN1\0"
    "zmap/common.tpl\0"
    "SFX_WEATHER_SNOW1\0"
    "SFX_WEATHER_BLIZARD1\0"
    "SFX_WEATHER_SAND1";

SECTION(".rodata") extern const char lbl_80275048[206] =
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

SECTION(".rodata") extern const char lbl_80275116[11] = "E_TutEvent";
SECTION(".rodata") extern const char lbl_80275121[7] = "E_Bind";
SECTION(".rodata") extern const char lbl_80275128[11] = "E_PadActor";
SECTION(".rodata") extern const char lbl_80275133[12] = "E_ButtonAct";
SECTION(".rodata") extern const char lbl_8027513F[13] = "E_TaikiToken";
SECTION(".rodata") extern const char lbl_8027514C[12] = "E_TurnToken";
SECTION(".rodata") extern const char lbl_80275158[13] = "E_TurnAToken";
SECTION(".rodata") extern const char lbl_80275165[14] = "TutInitialize";
SECTION(".rodata") extern const char lbl_80275173[21] = "Tut3SArrowUPAnimProc";
SECTION(".rodata") extern const char lbl_80275188[22] = "Tut3SArrowABCAnimProc";

SECTION(".rodata") extern const char lbl_8027519E[1183] =
    "E_TI\0"
    "E_CP_PhaseMain\0"
    "TutorialOut\0"
    "GameBind\0"
    "GameUnbind\0"
    "TutorialCall\0"
    "QueryLesson\0"
    "BeginMapHoldCursor\0"
    "EndMapHoldCursor\0"
    "_pa\0"
    "_tt\0"
    "_tr\0"
    "Config_Tutorial\0"
    "Config_TutSet_unitInfo\0"
    "Config_TutSet_terInfo\0"
    "Config_TutSet_otheridoshowing\0"
    "Config_TutSet_XinfoPage\0"
    "Config_TutGet_sfx_vol\0"
    "Config_TutSet_sfx_vol\0"
    "GetTutorial\0"
    "CmLoadScript\0"
    "CmFreeScript\0"
    "CmSleepScript\0"
    "CmWakeupScripts\0"
    "_seqini\0"
    "_bmsini\0"
    "ArcLoad\0"
    "ArcFree\0"
    "_cmb_mess_load\0"
    "TutorialInitialize\0"
    "TutorialSallyCreate\0"
    "TutorialSallyDelete\0"
    "TutorialBasesCreate\0"
    "TutorialBasesDelete\0"
    "TutorialUnlock\0"
    "TutorialLock\0"
    "TutorialLearn\0"
    "TutorialForget\0"
    "taikitk\0"
    "turntk\0"
    "turnatk\0"
    "TutShow\0"
    "CreateNoticeFrame\0"
    "CreateNoticeLFrame\0"
    "DeleteNoticeFrame\0"
    "Tut3SArrowUAnim\0"
    "Tut3SArrowDAnim\0"
    "Tut3SArrowABAnim\0"
    "Tut3SArrowBCAnim\0"
    "Tut3SArrowCAAnim\0"
    "MESS_NEED_TUTORIAL\0"
    "MT_NEED\0"
    "MT_NNEED\0"
    "MESS_INITIALIZE_TUTORIAL\0"
    "E_BMapPlph\0"
    "E_Talk\0"
    "E_BMapMain\0"
    "GameController\0"
    "RID_TUT\0"
    "RID_PAD_U\0"
    "RID_PAD_D\0"
    "RID_PAD_L\0"
    "RID_PAD_R\0"
    "RID_PAD_A\0"
    "RID_PAD_B\0"
    "RID_PAD_X\0"
    "RID_PAD_Y\0"
    "RID_PAD_Z\0"
    "Ｌ＋Ｒ＋Ａで終了します\0"
    "E_Rect\0"
    "E_PhaseChange\0"
    "SFX_SYS_CANCEL1\0"
    "SFX_SYS_ATT_WINDOW_OPEN1\0"
    "SFX_SYS_ATT_WINDOW_CLOSE1\0"
    "SFX_SYS_SELECT3\0"
    "DefaultMenu\0"
    "MTI_REPLAY\0"
    "SFX_SYS_SELECT1\0"
    "N/A\0"
    "DefaultMenuItem\0"
    "ヘルプデフォルト情報\0"
    "MTI_QUIT\0"
    "MTI_CONT\0"
    "\0"
    "\0"
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ";

SECTION(".rodata") extern const char lbl_8027563D[16] = "IID_TREASUREKEY";
SECTION(".rodata") extern const char lbl_8027564D[12] = "IID_DOORKEY";
SECTION(".rodata") extern const char lbl_80275659[14] = "IID_HOLYWATER";
SECTION(".rodata") extern const char lbl_80275667[14] = "IID_DETOXDRUG";
SECTION(".rodata") extern const char lbl_80275675[14] = "IID_JACKLIGHT";

SECTION(".rodata") extern const void *const lbl_80275688[28] = {
    &lbl_80275740, &lbl_80275745, &lbl_80275750, &lbl_80275755, &lbl_8027575F, &lbl_80275764,
    &lbl_8027576B, &lbl_80275770, &lbl_80275778, &lbl_8027577F, &lbl_80275785, &lbl_8027578D,
    &lbl_80275795, &lbl_80275799, &lbl_8027579E, &lbl_802757A2, &lbl_802757AD, &lbl_802757B8,
    &lbl_802757C3, &lbl_802757D2, &lbl_802757E3, &lbl_802757ED, &lbl_802757F8, &lbl_80275801,
    &lbl_80275806, &lbl_80275808, &lbl_8027580A, &lbl_8027580C,
};

SECTION(".rodata") extern const f32 lbl_802756F8[15] = {
    1.0f, 0.5f, 0.0f, -1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -1.0f,
};

SECTION(".rodata") extern const f32 lbl_80275734[3] = {
    0.0f, 1.0f, 0.0f,
};

SECTION(".rodata") extern const char lbl_80275740[5] = "なし";
SECTION(".rodata") extern const char lbl_80275745[11] = "プレイヤー";
SECTION(".rodata") extern const char lbl_80275750[5] = "ＣＰ";
SECTION(".rodata") extern const char lbl_80275755[10] = "Terminate";
SECTION(".rodata") extern const char lbl_8027575F[5] = "Skip";
SECTION(".rodata") extern const char lbl_80275764[7] = "Opened";
SECTION(".rodata") extern const char lbl_8027576B[5] = "Mine";
SECTION(".rodata") extern const char lbl_80275770[8] = "Fragile";
SECTION(".rodata") extern const char lbl_80275778[7] = "Unused";
SECTION(".rodata") extern const char lbl_8027577F[6] = "Torch";
SECTION(".rodata") extern const char lbl_80275785[8] = "Shooter";
SECTION(".rodata") extern const char lbl_8027578D[8] = "Unused2";
SECTION(".rodata") extern const char lbl_80275795[4] = "Pit";
SECTION(".rodata") extern const char lbl_80275799[5] = "Rock";
SECTION(".rodata") extern const char lbl_8027579E[4] = "Tmp";
SECTION(".rodata") extern const char lbl_802757A2[11] = "DoorOpened";
SECTION(".rodata") extern const char lbl_802757AD[11] = "RoofOpened";
SECTION(".rodata") extern const char lbl_802757B8[11] = "TBoxOpened";
SECTION(".rodata") extern const char lbl_802757C3[15] = "VillageVisited";
SECTION(".rodata") extern const char lbl_802757D2[17] = "VillageDestroyed";
SECTION(".rodata") extern const char lbl_802757E3[10] = "FalledPit";
SECTION(".rodata") extern const char lbl_802757ED[11] = "FalledRock";
SECTION(".rodata") extern const char lbl_802757F8[9] = "Animated";
SECTION(".rodata") extern const char lbl_80275801[5] = "Hide";
SECTION(".rodata") extern const char lbl_80275806[2] = "-";
SECTION(".rodata") extern const char lbl_80275808[2] = "C";
SECTION(".rodata") extern const char lbl_8027580A[2] = "B";
SECTION(".rodata") extern const char lbl_8027580C[2] = "A";
SECTION(".rodata") extern const char lbl_8027580E[17] = "E_BuildEventSkip";
SECTION(".rodata") extern const char lbl_8027581F[19] = "E_BuildDestruction";
SECTION(".rodata") extern const char lbl_80275832[15] = "E_BuildPitFall";
SECTION(".rodata") extern const char lbl_80275841[12] = "E_BuildRock";
SECTION(".rodata") extern const char lbl_8027584D[16] = "E_BuildRoofOpen";
SECTION(".rodata") extern const char lbl_8027585D[17] = "E_BuildRoofClose";
SECTION(".rodata") extern const char lbl_8027586E[16] = "E_BuildDoorOpen";
SECTION(".rodata") extern const char lbl_8027587E[17] = "E_BuildDoorClose";

SECTION(".rodata") extern const char lbl_8027588F[105] =
    "E_BuildTBox\0"
    "EID_TBOX\0"
    "\0"
    "EID_SMOKE\0"
    "SFX_BMP_ROCK_FALL2\0"
    "SFX_BMP_ROCK_BREAK1\0"
    "SFX_BMP_PITFALL1\0"
    "EID_DESHOUSE";

SECTION(".rodata") extern const char lbl_802758F8[21] =
    "なし\0"
    "プレイヤー\0"
    "ＣＰ";

SECTION(".rodata") extern const char lbl_8027590D[435] =
    "E_SceViewer\0"
    "s/rect.bin\0"
    "X=%4d  Y=%4d\0"
    "Scale=%3d%%\0"
    "RZ=%3d\0"
    "(%03d/%03d)%s\0"
    "#P027Menu\0"
    "#P02AFace\0"
    "#P02BTglDisplay\0"
    "#P032InitPosition\0"
    "#P033#P034+#P028End\0"
    "#P02CMove\0"
    "#P02F#P030Enlarge\0"
    "#P02D#P02EShrink\0"
    "#P029Rotate\0"
    "#P033#P034Adjust\0"
    "DefaultMenu\0"
    "SFX_SYS_SELECT1\0"
    "#Oeffect     %3d\0"
    "天気2Dの種類\0"
    "N/A\0"
    "DefaultMenuItem\0"
    "#Ofacecont   %3d\0"
    "フェイスのコントラスト\0"
    "#Obackcont   %3d\0"
    "背景のコントラスト\0"
    "#Ocycletime  %4.2f\0"
    "アニメーションが1周するのにかかる秒数";

SECTION(".rodata") extern const char lbl_80275AC0[29] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ";

SECTION(".rodata") extern const char lbl_80275ADD[16] = "E_UnitListXinfo";
SECTION(".rodata") extern const char lbl_80275AED[11] = "E_UnitList";
SECTION(".rodata") extern const char lbl_80275AF8[22] = "E_UnitListWithoutFade";

SECTION(".rodata") extern const char lbl_80275B0E[1274] =
    "E_SallyList\0"
    "MESS_LIST_SALLY2\0"
    "MESS_LIST_ANIM2\0"
    "MESS_LIST_CAP2\0"
    "MESS_LIST_SALLY1\0"
    "MESS_LIST_ANIM1\0"
    "MESS_LIST_CAP1\0"
    "RID_UNITLIST\0"
    "window/butai_en.cmp\0"
    "SFX_SYS_UNIT_WINDOW_UNIT_SELECT1\0"
    "SFX_SYS_UNIT_WINDOW_SELECT1\0"
    "SFX_SYS_CURSOR_WINDOW_MOVE2\0"
    "SFX_SYS_UNIT_WINDOW_SORT_SELECT1\0"
    "MESS_LIST_SALLY3\0"
    "SFX_SYS_CANCEL1\0"
    "SFX_SYS_SELECT1\0"
    "SFX_SYS_MISS1\0"
    "window/butai_en.tpl\0"
    "window/RectUnitList_en.bin\0"
    "%d\0"
    "/\0"
    "MESS_SALLY_NOREST\0"
    "#C0c%2d／%2d\0"
    "MESS_SALLY_REST\0"
    "#C02%2d#C0c／%2d\0"
    "MESS_AUXILIARY_NOREST\0"
    "MESS_AUXILIARY_REST\0"
    "Mess_Help_list_Skill\0"
    "Mess_Help_list_Name\0"
    "－－－－\0"
    "%s\0"
    "Mess_Help_list_Talk\0"
    "Mess_Help_list_SW\0"
    "Mess_Help_list_SP\0"
    "Mess_Help_list_AX\0"
    "Mess_Help_list_BW\0"
    "Mess_Help_list_FR\0"
    "Mess_Help_list_TH\0"
    "Mess_Help_list_WD\0"
    "Mess_Help_list_Rod\0"
    "\0"
    "#P%03X\0"
    "Mess_Help_list_Link\0"
    "Mess_Help_list_Cond\0"
    "%2d\0"
    "－－\0"
    "%d-%d\0"
    "Mess_Help_list_Crit\0"
    "Mess_Help_list_CritAvo\0"
    "Mess_Help_list_Range\0"
    "Mess_Help_list_Move\0"
    "Mess_Help_list_Build\0"
    "Mess_Help_list_Weight\0"
    "%3d\0"
    "Mess_Help_list_Equip\0"
    "Mess_Help_list_At\0"
    "Mess_Help_list_Hit\0"
    "Mess_Help_list_Avo\0"
    "%s%2d%s\0"
    "#C22\0"
    "#c\0"
    "Mess_Help_list_Str\0"
    "Mess_Help_list_Mpow\0"
    "Mess_Help_list_Tech\0"
    "Mess_Help_list_Quick\0"
    "Mess_Help_list_Luck\0"
    "Mess_Help_list_Def\0"
    "Mess_Help_list_Mdef\0"
    "/%s%2d%s\0"
    "/%2d\0"
    "Mess_Help_list_Class\0"
    "Mess_Help_list_LV\0"
    "Mess_Help_list_EXP\0"
    "Mess_Help_list_HP\0"
    "Mess_Help_list_MHP\0"
    "OFF\0"
    "#C13ON\0"
    "Mess_Help_list_Anim";

SECTION(".rodata") extern const char lbl_80276008[616] =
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
    "Dutch\0"
    "Murakami\0"
    "村上裕介\0"
    "N/A\0"
    "DefaultMenuItem\0"
    "DefaultMenu\0"
    "SFX_SYS_SELECT1\0"
    "Test\0"
    "実験です　いまはつかえません\0"
    "Location Name\0"
    "イベントでの地名表示のテストします\0"
    "クリミア\0"
    "3-Item Dialog\0"
    "３択ダイアログのテストです\0"
    "ひとつめ\0"
    "ふたつめ\0"
    "みっつめ\0"
    "2-Item Dialog\0"
    "２択ダイアログのテストです\0"
    "Tutorial Dialog\0"
    "指南ダイアログのテストです\0"
    "「勝利条件(敵将の撃破)」\nの説明を見ますか？\0"
    "Glossary\0"
    "用語集のテストです　いまはつかえません\0"
    "Turn on all Extra flags\0"
    "これをした上でメモリーカードに記録をすると\nゲームクリアしたことになり\nエクストラ関連のフラグがすべて立ちます";

SECTION(".rodata") extern const u32 lbl_80276270[27] = {
    CMD_VALUE(0x2003, 0, &lbl_802762F9),
    CMD_VALUE(0x2004, 0, fn_80132B58),
    CMD_VALUE(0x200F, 0, fn_80132BA0),
    CMD_VALUE(0x201A, 0, fn_80132BD8),
    CMD_VALUE(0x200F, 0, fn_80132C14),
    CMD_VALUE(0x2005, 0, fn_8013FE0C),
    CMD_VALUE(0x2102, 7, 180),
    CMD_VALUE(0x200F, 0, fn_800AA1CC),
    CMD(0x1001, 0),
    CMD_VALUE(0x200F, 0, fn_80132C5C),
    CMD_VALUE(0x201A, 0, fn_80132CDC),
    CMD(0x1001, 1),
    CMD_VALUE(0x2102, 7, 180),
    CMD_VALUE(0x200F, 0, fn_800AA208),
    END,
};

SECTION(".rodata") extern const char lbl_802762DC[29] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ";

SECTION(".rodata") extern const char lbl_802762F9[31] =
    "BasesDebugProc\0"
    "文字列編集";

/* .data */

SECTION(".data") const void *lbl_802912F4[9] = {
    0, 0, fn_8013196C, fn_80131AA8, fn_80131B24, fn_8012FE1C, fn_8012F274, fn_8012F154, fn_80131B9C,
};

SECTION(".data") const void *lbl_80291318[9] = {
    0, 0, fn_80131C78, fn_80131F70, fn_80132018, fn_8012FE1C, fn_8012F274, fn_8012F154, fn_801320B8,
};

/* .sdata2 */

SECTION(".sdata2") extern const f32 lbl_8036A598[2] = {
    50.0f, 0.0f,
};

SECTION(".sdata2") extern const f32 lbl_8036A5A0[2] = {
    90.0f, 0.0f,
};
