#ifndef GAME_CLASS_ENTRY_PLATE_H
#define GAME_CLASS_ENTRY_PLATE_H

#include <dolphin/types.h>
#include "game/uiframe.h"
struct ScreenPoint;

struct ScrollStrip : UiFrame {
};

struct CaptionFrame : UiFrame {
};

struct ExperienceBar : UiFrame {
};

struct NameEntryBackdrop : UiFrame {
};

struct CaptionBase : UiFrame {
    virtual void layout();
};

struct CaptionBox : CaptionBase {
};

struct SupplyList : UiFrame {
    virtual void layout();
};

struct HelpBoxWide : CaptionBase {
};

struct NameKeyboard : UiFrame {
    virtual void layout();
};

struct FramedCaption : CaptionFrame {
    virtual void layout();
};

struct UnitInfoPanel : UiFrame {
    virtual void layout();
};

struct BorderedCaption : CaptionFrame {
    virtual void layout();
};

struct ShadowedCaption : BorderedCaption {
};

struct ListSubPane : UiFrame {
    virtual void layout();
    virtual void drawBorder(void*);
};

struct UnitStatPage : UiFrame {
    virtual void layout();
    virtual void drawRow(s32, s32, void*, s32, s32, s32);
};

struct StatPage : UiFrame {
    virtual void layout();
    virtual void drawRow(s32, s32, void*, s32, s32, s32);
};

struct StatusBox : UiFrame {
    virtual void layout();
    virtual ScreenPoint cursorScreenPos();
};

struct SupplyRow : UiFrame {
    virtual void layout();
    virtual void drawFramed(void*);
};

struct TwoListPane : ScrollStrip {
    virtual void layout();
    virtual s16 listHeight();
};

struct MapBackdrop : UiFrame {
    virtual void layout();
    virtual void drawRuleLine(s16);
    virtual s16 backdropBorderDraw();
};

struct CaptionStrip : UiFrame {
    virtual void layout();
    virtual void drawBorder(void*);
    virtual void drawCaptionClipped(void*);
};

struct PortraitPane : UiFrame {
    virtual void layout();
    virtual void drawFrame(void*);
    virtual void drawInScissor(void*);
};

struct EntryPage : UiFrame {
    virtual void layout();
    virtual void drawRow(s32, s32, void*);
    virtual s16 windowBorderDraw();
};

struct PricePane : UiFrame {
    virtual void layout();
    virtual void drawFramed(void*);
    virtual void moneyAndHeldRowsDraw(void*);
};

struct NameEntrySubPane : UiFrame {
    virtual void layout();
    virtual ScreenPoint cursorScreenPos();
    virtual s16 drawOutline();
};

struct UiStripFrame : UiFrame {
    virtual void layout();
    virtual s32 isCellUsable(void*);
    virtual void drawWithArrow(void*);
    virtual void layoutUnderPanel(void*);
};

struct PartnerList : UiListFrame {
    virtual void layout();
    virtual ScreenPoint cursorScreenPos();
    virtual void* canAdvance(void*);
    virtual void drawRow(s32, s32, s32, void*, void*);
    virtual void drawBox();
};

struct InsetPane : UiFrame {
    virtual void layout();
    virtual ScreenPoint cursorScreenPos();
    virtual s32 unused30();
    virtual void cursorDrawUnitMarker(s16, s32, s32, s32, u8);
    virtual s32 repaint();
};

struct ItemGridPanel : InsetPane {
};

struct ShopPanel : ItemGridPanel {
};

struct UnitListCornerWindow : UiListFrame {
    virtual void layout();
    virtual ScreenPoint cursorScreenPos();
    virtual s16 cornerWindowRowCount();
    virtual s16 isSelectable();
    virtual void rowDraw(s16);
    virtual void cornerWindowBorderDraw(void*);
};

struct UiHelpFrame : UiFrame {
    virtual void layout();
    virtual void centreCaption(s32);
    virtual void capacityLineDraw(s16);
    virtual void rowDraw(s16, s32);
    virtual void nameDrawCentred(s16);
    virtual void helpFrameDrawShadowed(void*);
    virtual void blockDraw(void*);
};

struct DeployRoster : UiFrame {
    virtual void layout();
    virtual ScreenPoint cursorScreenPos();
    virtual void* rowSelectable(void*);
    virtual void drawSkillRowAlt(s32, s16, s32, void*, s32, void*);
    virtual void drawSkillRow(s32, s16, s32, void*, s32, void*);
    virtual void drawSkillRowCost(s32, s16, s32, void*, s32, void*);
    virtual void easeCapacityGauge(void*);
};

struct ConversationListWindow : UiListFrame {
    virtual void layout();
    virtual ScreenPoint cursorScreenPos();
    virtual s16 contentWidth();
    virtual s16 setRowsShown();
    virtual s16 rowsShown();
    virtual void drawRow(s16, s16, void*);
    virtual void drawBorder();
};

struct ListCursor : UiFrame {
    virtual void layout();
    virtual s16 cellWidth();
    virtual s16 cellHeight();
    virtual s16 topRow();
    virtual s16 visibleRows();
    virtual s16 columnCount();
    virtual s16 totalRows();
    virtual void* helpId();
    virtual ScreenPoint cursorScreenPos();
    virtual void beginDraw();
};

struct ScrollListFrame : UiListFrame {
    virtual void layout();
    virtual void drawRow(s32, s32, void*, s32, s32, s32);
    virtual s16 unused30();
    virtual s16 unused34();
    virtual void unused38(s16);
    virtual void currentRowPos(void*);
    virtual void frameRowSelectable(void*);
    virtual void* frameRowDraw();
    virtual void endCapsDrawCentredBCallersPassAValueTypeOfTheirOwn();
    virtual void frameBorderDraw();
    virtual void openSubPane(void*, s32, void*);
};

#endif
