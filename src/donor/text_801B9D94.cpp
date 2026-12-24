#pragma force_active on
#include <dolphin/types.h>
#include "game/record/deploy_roster_fields.h"
#include "game/record/bases_manage_node.h"
#include "game/record/ui_frame_fields.h"
#include "game/bases/cursor_clamp_to_selectable.h"
#include "game/bases/deploy_entry_under_cursor.h"
#include "game/menu/pane_caption_from_id.h"
#include "game/menu/pane_children.h"
#include "game/menu/pane_find_child_alt.h"
#include "game/sound/sound_cue_manager.h"
#include "game/menu/pane_child_to_front.h"
#include "game/menu/row_marker_create.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {

#include "game/alloc.h"
#include "game/record/entry_page_fields.h"
#include "game/record/framed_caption_fields.h"

s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern u8 lbl_8027C698[];

extern "C" {

#pragma dont_inline off

#include "game/uiframe.h"
inline void* operator new(unsigned long, void* p) { return p; }
void* operator new(unsigned long size);

struct EntryPage : UiFrame {
    void* entry;
    s16 rowHeight, rowGap;
    u32 clipOrigin, clipSize;
    EntryPage(s16 x_, s16 y_, s16 w, s16 h, s16 st)
        : UiFrame(x_, y_, w, h, st), entry(0), rowHeight(0x14), rowGap(8) {
        this->layout();
    }
    ~EntryPage();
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

void fn_801B9D94(BasesManageNode* basesManage) {
    UiFrameFields* title;
    DeployRosterFields* roster;
    u8* box;
    s16 titleSize[2];
    s16 rosterSize[2];

    title = (UiFrameFields*)((u8*)fn_8013FF94(basesManage, 0x100, 0));
    {
        s16 tall = (s16)(title->bottom - title->top);

        titleSize[0] = title->left;
        titleSize[1] = (s16)-tall;
    }
    fn_80140258(basesManage, title, titleSize, (void*)(0));

    roster = (DeployRosterFields*)basesManage->skillList;
    fn_8017BB94(roster);
    roster->selecting = 1;
    if (roster->frame.top != 0x7c) {
        rosterSize[0] = roster->frame.left;
        rosterSize[1] = 0x7c;
        fn_801402A0(basesManage, roster, rosterSize, (void*)(0));
    }

    box = (u8*)new EntryPage(0x260, 0x7c, 0x108, 0xf2, 0x1e0);
    ((UiFrameFields*)box)->id = 0x108;
    ((UiFrameFields*)box)->fadeFrames = 8;
    ((UiFrameFields*)box)->drawFlags = ((UiFrameFields*)box)->drawFlags | 0x10;
    ((EntryPageFields*)box)->entry = fn_8017B908(roster);
    fn_801400F4(basesManage, box);

    box = (u8*)new BorderedCaption(0, -0x3a, 0x260, 0x3a, 0x258);
    ((UiFrameFields*)box)->id = 0x82;
    ((UiFrameFields*)box)->drawFlags = ((UiFrameFields*)box)->drawFlags | 0x10;
    ((FramedCaptionFields*)box)->caption.marginLeft = 0x130;
    ((FramedCaptionFields*)box)->caption.colour = 2;
    ((FramedCaptionFields*)box)->caption.align = 1;
    fn_801658DC(box, (u8*)lbl_8027C698 + 0x12c);
    ((UiFrameFields*)box)->fadeFrames = 8;
    fn_801400F4(basesManage, box);
    fn_8013FF00((u8*)basesManage, (u8*)roster);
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
