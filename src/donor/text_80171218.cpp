#pragma force_active on
#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"
#include "game/team_record.h"
#include "game/uiframe.h"
#include "game/bases/reinforce_proc_create_and_exit_confirm.h"
#include "game/bases/outfit_use_item_list_open_and_slot_test.h"
#include "game/map/map_cursor_highlight_colours.h"
#include "game/menu/list_entry_at_cursor.h"
#include "game/menu/pane_caption_from_id.h"
#include "game/menu/pane_children.h"
#include "game/menu/pane_find_child_alt.h"
#include "game/menu/roster_add_unit.h"
#include "game/menu/unit_info_panel_layout.h"
#include "game/menu/grid_cursor_row.h"
#include "game/menu/pane_child_to_front.h"
#include "game/menu/stat_page.h"

struct Color {
    u8 b0, b1, b2, b3;
};

extern "C" void* __ct__11ConvoyFrameFiii(void*, s32, s32, s32);
extern "C" void* __ct__9CellPanelFiiiii(void*, s16, s16, s16, s16, s32);

#include "game/alloc.h"
#include "game/class/convoy_frame.h"
#include "game/class/cell_panel.h"
#include "game/unit_record.h"
#include "game/action_record.h"
#include "game/version.h"
#include "game/record/bases_outfit_proc_node.h"
#include "game/record/caption_frame_fields.h"
#include "game/record/cell_panel_fields.h"
#include "game/record/convoy_frame_fields.h"

extern const u8 lbl_80278080[];
struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();
extern Teams lbl_802CA264;
extern ActionData lbl_802EF4C8;

#pragma dont_inline off

struct CaptionBase : UiFrame {
    s16 textX, textY;
    s16 frameWidth() { return rect.right - rect.x; }
    s16 frameHeight() { return rect.bottom - rect.y; }
    void innerSet(s16 ix, s16 iy, s16 w, s16 h) {
        innerLeft = ix;
        innerTop = iy;
        innerRight = w;
        innerBottom = h;
    }
    CaptionBase(s16 x_, s16 y_, s16 w, s16 h, s16 st) : UiFrame(x_, y_, w, h, st), textX(0), textY(0) {
        innerSet(2, 8, frameWidth() - 2, frameHeight() - 8);
    }
    ~CaptionBase();
    virtual void destroy(s32);
};
struct CaptionBox : CaptionBase {
    CaptionBox(s32 x_, s32 y_, s32 w, s32 st);
    ~CaptionBox();
    virtual void destroy(s32);
};

CaptionBox::CaptionBox(s32 x_, s32 y_, s32 w, s32 st) : CaptionBase(x_, y_, w, 0x2c, st) {
    textX = 0;
    textY = 0;
    innerSet(0, 0, frameWidth(), frameHeight());
    drawFlags |= 0x10;
}
#pragma dont_inline on

struct TintedPane {
    u8 _0[0x3c];
    Color tint;
};

static inline void rosterAddChain(void* list, void* first) {
    Unit* unit;
    for (unit = (Unit*)first; unit != 0; unit = unit->next) {
        fn_8013B064(list, unit);
    }
}

#pragma dont_inline off

inline void* operator new(unsigned long, void* p) { return p; }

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

struct CaptionFrame : UiFrame {
    u32 captionLength, captionCapacity, captionText, align;
    u8 colour;
    s16 marginLeft, marginTop, marginRight, marginBottom;
    CaptionFrame(s16 x_, s16 y_, s16 w, s16 h, s16 st)
        : UiFrame(x_, y_, w, h, st), captionLength(0), captionCapacity(0), captionText(0) {
        captionCapacity = 0;
        align = 0;
        colour = 1;
        marginLeft = 0;
        marginTop = 0;
        marginRight = 0;
        marginBottom = 0;
    }
    ~CaptionFrame();
    virtual void destroy(s32);
};

