#pragma force_active on
#include <dolphin/types.h>
#include "game/text/text_draw_formatted_and_font_metrics.h"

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

extern "C" ScreenPoint* fn_8013F748(void* self, ScreenPoint* result, ScreenPoint* offset);

#include "game/alloc.h"

#pragma dont_inline off

extern "C" void fn_80133EA4(void* out, const void* pane) {
    const u8* p = (const u8*)pane;
    ScreenPoint res;
    ScreenPoint at;
    s16 span = *(const s16*)(p + 0x3e);
    s32 cellW = *(const s16*)(p + 0x44);
    s32 cols = span / cellW;
    u32 rows = (s16)(*(const s16*)(p + 0x16) - *(const s16*)(p + 0x12)) / cellW;
    s32 c = (s16)(span % cellW) * (s16)rows;
    s16 col = c + *(const s16*)(p + 0x48);
    s16 rowH = *(const s16*)(p + 0x46);
    s32 prod = rowH * (s16)cols;
    s16 rowBase = prod + *(const s16*)(p + 0x4a);
    s16 mid = ((s16)rowH - fn_800102BC(-1, 1.0f)) >> 1;
    if (*(const s16*)(p + 0x3e) == 4) {
        col = (s16)(*(const s16*)(p + 0x16) - *(const s16*)(p + 0x12)) - 0x50;
        rowBase = (s16)(*(const s16*)(p + 0x18) - *(const s16*)(p + 0x14)) - 0x10;
    }
    at.col = col;
    at.row = rowBase + mid;
    *(u32*)out = *(u32*)fn_8013F748((void*)pane, &res, &at);
}
#pragma dont_inline on

#pragma dont_inline on
