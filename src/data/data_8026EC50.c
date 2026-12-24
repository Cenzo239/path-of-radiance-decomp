#include "data/data.h"

void fn_800C054C(void);
void fn_800C0624(void);
void fn_800C0924(void);
void fn_800C0980(void);
void fn_800C09A0(void);
void fn_800C09E4(void);
void fn_800C0A24(void);
void fn_800C0A60(void);
void fn_800C0BD8(void);
void fn_800C0C1C(void);
void fn_800C0CA4(void);
void fn_800C0CDC(void);
void fn_800C0EEC(void);
void fn_800C10B4(void);
void fn_800C10D4(void);
void fn_800C11F4(void);
void fn_800C1208(void);
void fn_800C1360(void);
void fn_800C14D0(void);

extern const char lbl_8026FD46[21];
extern const char lbl_8026FD5B[8];
extern const char lbl_8026FD63[93];
extern const char lbl_8026FDDD[18];
extern const char lbl_8026FDEF[19];
extern const char lbl_8026FE02[17];

/* .rodata */

SECTION(".rodata") extern const char lbl_8026EC50[104] =
    "name = [%s] dvd read error !\n\0"
    "*** ERROR: can't close %sr\n\0"
    "\0"
    "*** ERROR: proc_main thread run error\n";

SECTION(".rodata") extern const char lbl_8026ECB8[257] =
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

SECTION(".rodata") extern const char lbl_8026EDB9[12] = "E_FocusWait";
SECTION(".rodata") extern const char lbl_8026EDC5[16] = "E_FocusHardWait";
SECTION(".rodata") extern const char lbl_8026EDD5[11] = "E_RectMove";

SECTION(".rodata") extern const char lbl_8026EDE0[25] =
    "E_PenDrawWait\0"
    "E_FadeWait";

SECTION(".rodata") extern const char lbl_8026EDF9[12] = "E_FlashWait";
SECTION(".rodata") extern const char lbl_8026EE05[11] = "E_WipeWait";
SECTION(".rodata") extern const char lbl_8026EE10[9] = "E_Netuzo";
SECTION(".rodata") extern const char lbl_8026EE19[23] = "E_JyokyoMapCaptureWait";
SECTION(".rodata") extern const char lbl_8026EE30[8] = "E_WaitF";
SECTION(".rodata") extern const char lbl_8026EE38[12] = "E_MovieWait";
SECTION(".rodata") extern const char lbl_8026EE44[7] = "E_Intr";

