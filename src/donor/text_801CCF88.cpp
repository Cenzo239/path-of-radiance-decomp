#pragma force_active on
#include <dolphin/types.h>
#include "game/record/list_cursor_fields.h"
#include "game/record/ui_frame_fields.h"
#include "game/menu/name_keyboard_layout.h"

class Row {};
typedef void (Row::*RowDraw)(void*);

extern "C" {

#include "game/alloc.h"
extern s16 lbl_80366EA0[4];
extern const f32 lbl_8036B4E0[2];

#include "game/class/entry_plate.h"
s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern "C" {

#pragma dont_inline off

#pragma dont_inline on

void fn_801CCF88(void* listCursor) {
    ListCursorFields* self = (ListCursorFields*)listCursor;
    s16 want;
    s16* pick;
    s32 raw;
    s16 charW;
    s16 rowH;
    s16 wide;
    s16 tall;
    f32 flat;

    want = (s16)fn_801CD548(self->layout);
    raw = fn_801CD508(self->layout);
    pick = lbl_80366EA0;
    self->totalRows = want;
    if (want < lbl_80366EA0[0]) {
        pick = &want;
    }
    self->visibleRows = *pick;
    self->keysPerRow = (s16)raw;

    charW = ((ListCursor*)listCursor)->cellWidth();
    wide = (s16)(self->keysPerRow * charW + 0x20);
    rowH = ((ListCursor*)listCursor)->cellHeight();
    tall = (s16)(self->visibleRows * rowH + 0x20);
    flat = lbl_8036B4E0[0];
    self->frame.right = (s16)(self->frame.left + wide);
    self->frame.bottom = (s16)(self->frame.top + tall);
    self->frame.innerLeft = 0x10;
    self->frame.innerTop = 0x10;
    self->frame.innerRight = (s16)(wide - 0x10);
    self->frame.innerBottom = (s16)(tall - 0x10);
    self->arrowUp.x =
        (s16)((s16)(self->frame.innerRight - self->frame.innerLeft) >> 1);
    self->arrowUp.y = 0;
    self->arrowUp.depth = 0;
    s16 midX = (s16)((s16)(self->frame.innerRight - self->frame.innerLeft) >> 1);
    s16 bottomGap = (s16)(self->frame.innerBottom - self->frame.innerTop);
    self->arrowDown.x = midX;
    self->arrowDown.y = bottomGap;
    self->arrowDown.depth = 0;
    self->arrowUp.depthBias = flat;
    self->arrowDown.depthBias = flat;
}
#pragma dont_inline off

#pragma dont_inline on

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
