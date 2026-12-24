#pragma force_active on
#include <dolphin/types.h>
#include "game/record/caption_frame_fields.h"
#include "game/record/deploy_roster_fields.h"
#include "game/record/bases_manage_node.h"
#include "game/record/ui_frame_fields.h"
#include "game/action_record.h"
#include "game/bases/cursor_clamp_to_selectable.h"
#include "game/menu/node_list_insert.h"
#include "game/menu/pane_caption_from_id.h"
#include "game/menu/pane_children.h"
#include "game/menu/pane_find_child_alt.h"
#include "game/sound/sound_cue_manager.h"
#include "game/unit/data_record_lookup.h"
#include "game/menu/pane_child_to_front.h"
#include "game/menu/row_marker_create.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {

extern u8 lbl_80297E6C[];
#include "game/alloc.h"

s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern const u8 lbl_8027C698[];
extern ActionData lbl_802EF4C8;

extern "C" {

#pragma dont_inline off

struct RowTest {
    RowPred fn;
    void* obj;
};

static inline void skillListAppend(u8* list, void* tail, void* who) {
    u8* it;
    void* at;
    void* row;

    row = who;
    at = tail;
    fn_8013FCE0(&it, list + 0x68, &at, &row);
}

#include "game/uiframe.h"
inline void* operator new(unsigned long, void* p) { return p; }

struct SupplyRow : UiFrame {
    void* item;
    u32 margin;
    static void* operator new(unsigned long size) { return gameAlloc(size); }
    SupplyRow(s16 x_, s16 y_, s16 w, s16 h, s16 st) : UiFrame(x_, y_, w, h, st), item(0) {
        this->layout();
    }
    ~SupplyRow();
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

static inline u8* skillListEnd(u8* list) { return list + 0x6c; }

static inline void skillListFill(u8* list, void* party) {
    RowTest use;
    RowTest pick;
    RowTest spare;
    void* who;
    u8* tail;
    s32 i;

    pick.fn = *(RowPred*)lbl_80297E6C;
    pick.obj = party;
    spare.fn = pick.fn;
    spare.obj = party;
    tail = skillListEnd(list);
    for (i = 0; i < 0x62; i++) {
        who = fn_80019DF0(i & 0xff);
        use.fn = spare.fn;
        use.obj = party;
        if ((((Row*)who)->*use.fn)(use.obj) != 0) {
            skillListAppend(list, tail, who);
        }
    }
}

struct UnitListWindow {
    u8 body[0xd0];
    static void* operator new(unsigned long size) { return gameAlloc(size); }
    UnitListWindow(s32 left, s32 top, s32 height, s32 style);
};

void fn_801BADB0(BasesManageNode* basesManageNode) {
    BasesManageNode* self = basesManageNode;
    UiFrameFields* title;
    u8* list;
    u8* pane;
    CaptionFrameFields* box;
    void* party;
    s16 titleSize[2];
    s16 rosterSize[2];
    DeployRosterFields* roster;

    title = (UiFrameFields*)((u8*)fn_8013FF94(basesManageNode, 0x100, 0));
    {
        s16 tall = (s16)(title->bottom - title->top);

        titleSize[0] = title->left;
        titleSize[1] = (s16)-tall;
    }
    fn_80140258(basesManageNode, title, titleSize, (void*)(0));
    roster = (DeployRosterFields*)self->skillList;
    fn_8017BB94(roster);
    roster->selecting = 0;
    if (roster->frame.top != 0x7c) {
        rosterSize[0] = roster->frame.left;
        rosterSize[1] = 0x7c;
        fn_801402A0(basesManageNode, roster, rosterSize, (void*)(0));
    }

    party = (void*)lbl_802EF4C8.actor;
    list = (u8*)new UnitListWindow(0x260, 0x68, 0xe2, 0x1e0);
    self->skillWindow = list;
    if (self->skillWindow != 0) {
        ((UiFrameFields*)self->skillWindow)->refCount =
            ((UiFrameFields*)self->skillWindow)->refCount + 1;
    }
    ((UiFrameFields*)self->skillWindow)->id = 0x107;
    ((UiFrameFields*)self->skillWindow)->fadeFrames = 8;
    ((UiFrameFields*)self->skillWindow)->drawFlags =
        ((UiFrameFields*)self->skillWindow)->drawFlags | 0x10;
    *(void**)((u8*)self->skillWindow + 0xcc) = party;
    skillListFill((u8*)self->skillWindow, party);
    fn_801400F4(basesManageNode, self->skillWindow);

    pane = (u8*)new SupplyRow(0x260, 0x14e, 0xe9, 0x47, 0x1f4);
    self->supplyRow = pane;
    if (self->supplyRow != 0) {
        ((UiFrameFields*)self->supplyRow)->refCount =
            ((UiFrameFields*)self->supplyRow)->refCount + 1;
    }
    ((UiFrameFields*)self->supplyRow)->id = 0x109;
    ((UiFrameFields*)self->supplyRow)->fadeFrames = 8;
    ((UiFrameFields*)self->supplyRow)->drawFlags =
        ((UiFrameFields*)self->supplyRow)->drawFlags | 0x10;
    fn_801400F4(basesManageNode, self->supplyRow);

    box = (CaptionFrameFields*)((u8*)gameAlloc(0x58));
    ::new (box) BorderedCaption(0, -0x3a, 0x260, 0x3a, 0x258);
    box->frame.id = 0x82;
    box->frame.drawFlags = box->frame.drawFlags | 0x10;
    box->marginLeft = 0x130;
    box->align = 1;
    box->colour = 2;
    fn_801658DC(box, (u8*)lbl_8027C698 + 0x12c);
    box->frame.fadeFrames = 8;
    fn_801400F4(basesManageNode, box);
    fn_8013FF00((u8*)basesManageNode, self->skillWindow);
    fn_801475FC((u8*)lbl_8027C698 + 0x156, 0x64);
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