SECTION(".rodata") extern const char lbl_8026EE4B[2269] =
    "WaitPressAnyKey\0"
    "Focus\0"
    "InstantFocus\0"
    "UnitFocus\0"
    "FocusWait\0"
    "FocusHardWait\0"
    "DefaultEscapeTalk\0"
    "DefaultDieTalk\0"
    "UnitEscape\0"
    "AllUnitEscape\0"
    "SetTerrain\0"
    "MindGetMoney\0"
    "_gi\0"
    "global\0"
    "regist\0"
    "get\0"
    "set\0"
    "clr\0"
    "TalkExist\0"
    "TalkEvent\0"
    "TalkResume\0"
    "TalkEventDirect\0"
    "RectBuild\0"
    "RectLeave\0"
    "RectKill\0"
    "RectSetPos\0"
    "RectFadeIn\0"
    "RectFadeOut\0"
    "RectFadeOutDelete\0"
    "RectMoveOffset\0"
    "RectMove\0"
    "GMapPenDraw1Seq\0"
    "GMapPenDrawWait\0"
    "GMapPenReset\0"
    "GMapPenDispOnOff\0"
    "GMapPenDarkOnOff\0"
    "GMapPointOn\0"
    "GMapPointOff\0"
    "GMapPointOffAll\0"
    "GMapRegionOn\0"
    "GMapRegionOnSkipFlash\0"
    "GMapRegionOff\0"
    "GMapRegionOffAll\0"
    "GMapRegionFlashOnce\0"
    "GMapRegionFlashOnOff\0"
    "GMapFlagMarkOn\0"
    "GMapFlagMarkOff\0"
    "GMapFlagMarkOffAll\0"
    "RectGet\0"
    "RectSet\0"
    "RectSetCurve\0"
    "RectPreLoad\0"
    "RectAdjustBoundary\0"
    "_pldone\0"
    "intplGetValue\0"
    "DialogDirect\0"
    "Dialog\0"
    "DialogResult\0"
    "DialogSetDefault\0"
    "Dialog2Items\0"
    "Dialog3Items\0"
    "Dialog4Items\0"
    "DialogGetRes\0"
    "DialogTutorial\0"
    "td\0"
    "tde\0"
    "TimeiShow\0"
    "TimeiShowHold\0"
    "TimeiShowGMap\0"
    "TimeiShowHoldGMap\0"
    "TimeiShowHoldOff\0"
    "TimeiShowHoldOffAll\0"
    "TutShowKari\0"
    "Fade\0"
    "isFading\0"
    "Flash\0"
    "FlashWait\0"
    "isFlash\0"
    "WipeOut\0"
    "WipeIn\0"
    "WipeEnd\0"
    "WipeWait\0"
    "isWipe\0"
    "ProcKill\0"
    "ProcExists\0"
    "PadSetMask\0"
    "PadResetMask\0"
    "NetuzoInit\0"
    "NetuzoSet\0"
    "NetuzoBattle\0"
    "BGMPlay\0"
    "BGMPlayVol\0"
    "BGMSetVol\0"
    "BGMStop\0"
    "BGMFadeIn\0"
    "BGMFadeOut\0"
    "BGMMute\0"
    "BGMCont\0"
    "BGMQuietOn\0"
    "BGMQuietOff\0"
    "BGMResume\0"
    "SFXPlay\0"
    "ENVQuietOn\0"
    "ENVQuietOff\0"
    "ENVSilentOn\0"
    "ENVSilentOff\0"
    "ENVNoisyOn\0"
    "ENVNoisyOff\0"
    "WaitF\0"
    "WaitM\0"
    "AddTT\0"
    "SetFragile\0"
    "SetShooter\0"
    "SetPit\0"
    "SetRock\0"
    "GetRank\0"
    "Normal\0"
    "Hard\0"
    "Maniac\0"
    "JyokyoMapCapture\0"
    "JyokyoMapShow\0"
    "JyokyoMapHide\0"
    "JyokyoMapPlayerOn\0"
    "JyokyoMapEnemyOn\0"
    "JyokyoMapDelete\0"
    "MoviePlay\0"
    "ChapterMoviePlay\0"
    "SetWhiteBackdrop\0"
    "RemoveBackdrop\0"
    "UnitsPush\0"
    "UnitsPush_Uninitialize\0"
    "UnitsPop\0"
    "UnitsPopWithoutMap\0"
    "UnitsInitialize\0"
    "TTPMInit\0"
    "TTPMEntry\0"
    "AllPush\0"
    "AllPop\0"
    "ArenaDump\0"
    "Comeback\0"
    "DisableSkip\0"
    "EnableSkip\0"
    "Check\0"
    "CheckAttackable\0"
    "Join\0"
    "DispPreLoadWholeForce\0"
    "DispLoadWholeForce\0"
    "DispFreeWholeForce\0"
    "SallyGetSurplus\0"
    "SallySetByPos\0"
    "SallySetByGroup\0"
    "SallyAddByPos\0"
    "SallyAddByGroup\0"
    "SelectAuxiliary\0"
    "report\0"
    "StaffRoll\0"
    "WarRecord\0"
    "IndividualWarRecord\0"
    "MSEC2FRAME\0"
    "FRAME2MSEC\0"
    "dump\0"
    "UnitDispReload\0"
    "MapUpdate\0"
    "_mf1\0"
    "_mf2\0"
    "_intr\0"
    "MCResult\0"
    "SuspendEvent\0"
    "ResumeEvent\0"
    "TutorialResume\0"
    "Complete18\0"
    "BeginFinale\0"
    "EndFinale\0"
    "IsE3Version\0"
    "E_BMapPlph\0"
    "\0"
    "movie/chapter.thp\0"
    "%sをイベントコマンドでBGMFadeIn()しました\n\0"
    "%sをイベントコマンドでBGMPlayVol()しました\n\0"
    "%sをイベントコマンドでBGMPlay()しました\n\0"
    "E_JyokyoMapCapture\0"
    "E_TutEvent\0"
    "RID_GMAP\0"
    "E_Talk\0"
    "BGM_DEAD2\0"
    "BGM_DEAD1";

