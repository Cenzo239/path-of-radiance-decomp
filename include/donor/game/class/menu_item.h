#ifndef GAME_CLASS_MENU_ITEM_H
#define GAME_CLASS_MENU_ITEM_H

#include <dolphin/types.h>
struct Reach;

struct MenuItem {
    virtual void menuId();
    virtual void* caption();
    virtual void* help();
    virtual void queryMenuId(void*);
    virtual void* rowText(void*);
    virtual s32 icon();
    virtual void rowState();
    virtual void rowStateAt(void*);
    virtual void draw();
    virtual s32 select(void*, void*);
    virtual s32 pressX(void*, void*);
    virtual s32 pressZ(void*, void*);
    virtual void sideInput(void*, void*);
    virtual s32 update(void*, void*);
    virtual void focus(void*, void*);
    virtual void blur(void*, void*);
    virtual s32 itemSlot(void*);
};

struct DebugMarch : MenuItem {
};

struct MenuRow4A6C : MenuItem {
};

struct DebugMenuLog : MenuItem {
};

struct DebugRowRank : MenuItem {
};

struct DebugRowRule : MenuItem {
};

struct DebugRowTurn : MenuItem {
};

struct DebugRowUnit : MenuItem {
};

struct DebugStatRow : MenuItem {
};

struct SoundRoomBgm : MenuItem {
};

struct SoundRoomEnd : MenuItem {
};

struct DebugBaseTest : MenuItem {
};

struct DebugMenuBond : MenuItem {
};

struct DebugMenuGame : MenuItem {
};

struct DebugRowFunds : MenuItem {
};

struct DebugRowRatio : MenuItem {
};

struct DebugSkillRemoveRow : MenuItem {
};

struct DebugMenuEvent : MenuItem {
};

struct DebugMenuIcons : MenuItem {
};

struct DebugMenuMovie : MenuItem {
};

struct DebugMenuSound : MenuItem {
};

struct DebugRowBright : MenuItem {
};

struct DebugRowConvoy : MenuItem {
};

struct DebugShadedRow : MenuItem {
};

struct SoundRoomTitle : MenuItem {
};

struct DebugMenuPrim2D : MenuItem {
};

struct DebugMenuSystem : MenuItem {
};

struct DebugMenuUnitXY : MenuItem {
};

struct DebugRowChapter : MenuItem {
};

struct DebugRowLevelUp : MenuItem {
};

struct DebugStringTest : MenuItem {
};

struct DebugCaptionNone : MenuItem {
};

struct DebugClassRowAlt : MenuItem {
};

struct DebugFillStorage : MenuItem {
};

struct DebugMenuConsole : MenuItem {
};

struct DebugMenuDisplay : MenuItem {
};

struct DebugMenuFuneral : MenuItem {
};

struct DebugMenuUnitJid : MenuItem {
};

struct DebugMenuUnitPid : MenuItem {
};

struct DebugPreBaseInfo : MenuItem {
};

struct DebugRowBuilding : MenuItem {
};

struct SoundRoomAmbient : MenuItem {
};

struct SoundRoomEffects : MenuItem {
};

struct SoundRoomStopAll : MenuItem {
};

struct DebugClassRowText : MenuItem {
};

struct DebugMenuCardfile : MenuItem {
};

struct DebugMenuClearMap : MenuItem {
};

struct DebugMenuFileMenu : MenuItem {
};

struct DebugMenuGameInfo : MenuItem {
};

struct DebugMenuMessages : MenuItem {
};

struct DebugMenuUnitList : MenuItem {
};

struct DebugRowEmptyText : MenuItem {
};

struct DebugRowTotalGold : MenuItem {
};

struct DebugSkillRowText : MenuItem {
};

struct DebugCaptionUpdate : MenuItem {
};

struct DebugMenuAramUsage : MenuItem {
};

struct DebugMenuBattleOff : MenuItem {
};

struct DebugMenuEditFlags : MenuItem {
};

struct DebugMenuExportMci : MenuItem {
};

struct DebugMenuFileUsage : MenuItem {
};

struct DebugMenuIdentBase : MenuItem {
};

struct DebugMenuImportMci : MenuItem {
};

struct DebugMenuSoundTest : MenuItem {
};

struct DebugMenuUnitItems : MenuItem {
};

struct DebugMenuVisualize : MenuItem {
};

struct DebugCaptionSuspend : MenuItem {
};

struct DebugMenuController : MenuItem {
};

struct DebugMenuSkillIcons : MenuItem {
};

struct DebugMenuSweepFiles : MenuItem {
};

struct DebugMenuUnitSkills : MenuItem {
};

struct DebugPageFooterText : MenuItem {
};

struct DebugResumeBaseTest : MenuItem {
};

struct DebugRowEventPoints : MenuItem {
};

struct MenuSaveSlotRowDraw : MenuItem {
};

struct SoundRoomPageNumber : MenuItem {
};

struct DebugCaptionFileCopy : MenuItem {
};