struct BorderedCaption : CaptionFrame {
    BorderedCaption(s16 x_, s16 y_, s16 w, s16 h, s16 st) : CaptionFrame(x_, y_, w, h, st) {}
    ~BorderedCaption();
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

struct StatPage : UiFrame {
    u32 scissorOrigin, scissorSize;
    u32 unit;
    u8 showCard;
    static void* operator new(unsigned long size) { return gameAlloc(size); }
    StatPage(s16 x_, s16 y_, s16 w, s16 h, s16 st) : UiFrame(x_, y_, w, h, st), unit(0), showCard(1) {
        layout();
    }
    ~StatPage();
    virtual void destroy(s32);
};

extern "C" void fn_80171374(void* basesOutfitProcNode) {
    void* owner;
    UiFrameFields* list;
    CaptionFrameFields* plate;
    ConvoyFrameFields* pane;
    void* screen;
    Color tint;

    owner = (void*)lbl_802EF4C8.actor;
    list = (UiFrameFields*)(gameAlloc(0xd8));
    if (list != 0) {
        list = (UiFrameFields*)(__ct__9CellPanelFiiiii(list, 0x38, -0x7c, 0x1f0, 0x7c, 0x226));
    }
    ((BasesOutfitProcNode*)basesOutfitProcNode)->roster = list;
    list = (UiFrameFields*)(((BasesOutfitProcNode*)basesOutfitProcNode)->roster);
    if (list != 0) {
        list->refCount = list->refCount + 1;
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
    fn_8013AD70(((BasesOutfitProcNode*)basesOutfitProcNode)->roster, owner);
    ((CellPanelFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->roster)->frame.shade = 0.5f;
    pane = (ConvoyFrameFields*)(gameAlloc(0x7c));
    if (pane != 0) {
        pane = (ConvoyFrameFields*)(__ct__11ConvoyFrameFiii(pane, 0x20, 0x84, 0x1f4));
    }
    ((BasesOutfitProcNode*)basesOutfitProcNode)->itemList = pane;
    pane = (ConvoyFrameFields*)(((BasesOutfitProcNode*)basesOutfitProcNode)->itemList);
    if (pane != 0) {
        pane->frame.refCount = pane->frame.refCount + 1;
    }
    ((ConvoyFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->itemList)->frame.fadeFrames = 0x8;
    ((ConvoyFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->itemList)->frame.id = 0x103;
    ((ConvoyFrame*)((BasesOutfitProcNode*)basesOutfitProcNode)->itemList)
        ->cursorToFirstUsable(fn_8013AC54(((BasesOutfitProcNode*)basesOutfitProcNode)->roster));
    ((ConvoyFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->itemList)->cursorShown = 1;
    ((ConvoyFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->itemList)->headerKind = 1;
    ((ConvoyFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->itemList)->showPortrait = 0;
    ((ConvoyFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->itemList)->halfMask = 0x2;
    ((ConvoyFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->itemList)->shadeOtherHalf = 1;
    pane = (ConvoyFrameFields*)(((BasesOutfitProcNode*)basesOutfitProcNode)->itemList);
    pane->usableFilter = (void*)fn_801723A0;
    pane->filterOwner = owner;
    ((ConvoyFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->itemList)->cursor = lbl_802EF4C8.extra[1];
    fn_801400F4(basesOutfitProcNode, ((BasesOutfitProcNode*)basesOutfitProcNode)->itemList);

    plate = (CaptionFrameFields*)(new CaptionStrip(0x130, 0x94, 0x118, 0x40, 0x1fe));
    ((BasesOutfitProcNode*)basesOutfitProcNode)->captionStrip = plate;
    plate = (CaptionFrameFields*)(((BasesOutfitProcNode*)basesOutfitProcNode)->captionStrip);
    if (plate != 0) {
        plate->frame.refCount = plate->frame.refCount + 1;
    }
    ((UiFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->captionStrip)->fadeFrames = 0x8;
    ((UiFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->captionStrip)->id = 0x102;
    ((UiFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->captionStrip)->drawFlags =
        ((UiFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->captionStrip)->drawFlags | 0x10;
    tint = *(Color*)fn_8018D900(2);
    {
        TintedPane* tp = (TintedPane*)((BasesOutfitProcNode*)basesOutfitProcNode)->captionStrip;
        if (&tp->tint != &tint) {
            tp->tint = tint;
        }
    }
    ((UiFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->captionStrip)->fade = 0.0f;
    *(void**)(((u8*)((BasesOutfitProcNode*)basesOutfitProcNode)->captionStrip) + 0x40) = (u8*)lbl_80278080 + BY_VERSION(0x2d4, 0x2BB);

    plate = (CaptionFrameFields*)(new UnitInfoPanel(0x260, 0x12c, 0x108, 0x55, 0x1f4));
    ((BasesOutfitProcNode*)basesOutfitProcNode)->unitPanel = plate;
    plate = (CaptionFrameFields*)(((BasesOutfitProcNode*)basesOutfitProcNode)->unitPanel);
    if (plate != 0) {
        plate->frame.refCount = plate->frame.refCount + 1;
    }
    ((UiFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->unitPanel)->id = 0x101;
    ((UiFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->unitPanel)->fadeFrames = 0x8;
    *(s32*)(((u8*)((BasesOutfitProcNode*)basesOutfitProcNode)->unitPanel) + 0x4c) = 0x1;
    ((UiFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->unitPanel)->drawFlags =
        ((UiFrameFields*)((BasesOutfitProcNode*)basesOutfitProcNode)->unitPanel)->drawFlags | 0x10;
    fn_80138808(((BasesOutfitProcNode*)basesOutfitProcNode)->unitPanel, fn_8013AC54(((BasesOutfitProcNode*)basesOutfitProcNode)->roster));

    plate = (CaptionFrameFields*)(new StatPage(0x138, 0x6c, 0x108, 0xd0, 0x1f4));
    plate->frame.id = 0x107;
    plate->frame.drawFlags = plate->frame.drawFlags | 0x10;
    fn_801378E8((UnitStatPageFields*)plate, owner);
    *(u8*)&plate->align = 0;
    plate->frame.fadeFrames = 0x4;
    fn_801400F4(basesOutfitProcNode, plate);

    plate = (CaptionFrameFields*)(gameAlloc(0x58));
    ::new (plate) BorderedCaption(0, 0x28, 0x260, 0x3a, 0x226);
    plate->frame.id = 0x106;
    plate->frame.drawFlags = plate->frame.drawFlags | 0x10;
    plate->marginLeft = 0x140;
    plate->colour = 2;
    plate->align = 0;
    plate->frame.fadeFrames = 0x4;
    fn_801400F4(basesOutfitProcNode, plate);
    fn_801658DC(plate, (u8*)lbl_80278080 + BY_VERSION(0x2eb, 0x2D2));
    fn_8013FF00((u8*)basesOutfitProcNode, ((BasesOutfitProcNode*)basesOutfitProcNode)->itemList);
    screen = fn_8013FF94(basesOutfitProcNode, -0x1000, 0);
    if (screen != 0) {
        fn_801658DC(screen, (u8*)lbl_80278080 + BY_VERSION(0x300, 0x2E7));
    }
}

extern "C" void* __ct__11ConvoyFrameFiii(void* r3, s32 x, s32 y, s32 style);
extern "C" void* __ct__9CellPanelFiiiii(void* r3, s16 x, s16 y, s16 cw, s16 ch, s32 style);