SECTION(".rodata") extern const char lbl_8026F728[1360] =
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
    "Dutch\0"
    "ForceGetFirst\0"
    "ForceGetCount\0"
    "UnitGet\0"
    "UnitSet\0"
    "UnitGetNext\0"
    "UnitGetForce\0"
    "UnitGetByPID\0"
    "UnitGetByPos\0"
    "UnitGetX\0"
    "UnitGetY\0"
    "UnitGetMaxHP\0"
    "UnitGetHP\0"
    "UnitGetRace\0"
    "UnitGetStatus\0"
    "UnitClrStatus\0"
    "UnitSetStatus\0"
    "UnitSetHP\0"
    "UnitSetEXP\0"
    "UnitForcedSally\0"
    "UnitDontMoveSally\0"
    "MindGetMe\0"
    "MindGetTarget\0"
    "MindGetMind\0"
    "PIDisAlive\0"
    "UnitQueryPID\0"
    "UnitQueryJID\0"
    "UnitTransferToForce\0"
    "UnitBreakup\0"
    "UnitPairup\0"
    "UnitClassChange\0"
    "UnitSetCpAttackSeq\0"
    "UnitSetCpMoveSeq\0"
    "UnitSetCpHealSeq\0"
    "UnitSetCpMTypeID\0"
    "UnitSearchItem\0"
    "UnitAddItem\0"
    "UnitDelItem\0"
    "UnitReplaceItem\0"
    "UnitGetWeaponCount\0"
    "UnitGetItemCount\0"
    "UnitQueryEquip\0"
    "UnitSetEquip\0"
    "UnitCanUseIt\0"
    "UnitGetEquipWepI\0"
    "UnitGetEquipAccI\0"
    "UnitSetWeaponAway\0"
    "UnitSetAccAway\0"
    "UnitItemSetDrop\0"
    "UnitItemGetValuation\0"
    "UnitPutToWarehouse\0"
    "UnitItemSendtoWarehouseAll\0"
    "UnitItemSendtoWarehouse\0"
    "BMSetTurn\0"
    "BMSetPhase\0"
    "BMSetTanto\0"
    "BMSetMoney\0"
    "BMSetTerm\0"
    "BMSetValue\0"
    "BMGetChapter\0"
    "BMGetTurn\0"
    "BMGetPhase\0"
    "BMGetValue\0"
    "BMGetMoney\0"
    "EventGetX\0"
    "EventGetY\0"
    "ItemGetIndex\0"
    "UnitAddSkill\0"
    "UnitTstSkill\0"
    "UnitClrSkill\0"
    "GetRnd\0"
    "MapGetUnit\0"
    "MapGetTerrain\0"
    "MapGetSight\0"
    "UnitGetMoveCost\0"
    "GCST\0"
    "GetBattleType\0"
    "SysGetRound\0"
    "PersonGetYellLevel\0"
    "PersonSetYellLevel\0"
    "CpClrNoMoveFlag\0"
    "GetLanguage";

SECTION(".rodata") extern const char lbl_8026FC78[206] =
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

SECTION(".rodata") extern const char lbl_8026FD46[21] = "E_EventCancelFadeOut";
SECTION(".rodata") extern const char lbl_8026FD5B[8] = "E_Event";

SECTION(".rodata") extern const char lbl_8026FD63[93] =
    "E_EventCaller\0"
    "gf_gameover\0"
    "gf_complete\0"
    "E_BMapPlph\0"
    "gf_canceled\0"
    "gf_triA\0"
    "gf_triB\0"
    "GameController";

SECTION(".rodata") extern const char lbl_8026FDC0[29] =
    "-\0"
    "C\0"
    "B\0"
    "A\0"
    "なし\0"
    "プレイヤー\0"
    "ＣＰ";

SECTION(".rodata") extern const char lbl_8026FDDD[18] = "E_MapSightChanged";
SECTION(".rodata") extern const char lbl_8026FDEF[19] = "E_UnitSightChanged";
SECTION(".rodata") extern const char lbl_8026FE02[17] = "E_VerticalVision";

/* .data */