struct DebugCaptionLastPose : MenuItem {
};

struct DebugMenuEditSupport : MenuItem {
};

struct DebugMenuGuideWindow : MenuItem {
};

struct DebugMenuMemoryUsage : MenuItem {
};

struct DebugMenuPerformance : MenuItem {
};

struct DebugMenuProcessTree : MenuItem {
};

struct DebugRowPlaythroughs : MenuItem {
};

struct DebugUnlockTutorials : MenuItem {
};

struct DebugCaptionChildFace : MenuItem {
};

struct DebugCaptionFirstPose : MenuItem {
};

struct DebugCaptionSafeFrame : MenuItem {
};

struct DebugCaptionSeparator : MenuItem {
};

struct DebugMenuConnectToFio : MenuItem {
};

struct DebugMenuGameSettings : MenuItem {
};

struct DebugMenuViAdjustment : MenuItem {
};

struct DebugStringEditorTest : MenuItem {
};

struct MenuDifficultyRowDraw : MenuItem {
};

struct DebugCaptionDumpToHost : MenuItem {
};

struct DebugCaptionFileDelete : MenuItem {
};

struct DebugCaptionGiveWeapon : MenuItem {
};

struct DebugCaptionRoofToggle : MenuItem {
};

struct DebugCaptionSaveToFile : MenuItem {
};

struct DebugCaptionScriptDemo : MenuItem {
};

struct DebugMenuGeneralDoping : MenuItem {
};

struct DebugMenuGpPerformance : MenuItem {
};

struct DebugMenuShiftCardFile : MenuItem {
};

struct DebugMenuTrickyTerrain : MenuItem {
};

struct MenuRosterRowDrawDebug : MenuItem {
};

struct MenuStatRowDrawByIndex : MenuItem {
};

struct MenuSupplyRowDrawDebug : MenuItem {
};

struct MenuSupportPairRowDraw : MenuItem {
};

struct DebugCaptionSuspendSave : MenuItem {
};

struct DebugMenuFreeCellsCheck : MenuItem {
};

struct DebugMenuUnitConditions : MenuItem {
};

struct DebugMenuUnitParameters : MenuItem {
};

struct MenuSupplyRowDrawDebug2 : MenuItem {
};

struct DebugCaptionShadowVolume : MenuItem {
};

struct DebugMenuBattlePreviewer : MenuItem {
};

struct DebugMenuUnitWeaponLevel : MenuItem {
};

struct DebugSelectReinforcement : MenuItem {
};

struct MenuSaveOverwriteConfirm : MenuItem {
};

struct DebugCaptionCheckAllFiles : MenuItem {
};

struct DebugCaptionShadowMapping : MenuItem {
};

struct DebugMenuDialogBackground : MenuItem {
};

struct DebugCaptionCreateAllFiles : MenuItem {
};

struct DebugCaptionDeleteAllFiles : MenuItem {
};

struct DebugCaptionPortraitScreen : MenuItem {
};

struct DebugMenuProductionVersion : MenuItem {
};

struct DebugCaptionShowNoSkipSpans : MenuItem {
};

struct DebugMenuRegisteredFunctions : MenuItem {
};

struct DebugRow : MenuItem {
};

struct DebugBase : MenuItem {
};

struct DebugExtraFlagsItem : MenuItem {
};

struct DebugFaceTestItem : MenuItem {
};

struct DebugGlossaryItem : MenuItem {
};

struct DebugLocationNameItem : MenuItem {
};

struct DebugMenuTestItem : MenuItem {
};

struct DebugStatRowItem : DebugCaptionSeparator {
};

struct DebugThreeChoiceItem : MenuItem {
};

struct DebugTutorialDialogItem : MenuItem {
};

struct DebugTwoChoiceItem : MenuItem {
};

struct FaceArrowItem : DebugShadedRow {
};

struct FaceArrowPairItem : MenuItem {
};

struct FaceEyesClosedItem : MenuItem {
};

struct FaceHalfOpenItem : MenuItem {
};

struct FaceHoldItem : MenuItem {
};

struct FaceHoldOpenItem : MenuItem {
};

struct FaceWinkLeftItem : MenuItem {
};

struct FaceWinkRightItem : MenuItem {
};

struct MessTestFooterItem : MenuItem {
};

struct MessTestPageItem : MenuItem {
};

struct MessTestQuitItem : MenuItem {
};

struct TraySelectItem : MenuItem {
};

struct SupportCueLineItem : MenuItem {
    virtual s32 drawSetup();
};

struct ItemIconCountItem : SupportCueLineItem {
};

struct MapStatusTabItem : MenuItem {
    virtual s32 drawSetup();
};

struct BasesConversationItem : MapStatusTabItem {
};

struct BasesManageItem : MapStatusTabItem {
};

struct BasesOutfitItem : MapStatusTabItem {
};

struct BasesReadyItem : MapStatusTabItem {
};

struct BasesSaveItem : MapStatusTabItem {
};

struct BasesShopItem : SupportCueLineItem {
};

