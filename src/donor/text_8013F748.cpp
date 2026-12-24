#pragma force_active on
#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"
#include "game/menu/pane_accessors.h"
#include "game/menu/position_offset_by.h"
#include "game/menu/unit_info_panel_layout.h"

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

extern "C" ScreenPoint* fn_8013F748(const void* self, ScreenPoint* result, ScreenPoint* offset);
extern "C" void* fn_8013FBDC(void* at, void* step);
extern "C" void fn_8013FC00(void* dst, void* src);
extern "C" void fn_8013FC14(void* dst, void* src);
extern "C" ScreenPoint fn_8013FC28(ScreenPoint* at, ScreenPoint* step);

#include "game/alloc.h"

#pragma dont_inline on

#pragma dont_inline off

static inline void pointSumInto(ScreenPoint* dst, ScreenPoint* a, ScreenPoint* b) {
    ScreenPoint scratch;
    fn_8013FBC8(dst, fn_8013FBDC(fn_8013FBC8(&scratch, a), b));
}

static inline void ownerSumInto(ScreenPoint* dst, ScreenPoint* a, ScreenPoint* b) {
    pointSumInto(dst, a, b);
}

static inline void thirdOwnerToScreen(UiFrameFields* pane, ScreenPoint* at) {
    ScreenPoint pos;
    fn_8013FBC8(&pos, fn_8013FBD4(pane));
    if (fn_80138AB8(pane) != 0) {
        fn_8013F748((void*)fn_80138AB8(pane), &pos, &pos);
    }
    fn_8013FC14(at, &fn_8013FC28(&fn_8013FC28(&pos, (ScreenPoint*)fn_8013FBC0(pane)), at));
}

static inline void secondOwnerToScreen(UiFrameFields* pane, ScreenPoint* at) {
    ScreenPoint pos;
    pos = *(ScreenPoint*)fn_8013FBD4(pane);
    if (pane->owner != 0) {
        thirdOwnerToScreen((UiFrameFields*)fn_80138AB8(pane), &pos);
    }
    fn_8013FC00(at, &fn_8013FC28(&fn_8013FC28(&pos, (ScreenPoint*)fn_8013FBC0(pane)), at));
}

static inline void ownerToScreen(UiFrameFields* pane, ScreenPoint* at) {
    ScreenPoint pos;
    ScreenPoint sum;
    pos = *(ScreenPoint*)fn_8013FC64((u8*)(void*)pane + 0xa);
    if (pane->owner != 0) {
        secondOwnerToScreen((UiFrameFields*)(pane->owner), &pos);
    }
    ownerSumInto(&sum, &fn_8013FC28(&pos, (ScreenPoint*)fn_8013FBC0(pane)), at);
    at->col = sum.col;
    at->row = sum.row;
}

#pragma auto_inline off
extern "C" ScreenPoint* fn_8013F748(const void* self, ScreenPoint* result, ScreenPoint* offset) {
    ScreenPoint base;
    ScreenPoint out;
    ScreenPoint shifted;
    ScreenPoint placed;
    base = *(ScreenPoint*)((const u8*)self + 0xa);
    if (*(void* const*)((const u8*)self + 0x38) != 0) {
        ownerToScreen((UiFrameFields*)(*(void* const*)((const u8*)self + 0x38)), &base);
    }
    placed = base;
    placed.col = placed.col + *(const s16*)((const u8*)self + 0x12);
    placed.row = placed.row + *(const s16*)((const u8*)self + 0x14);
    shifted = placed;
    shifted.col = shifted.col + offset->col;
    shifted.row = shifted.row + offset->row;
    out = shifted;
    result->col = out.col;
    result->row = out.row;
    return result;
}
#pragma auto_inline reset
#pragma dont_inline on