SECTION(".data") u32 lbl_8028D4D0[10] = {
    CMD_VALUE(0x2003, 0, &lbl_8026FD46),
    CMD(0x1007, 0),
    CMD_VALUE(0x200F, 0, fn_800C0C1C),
    CMD(0x1108, 0),
    CMD_VALUE(0x200F, 0, fn_800C0BD8),
    CMD(0x100A, 0),
    END,
};

SECTION(".data") u32 lbl_8028D4F8[19] = {
    CMD(0x1001, 21649),
    CMD_VALUE(0x2003, 0, &lbl_8026FD5B),
    CMD_VALUE(0x2005, 0, fn_800C0A60),
    CMD(0x100A, 0),
    CMD_VALUE(0x2004, 0, fn_800C0980),
    CMD_VALUE(0x200F, 0, fn_800C0A24),
    CMD(0x1001, 0),
    CMD_VALUE(0x201A, 0, fn_800C09E4),
    CMD_VALUE(0x200F, 0, fn_800C09A0),
    CMD(0x1108, 0),
    CMD_VALUE(0x200F, 0, fn_800C0924),
    END,
};

SECTION(".data") u32 lbl_8028D544[7] = {
    CMD_VALUE(0x2003, 0, &lbl_8026FD63),
    CMD_VALUE(0x200F, 0, fn_800C0624),
    CMD_VALUE(0x201A, 0, fn_800C054C),
    END,
};

SECTION(".data") u32 lbl_8028D560[10] = {
    CMD(0x1008, 0),
    CMD_VALUE(0x2003, 0, &lbl_8026FDDD),
    CMD_VALUE(0x2004, 0, fn_800C1208),
    CMD_VALUE(0x200F, 0, fn_800C14D0),
    CMD_VALUE(0x201A, 0, fn_800C1360),
    END,
};

SECTION(".data") u32 lbl_8028D588[12] = {
    CMD_VALUE(0x2003, 0, &lbl_8026FDEF),
    CMD(0x1008, 0),
    CMD_VALUE(0x2004, 0, fn_800C10B4),
    CMD_VALUE(0x200F, 0, fn_800C11F4),
    CMD_VALUE(0x200F, 0, fn_800C10D4),
    CMD_VALUE(0x201A, 0, fn_800C10D4),
    END,
};

SECTION(".data") u32 lbl_8028D5B8[10] = {
    CMD_VALUE(0x2003, 0, &lbl_8026FE02),
    CMD(0x1007, 0),
    CMD_VALUE(0x2004, 0, fn_800C0CA4),
    CMD_VALUE(0x200F, 0, fn_800C0EEC),
    CMD_VALUE(0x201A, 0, fn_800C0CDC),
    END,
};

/* .bss */
SECTION(".data") u8 lbl_80319BA8[0x318];
SECTION(".data") u8 lbl_80319EC0[0x4000];
SECTION(".data") u8 lbl_8031DEC0[0x2000];
SECTION(".data") u8 lbl_8031FEC0[0x100];
SECTION(".data") u8 lbl_8031FFC0[0x10];
SECTION(".data") u8 lbl_8031FFD0[0x60];
SECTION(".data") u8 lbl_80320030[0x10];

/* .sdata2 */
SECTION(".sdata2") extern const s32 lbl_80369CF0 = 255;
SECTION(".sdata2") extern const f32 lbl_80369CF4 = 16.666666f;
SECTION(".sdata2") extern const f64 lbl_80369CF8 = 4503601774854144.0;
SECTION(".sdata2") extern const f32 lbl_80369D00 = 0.01f;
SECTION(".sdata2") extern const f32 lbl_80369D04 = 1.0f;
SECTION(".sdata2") extern const f32 lbl_80369D08 = 100.0f;
SECTION(".sdata2") extern const f32 lbl_80369D0C = 304.0f;

SECTION(".sdata2") extern const f32 lbl_80369D10[2] = {
    240.0f, 0.0f,
};

SECTION(".sdata2") extern const f32 lbl_80369D18[2] = {
    100.0f, 0.0f,
};

SECTION(".sdata2") extern const char lbl_80369D20[4] = "   ";
SECTION(".sdata2") extern const f32 lbl_80369D24 = -0.5f;
