#pragma force_active on
#include <dolphin/types.h>
#include "game/record/list_item_node.h"
#include "game/record/list_pane.h"
typedef struct ListPane ListPane;
#include "game/nodelist.h"
#include "game/system/ease_value.h"

class Row {};
typedef void (Row::*RowFn)();
typedef void (Row::*RowFn1)(void*);

struct ScreenPoint {
    s16 col;
    s16 row;
    ScreenPoint() {}
    ScreenPoint(const ScreenPoint& o) { *(u32*)this = *(u32*)&o; }
    ScreenPoint& operator=(const ScreenPoint& o) {
        *(u32*)this = *(u32*)&o;
        return *this;
    }
};

typedef ScreenPoint (Row::*RowFnPt)();

struct BasesWindowSlideNode;
extern "C" void fn_8014127C(BasesWindowSlideNode* windowSlide);

#include "game/alloc.h"
#include "game/record/bases_window_slide_node.h"
#include "game/record/ui_frame_fields.h"

extern const f32 lbl_8036A740;

#pragma dont_inline on

#pragma dont_inline off

static inline void* cursorRow(ListPane* self) {
    if (self->childCount != 0) {
        return ((ListItemNode*)self->childTail)->item;
    }
    return 0;
}

extern "C" void fn_8014127C(BasesWindowSlideNode* windowSlide) {
    ScreenPoint shown;
    ScreenPoint at;
    UiFrameFields* row;
    f32 fade;
    f32 ease;
    f32 total;
    f32 idx;
    s32 step;
    f32 span;
    total = (f32)(s32)(((UiFrameFields*)cursorRow(&windowSlide->proc))->fadeFrames + 1);
    step = windowSlide->proc.node.wait + 1;
    ease = 1.0f / total * (total - (f32)(s32)step);
    span = (f32)(s32)(((UiFrameFields*)cursorRow(&windowSlide->proc))->fadeFrames + 1);
    idx = (f32)(s32)step;
    switch (windowSlide->mode) {
    case 0:
        fade = 1.0f;
        break;
    case 1:
        fade = 1.0f / span * (span - idx);
        break;
    case 2:
        fade = 1.0f / span * idx;
        break;
    }
    ease = fn_800067BC(5, lbl_8036A740, 1.0f, ease, 1.0f);
    at = *(ScreenPoint*)&windowSlide->target;
    at.col -= windowSlide->startX;
    at.row -= windowSlide->startY;
    shown = at;
    shown.col = (s16)((f32)(s32)shown.col * ease);
    shown.row = (s16)((f32)(s32)shown.row * ease);
    shown.col += windowSlide->startX;
    shown.row += windowSlide->startY;
    row = (UiFrameFields*)(cursorRow(&windowSlide->proc));
    row->right =
        shown.col + (s16)(row->right - row->left);
    row->left = shown.col;
    row->bottom =
        shown.row + (s16)(row->bottom - row->top);
    row->top = shown.row;
    ((UiFrameFields*)cursorRow(&windowSlide->proc))->fade = fade;
}

#pragma dont_inline on
