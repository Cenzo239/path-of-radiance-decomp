#pragma force_active on
#include <dolphin/types.h>
#include "game/team_record.h"
#include "game/bases/reinforce_proc_create_and_exit_confirm.h"
#include "game/map/map_cursor_highlight_colours.h"
#include "game/menu/list_entry_at_cursor.h"
#include "game/menu/pane_children.h"
#include "game/menu/roster_add_unit.h"
#include "game/menu/unit_info_panel_layout.h"
#include "game/menu/pane_child_to_front.h"

struct Color {
    u8 b0, b1, b2, b3;
};

extern "C" void* __ct__11ConvoyFrameFiii(void*, s32, s32, s32);
extern "C" void* __ct__9CellPanelFiiiii(void*, s16, s16, s16, s16, s32);

#include "game/alloc.h"

extern const u8 lbl_80278080[];
struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();
extern Teams lbl_802CA264;

#pragma dont_inline on

struct TintedPane {
    u8 _0[0x3c];
    Color tint;
};

#pragma dont_inline off
#include "game/uiframe.h"
#include "game/class/convoy_frame.h"
#include "game/class/cell_panel.h"
#include "game/unit_record.h"
#include "game/version.h"
#include "game/record/bases_outfit_proc_node.h"
#include "game/record/cell_panel_fields.h"
#include "game/record/convoy_frame_fields.h"
#include "game/record/ui_frame_fields.h"

inline void* operator new(unsigned long, void* p) { return p; }

static inline void rosterAddChain(void* list, void* first) {
    Unit* unit;
    for (unit = (Unit*)first; unit != 0; unit = unit->next) {
        fn_8013B064(list, unit);
    }
}

struct UnitInfoPanel : UiFrame {
    void* model;
    u32 layoutFlags;
    u32 clipTopLeft, clipBottomRight;
    u32 shown, drawNode;
    static void* operator new(unsigned long size) { return gameAlloc(size); }
    UnitInfoPanel(s16 x_, s16 y_, s16 w, s16 h, s16 st)
        : UiFrame(x_, y_, w, h, st), model(0), layoutFlags(0x1003c), shown(0), drawNode(0) {
        layout();
    }
    ~UnitInfoPanel();
    virtual void destroy(s32);
};

struct CaptionStrip : UiFrame {
    u8 tr, tg, tb, ta;
    void* caption;
    s16 textX, textY;
    u32 clipLeftTop, clipRightBottom;
    static void* operator new(unsigned long size) { return gameAlloc(size); }
    CaptionStrip(s16 x_, s16 y_, s16 w, s16 h, s16 st)
        : UiFrame(x_, y_, w, h, st), tr(0xff), tg(0xff), tb(0xff), ta(0xff), caption(0), textX(0), textY(0) {
        layout();
    }
    ~CaptionStrip();
    virtual void destroy(s32);
};

