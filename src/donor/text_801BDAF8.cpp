#pragma force_active on
#include <dolphin/types.h>
#include "game/record/bases_manage_node.h"
#include "game/record/ui_frame_fields.h"
#include "game/record/caption_strip_fields.h"
#include "game/record/shadowed_caption_fields.h"
#include "game/team_record.h"
#include "game/bases/manage_bonus_exp_afford_and_pane_release.h"
#include "game/menu/list_entry_at_cursor.h"
#include "game/menu/pane_children.h"
#include "game/menu/pane_find_child_alt.h"
#include "game/menu/roster_add_unit.h"
#include "game/menu/unit_info_panel_layout.h"
#include "game/map/map_cursor_highlight_colours.h"
#include "game/menu/pane_child_to_front.h"
#include "game/menu/unit_stat_page.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {

extern void* __ct__9CellPanelFiiiii(void*, s32, s32, s32, s32, s32);
#include "game/alloc.h"

s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern const u8 lbl_8027C698[];
extern Teams lbl_802CA264;

extern "C" {

#pragma dont_inline off

#include "game/uiframe.h"
#include "game/class/cell_panel.h"
#include "game/record/cell_panel_fields.h"
#include "game/unit_record.h"

struct UnitInfoPanel : UiFrame {
    void* model;
    u32 layoutFlags;
    u32 clipTopLeft, clipBottomRight;
    u32 shown, drawNode;
    static void* operator new(unsigned long size) { return gameAlloc(size); }
    UnitInfoPanel(s16 x_, s16 y_, s16 w, s16 h, s16 st)
        : UiFrame(x_, y_, w, h, st), model(0), layoutFlags(0x1003c), shown(0), drawNode(0) {
        this->layout();
    }
    ~UnitInfoPanel();
    virtual void destroy(s32);
};

struct UnitStatPage : UiFrame {
    u32 scissorOrigin, scissorSize;
    u32 unit;
    u8 showCard;
    static void* operator new(unsigned long size) { return gameAlloc(size); }
    UnitStatPage(s16 x_, s16 y_, s16 w, s16 h, s16 st) : UiFrame(x_, y_, w, h, st), unit(0), showCard(1) {
        layout();
    }
    ~UnitStatPage();
    virtual void destroy(s32);
};

struct SupplyList : UiFrame {
    u32 unit;
    static void* operator new(unsigned long size) { return gameAlloc(size); }
    SupplyList(s16 x_, s16 y_, s16 w, s16 h, s16 st) : UiFrame(x_, y_, w, h, st), unit(0) {
        layout();
    }
    ~SupplyList();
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

void fn_801BDAF8(void* basesManageNode) {
    BasesManageNode* self = (BasesManageNode*)basesManageNode;
    u8* box;
    u8* held;
    u8 tint[4];

    fn_8014004C(basesManageNode, fn_8013FF94(basesManageNode, 0x80, 0));
    fn_8014004C(basesManageNode, fn_8013FF94(basesManageNode, 0x81, 0));

    box = (u8*)gameAlloc(0xd8);
    if (box != 0) {
        box = (u8*)__ct__9CellPanelFiiiii(box, 0x38, 0x10, 0x1f0, 0x90, 0x226);
    }
    *(u8**)&self->unitGrid = box;
    held = (u8*)self->unitGrid;
    if (held != 0) {
        *(u32*)&((UiFrameFields*)held)->refCount = ((u32)((CellPanelFields*)held)->frame.refCount) + 1;
    }
    ((CellPanelFields*)self->unitGrid)->frame.fadeFrames = 8;
    ((CellPanelFields*)self->unitGrid)->originY = 8;
    ((CellPanelFields*)self->unitGrid)->frame.id = 0x100;
    ((CellPanelFields*)self->unitGrid)->rowHeight = 0x1c;
    ((CellPanel*)self->unitGrid)->setCursor(4);
    ((CellPanelFields*)self->unitGrid)->columns = 3;

    held = (u8*)self->unitGrid;
    for (box = (u8*)lbl_802CA264.teams[0].first; box != 0;
         box = (u8*)((Unit*)box)->next) {
        fn_8013B064(held, box);
    }
    held = (u8*)self->unitGrid;
    for (box = (u8*)lbl_802CA264.teams[5].first; box != 0;
         box = (u8*)((Unit*)box)->next) {
        fn_8013B064(held, box);
    }
    held = (u8*)self->unitGrid;
    ((CellPanelFields*)held)->rowFilter = (void*)fn_801BC71C;
    *(u32*)&((CellPanelFields*)held)->filterOwner = 0;
    fn_801400F4(basesManageNode, self->unitGrid);

    box = (u8*)new CaptionStrip(0x130, 0xa8, 0x118, 0x40, 0x1fe);
    *(u8**)&self->captionStrip = box;
    held = (u8*)self->captionStrip;
    if (held != 0) {
        *(u32*)&((UiFrameFields*)held)->refCount = ((u32)((CellPanelFields*)held)->frame.refCount) + 1;
    }
    ((UiFrameFields*)self->captionStrip)->fadeFrames = 8;
    ((UiFrameFields*)self->captionStrip)->id = 0x102;
    ((UiFrameFields*)self->captionStrip)->drawFlags =
        ((UiFrameFields*)self->captionStrip)->drawFlags | 0x10;
    {
        u8* got = ((u8*)fn_8018D900(2));

        tint[0] = got[0];
        tint[1] = got[1];
        tint[2] = got[2];
        tint[3] = got[3];
    }
    held = (u8*)self->captionStrip;
    if (held + 0x3c != tint) {
        held[0x3c] = tint[0];
        held[0x3d] = tint[1];
        held[0x3e] = tint[2];
        held[0x3f] = tint[3];
    }
    ((UiFrameFields*)self->captionStrip)->fade = 0.0f;
    ((CaptionStripFields*)self->captionStrip)->caption = (u8*)lbl_8027C698 + 0x1b7;
    fn_801400F4(basesManageNode, self->captionStrip);

    box = (u8*)new UnitInfoPanel(0x20, 0x98, 0x108, 0x55, 0x1f4);
    *(u8**)&self->infoPanel = box;
    held = (u8*)self->infoPanel;
    if (held != 0) {
        *(u32*)&((UiFrameFields*)held)->refCount = ((u32)((CellPanelFields*)held)->frame.refCount) + 1;
    }
    ((UiFrameFields*)self->infoPanel)->id = 0x101;
    ((UiFrameFields*)self->infoPanel)->fadeFrames = 8;
    *(u32*)((u8*)self->infoPanel + 0x4c) = 1;
    ((UiFrameFields*)self->infoPanel)->drawFlags =
        ((UiFrameFields*)self->infoPanel)->drawFlags | 0x10;
    fn_80138808(self->infoPanel,
                fn_8013AC54(self->unitGrid));
    fn_801400F4(basesManageNode, self->infoPanel);

    box = (u8*)new UnitStatPage(0x20, 0xf8, 0x108, 0x95, 0x1f4);
    *(u8**)&self->statPage = box;
    held = (u8*)self->statPage;
    if (held != 0) {
        *(u32*)&((UiFrameFields*)held)->refCount = ((u32)((CellPanelFields*)held)->frame.refCount) + 1;
    }
    ((UiFrameFields*)self->statPage)->id = 0x103;
    ((UiFrameFields*)self->statPage)->fadeFrames = 8;
    ((UiFrameFields*)self->statPage)->drawFlags =
        ((UiFrameFields*)self->statPage)->drawFlags | 0x10;
    fn_80137EA0(self->statPage, (void*)(fn_8013AC54(self->unitGrid)));
    fn_801400F4(basesManageNode, self->statPage);

    box = (u8*)new SupplyList(0x134, 0x110, 0x110, 0x7d, 0x1f4);
    *(u8**)&self->supplyList = box;
    held = (u8*)self->supplyList;
    if (held != 0) {
        *(u32*)&((UiFrameFields*)held)->refCount = ((u32)((CellPanelFields*)held)->frame.refCount) + 1;
    }
    ((UiFrameFields*)self->supplyList)->id = 0x104;
    ((UiFrameFields*)self->supplyList)->fadeFrames = 8;
    ((UiFrameFields*)self->supplyList)->drawFlags =
        ((UiFrameFields*)self->supplyList)->drawFlags | 0x10;
    *(void**)((u8*)self->supplyList + 0x3c) =
        fn_8013AC54(self->unitGrid);
    fn_801400F4(basesManageNode, self->supplyList);
    fn_8013FF00((u8*)basesManageNode, self->unitGrid);
}

#pragma dont_inline on

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
