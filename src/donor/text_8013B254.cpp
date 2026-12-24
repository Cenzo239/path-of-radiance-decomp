#pragma force_active on
#include <dolphin/types.h>
#include "game/nodelist.h"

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

#include "game/alloc.h"
#include "game/record/ui_frame_fields.h"
#include "game/record/scroll_list_fields.h"
#include "game/record/caption_frame_fields.h"

#pragma dont_inline on

#pragma push
#pragma opt_propagation off
extern "C" void fn_8013B254(void* scrollList) {
    s16 scroll;
    s32 top;
    s16 lead;
    s32 wide;
    UiFrameFields* box;
    scroll = ((ScrollListFields*)scrollList)->cursorRow[0];
    scroll += 0x8;
    ((ScrollListFields*)scrollList)->cursorRow[0] = scroll;
    ((ScrollListFields*)scrollList)->edgeA[0] =
        ((s16)(((UiFrameFields*)scrollList)->innerRight - ((UiFrameFields*)scrollList)->innerLeft) >> 1) - 0x20;
    ((ScrollListFields*)scrollList)->edgeA[1] = 0;
    ((ScrollListFields*)scrollList)->edgeA[2] = 0;
    wide = ((UiFrameFields*)scrollList)->innerBottom - ((UiFrameFields*)scrollList)->innerTop;
    ((ScrollListFields*)scrollList)->edgeB[0] =
        ((s16)(((UiFrameFields*)scrollList)->innerRight - ((UiFrameFields*)scrollList)->innerLeft) >> 1) - 0x20;
    ((ScrollListFields*)scrollList)->edgeB[1] = wide;
    ((ScrollListFields*)scrollList)->edgeB[2] = 0;
    ((CaptionFrameFields*)((ScrollListFields*)scrollList)->scrollBar)->align = 0;
    box = (UiFrameFields*)((u8*)((ScrollListFields*)scrollList)->scrollBar);
    top = (s16)box->top;
    lead = box->left - 0x20;
    box->right = (s16)lead + (s16)(box->right - box->left);
    box->left = lead;
    box->bottom = top + (s16)(box->bottom - box->top);
}
#pragma pop

#pragma dont_inline on