extern "C" void fn_801761F8(void* basesOutfitProcNode) {
    UiFrameFields* roster;
    UiFrameFields* list;
    UiFrameFields* strip;
    UiFrameFields* bar;
    Color tint;

    roster = (UiFrameFields*)(gameAlloc(0xd8));
    if (roster != 0) {
        roster = (UiFrameFields*)(__ct__9CellPanelFiiiii(roster, 0x38, 0x10, 0x1f0, 0x7c, 0x226));
    }
    ((BasesOutfitProcNode*)basesOutfitProcNode)->roster = roster;
    roster = (UiFrameFields*)(((BasesOutfitProcNode*)basesOutfitProcNode)->roster);
    if (roster != 0) {
        roster->refCount = roster->refCount + 1;
    }
    ((CellPanelFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->roster)->frame.fadeFrames = 0x8;
    ((CellPanelFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->roster)->frame.id = 0x100;
    ((CellPanelFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->roster)->rowHeight = 0x1c;
    ((CellPanel*)((BasesOutfitProcNode*)basesOutfitProcNode)->roster)->setCursor(0x3);
    ((CellPanelFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->roster)->columns = 0x3;
    if ((u8)fn_801EAA88() == 0) {
        rosterAddChain(((BasesOutfitProcNode*)basesOutfitProcNode)->roster, (void*)lbl_802CA264.teams[0].first);
    }
    rosterAddChain(((BasesOutfitProcNode*)basesOutfitProcNode)->roster, (void*)lbl_802CA264.teams[5].first);
    fn_801400F4(basesOutfitProcNode, ((BasesOutfitProcNode*)basesOutfitProcNode)->roster);
    list = (UiFrameFields*)(gameAlloc(0x7c));
    if (list != 0) {
        list = (UiFrameFields*)(__ct__11ConvoyFrameFiii(list, 0x20, 0x84, 0x1f4));
    }
    ((BasesOutfitProcNode*)basesOutfitProcNode)->itemList = list;
    list = (UiFrameFields*)(((BasesOutfitProcNode*)basesOutfitProcNode)->itemList);
    if (list != 0) {
        list->refCount = list->refCount + 1;
    }
    ((ConvoyFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->itemList)->frame.fadeFrames = 0x8;
    ((ConvoyFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->itemList)->frame.id = 0x103;
    ((ConvoyFrame*)((BasesOutfitProcNode*)basesOutfitProcNode)->itemList)->cursorToFirstUsable(fn_8013AC54(((BasesOutfitProcNode*)basesOutfitProcNode)->roster));
    ((ConvoyFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->itemList)->cursorShown = 0;
    fn_801400F4(basesOutfitProcNode, ((BasesOutfitProcNode*)basesOutfitProcNode)->itemList);
    strip = (UiFrameFields*)(new CaptionStrip(0x130, 0x94, 0x118, 0x40, 0x1fe));
    ((BasesOutfitProcNode*)basesOutfitProcNode)->captionStrip = strip;
    strip = (UiFrameFields*)(((BasesOutfitProcNode*)basesOutfitProcNode)->captionStrip);
    if (strip != 0) {
        strip->refCount = strip->refCount + 1;
    }
    ((UiFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->captionStrip)->fadeFrames = 0x8;
    ((UiFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->captionStrip)->id = 0x102;
    ((UiFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->captionStrip)->drawFlags =
        ((UiFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->captionStrip)->drawFlags | 0x10;
    tint = *(Color*)fn_8018D900(2);
    {
        TintedPane* tp = ((TintedPane*)((BasesOutfitProcNode*)basesOutfitProcNode)->captionStrip);
        if (&tp->tint != &tint) {
            tp->tint = tint;
        }
    }
    *(void**)(((u8*)((BasesOutfitProcNode*)basesOutfitProcNode)->captionStrip) + 0x40) = (u8*)lbl_80278080 + BY_VERSION(0x2d4, 0x2BB);
    fn_801400F4(basesOutfitProcNode, ((BasesOutfitProcNode*)basesOutfitProcNode)->captionStrip);
    bar = (UiFrameFields*)(new UnitInfoPanel(0x138, 0x12c, 0x108, 0x55, 0x1f4));
    ((BasesOutfitProcNode*)basesOutfitProcNode)->unitPanel = bar;
    bar = (UiFrameFields*)(((BasesOutfitProcNode*)basesOutfitProcNode)->unitPanel);
    if (bar != 0) {
        bar->refCount = bar->refCount + 1;
    }
    ((UiFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->unitPanel)->id = 0x101;
    ((UiFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->unitPanel)->fadeFrames = 0x8;
    *(s32*)(((u8*)((BasesOutfitProcNode*)basesOutfitProcNode)->unitPanel) + 0x4c) = 1;
    ((UiFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->unitPanel)->drawFlags =
        ((UiFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->unitPanel)->drawFlags | 0x10;
    fn_80138808(((BasesOutfitProcNode*)basesOutfitProcNode)->unitPanel, fn_8013AC54(((BasesOutfitProcNode*)basesOutfitProcNode)->roster));
    fn_801400F4(basesOutfitProcNode, ((BasesOutfitProcNode*)basesOutfitProcNode)->unitPanel);
    fn_8013FF00((u8*)basesOutfitProcNode, ((BasesOutfitProcNode*)basesOutfitProcNode)->roster);
}

extern "C" void* __ct__11ConvoyFrameFiii(void* r3, s32 x, s32 y, s32 style);
extern "C" void* __ct__9CellPanelFiiiii(void* r3, s16 x, s16 y, s16 cw, s16 ch, s32 style);
