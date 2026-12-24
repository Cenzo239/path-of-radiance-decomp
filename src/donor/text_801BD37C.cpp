#pragma force_active on
#include <dolphin/types.h>
#include "game/record/status_box_fields.h"
#include "game/record/bases_manage_node.h"
#include "game/record/shadowed_caption_fields.h"
#include "game/record/ui_frame_fields.h"
#include "game/menu/pane_caption_from_id.h"
#include "game/menu/pane_children.h"
#include "game/menu/pane_child_to_front.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {

extern u8 __vt__7UiFrame[];
extern u8 __vt__8UiObject[];
extern u8 __vt__12CaptionFrame[];
extern void* __ct__9StatusBoxFssUs(void*, s16, s16, u16);
extern u8 __vt__15ShadowedCaption[];
extern u8 __vt__15BorderedCaption[];
#include "game/alloc.h"
#include "game/action_record.h"

s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern const u8 lbl_8027C698[];
extern ActionData lbl_802EF4C8;

extern "C" {

#pragma dont_inline off

static inline void* ctNode(void* self) {
    *(void**)self = __vt__8UiObject;
    return self;
}

static inline void* ctPane(void* frame) {
    UiFrameFields* self = (UiFrameFields*)((u8*)ctNode(frame));

    self->refCount = 0;
    self->vtable = __vt__7UiFrame;
    return (u8*)self;
}

void fn_801BD37C(BasesManageNode* basesManageNode) {
    BasesManageNode* self = basesManageNode;
    ShadowedCaptionFields* bar;
    void* row;

    bar = (ShadowedCaptionFields*)((u8*)gameAlloc(0x60));
    if (bar != 0) {
        f32 flat = 1.0f;

        ctPane(bar);
        bar->bordered.caption.frame.id = -1;
        bar->bordered.caption.frame.left = 0;
        bar->bordered.caption.frame.top = -0x3a;
        bar->bordered.caption.frame.right = 0x260;
        bar->bordered.caption.frame.bottom = 0;
        bar->bordered.caption.frame.innerLeft = 0;
        bar->bordered.caption.frame.innerTop = 0;
        bar->bordered.caption.frame.innerRight = 0x260;
        bar->bordered.caption.frame.innerBottom = 0x3a;
        bar->bordered.caption.frame.ownerOffsetX = 0;
        bar->bordered.caption.frame.ownerOffsetY = 0;
        bar->bordered.caption.frame.red = 0xff;
        bar->bordered.caption.frame.green = 0xff;
        bar->bordered.caption.frame.blue = 0xff;
        bar->bordered.caption.frame.alpha = 0xff;
        bar->bordered.caption.frame.depth = 0x1f4;
        bar->bordered.caption.frame.fadeFrames = 0;
        bar->bordered.caption.frame.scale = flat;
        bar->bordered.caption.frame.fade = flat;
        bar->bordered.caption.frame.shade = flat;
        bar->bordered.caption.frame.drawFlags = 0;
        bar->bordered.caption.frame.owner = 0;
        bar->bordered.caption.frame.vtable = __vt__12CaptionFrame;
        bar->bordered.caption.captionLength = 0;
        bar->bordered.caption.captionCapacity = 0;
        bar->bordered.caption.captionText = 0;
        bar->bordered.caption.captionCapacity = 0;
        bar->bordered.caption.align = 0;
        bar->bordered.caption.colour = 1;
        bar->bordered.caption.marginLeft = 0;
        bar->bordered.caption.marginTop = 0;
        bar->bordered.caption.marginRight = 0;
        bar->bordered.caption.marginBottom = 0;
        bar->bordered.caption.frame.vtable = __vt__15BorderedCaption;
        bar->bordered.caption.frame.vtable = __vt__15ShadowedCaption;
        bar->bordered.backdropMode = 0;
        bar->slotId = 0xb;
        bar->slotX = 0x10;
    }
    bar->bordered.caption.frame.id = 0x80;
    bar->bordered.caption.frame.fadeFrames = 8;
    bar->bordered.caption.marginLeft = 0x10;
    bar->bordered.backdropMode = 1;
    bar->bordered.caption.frame.drawFlags = bar->bordered.caption.frame.drawFlags | 0x10;
    bar->bordered.caption.colour = 2;
    bar->bordered.caption.align = 1;
    fn_801658DC(bar, (u8*)lbl_8027C698 + 0x227);
    fn_801400F4(basesManageNode, bar);

    row = gameAlloc(0x94);
    if (row != 0) {
        row = __ct__9StatusBoxFssUs(row, 0x260, 0x78, 0x1c2);
    }
    self->statusBox = row;
    if (self->statusBox != 0) {
        ((UiFrameFields*)self->statusBox)->refCount =
            ((UiFrameFields*)self->statusBox)->refCount + 1;
    }
    ((UiFrameFields*)self->statusBox)->id = 0x105;
    ((UiFrameFields*)self->statusBox)->fadeFrames = 8;
    ((UiFrameFields*)self->statusBox)->drawFlags =
        ((UiFrameFields*)self->statusBox)->drawFlags | 0x10;
    ((StatusBoxFields*)self->statusBox)->unit = (void*)lbl_802EF4C8.actor;
    fn_801400F4(basesManageNode, self->statusBox);
    fn_8013FF00((u8*)basesManageNode, self->statusBox);
}

void* __ct__9StatusBoxFssUs(void* r3, s16 x, s16 y, u16 kind);
#pragma dont_inline on

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