struct BasesSupportItem : MapStatusTabItem {
};

struct ManageDropSkillItem : SupportCueLineItem {
};

struct ManageGetSkillItem : SupportCueLineItem {
};

struct ItemNameSquareItem : MenuItem {
    virtual s32 drawSetup();
};

struct PaneRow : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(void*);
};

struct CentredRow : PaneRow {
};

struct CmdConquer : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdDropoff : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdVortex : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdSmite : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdUnequip : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct MenuRow11a : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct RosterRowB : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct RosterRowC : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdRockfall : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct DebugAuthor : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct MenuRowPanTo : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdGive : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdTradeParty : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct MenuRowAction : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct MenuRowSprite : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct DebugHelpStart : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct MenuRowDispatch : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct MenuRowPortrait : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdTake : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct DebugAuthorKaneko : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct DebugCaptionStart : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct MenuRowSprite14f0 : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct MenuRowUnitDisplay : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct RosterRowGiveOrder : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct MenuRowCloseAndPark : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct MenuRowCloseAndParkAlt : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct AskNo : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct ChoiceRow : CentredRow {
};

struct NoRow : ChoiceRow {
};

struct AskNoB : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct AskNoC : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct AskYes : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdBreak : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdRod : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdUse : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct YesRow : ChoiceRow {
};

struct AskYesB : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdDrop : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdItem : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdRoar : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdTalk : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdWait : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdCallReinforcements : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdChant : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdEarth : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdEquip : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdOrder : MenuItem {
    virtual s32 drawSetup();
    virtual void tintOrder(s32);
};

struct CmdBallista : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdSteal : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdTrade : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdVisit : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct RecordRow : CentredRow {
};

struct TrialRow : RecordRow {
};

struct CmdArrive : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdAttack : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdDirect : MenuItem {
    virtual s32 drawSetup();
    virtual void tintDirect(s32);
};

struct CmdEscape : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdGamble : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdHeaven : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdRescue : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct CmdShove : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct MenuRow35 : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct RosterRow : PaneRow {
};

struct MovieRoomItem : CentredRow {
};

struct ReinforceSelectItem : CmdWait {
};

struct DebugMurakamiItem : PaneRow {
};

struct DebugYamamotoItem : PaneRow {
};

struct SceViewerBackContrastItem : PaneRow {
};

struct SceViewerCycleTimeItem : PaneRow {
};

struct SceViewerFaceContrastItem : PaneRow {
};

struct SceViewerWeatherItem : PaneRow {
};

struct TextTestStormAItem : PaneRow {
};

struct TextTestStormBItem : PaneRow {
};

struct TextTestStormPlainItem : PaneRow {
};

struct SoundRoomPan : MenuItem {
    virtual s32 drawSetup();
    virtual void byteParamMin(s32);
    virtual s32 byteParamMax();
    virtual void panGet(s32);
    virtual void panSet(s32);
};

struct SoundRoomDelay : MenuItem {
    virtual s32 drawSetup();
    virtual s32 min();
    virtual s32 max();
    virtual s32 get();
    virtual void set(s32);
};

struct SoundRoomPitch : MenuItem {
    virtual s32 drawSetup();
    virtual void pitchMin(s32);
    virtual s32 pitchMax();
    virtual void pitchGet(s32);
    virtual void pitchSet(s32);
};

struct SoundRoomReverb : MenuItem {
    virtual s32 drawSetup();
    virtual void byteParamMin(s32);
    virtual s32 byteParamMax();
    virtual void reverbGet(s32);
    virtual void reverbSet(s32);
};

struct SoundRoomDistance : MenuItem {
    virtual s32 drawSetup();
    virtual void min(s32);
    virtual s32 max();
    virtual void get(s32);
    virtual void set(s32);
};

struct CmdDoor : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
    virtual s32 warning();
    virtual s32 commandId();
    virtual Reach abilityMask();
};

struct CmdChest : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
    virtual s32 warnChest();
    virtual void chestCommandId(s32);
    virtual void chestAbilityMask(s32);
};

struct CameraListPickStyle : SupportCueLineItem {
    virtual void setMode(s32);
    virtual s32 setFlags();
    virtual void clearFlags(s32);
    virtual s32 testFlags(s32);
    virtual void setMessageId(u32);
};

struct TerrainListPickStyle : CameraListPickStyle {
};

struct UnitListPickStyle : CameraListPickStyle {
};

struct SoundRoomPageFooter : MenuItem {
};

struct RosterRowA : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
};

struct MenuRowStep : MenuItem {
    virtual s32 drawSetup();
    virtual void tint(s32);
    virtual s32 stepRowHeight();
};

struct SoundRoomVolume : MenuItem {
    virtual s32 drawSetup();
    virtual void byteParamMin(s32);
    virtual s32 byteParamMax();
    virtual void volumeGet(s32);
    virtual void volumeSet(s32);
};

#endif
