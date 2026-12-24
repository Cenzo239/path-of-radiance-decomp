#pragma force_active on
#include <dolphin/types.h>
#include "game/render/Prim2D_state.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/text/text_draw_formatted_and_font_metrics.h"
#include "game/ui/icon_sheet_draw_default_colour.h"
#include "game/render/gfx_state_load_texture.h"
#include "game/unit/data_record_lookup.h"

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

extern "C" void* fn_8000E0E4(void*);
extern "C" void fn_8001003C(s16, s16, u8, s32, s32, f32, f32, void*, ...);
#include "game/alloc.h"
#include "game/class/entry_plate.h"
#include "game/record/inset_pane_fields.h"
#include "game/record/item_data.h"

extern u8 lbl_802F0308[];

#pragma dont_inline off

extern "C" void fn_8013406C(void* insetPane, void* drawArg) {
    s32 perRow;
    s32 n;
    s32 cellW;
    struct {
        s32 x;
    } left;
    s32 rowH;
    s16 cols;
    u8* page;
    s16 y;
    s16 lift;
    s32 x;
    s16 yRow;
    s16 rowStep;
    s32 slot;
    s32 rowN;
    s32 colN;
    s16 rows;
    ((ItemGridPanel*)insetPane)->repaint();
    ((ItemGridPanel*)insetPane)->setCentredTransform(drawArg);
    perRow = ((InsetPaneFields*)insetPane)->columns;
    n = perRow + (s16)((ItemGridPanel*)insetPane)->unused30();
    rows = (n - 1) / perRow;
    left.x = (s16)((InsetPaneFields*)insetPane)->marginLeft;
    cellW = (s16)((s16)(((InsetPaneFields*)insetPane)->frame.innerRight - ((InsetPaneFields*)insetPane)->frame.innerLeft) / ((InsetPaneFields*)insetPane)->columns);
    rowH = (s16)((InsetPaneFields*)insetPane)->rowHeight;
    rowStep = (s16)rowH;
    y = ((InsetPaneFields*)insetPane)->marginTop;
    y = y + ((rowStep - fn_800102BC(-1, 1.0f)) >> 1);
    lift = (0x18 - fn_800102BC(-1, 1.0f)) >> 1;
    yRow = y;
    ((ItemGridPanel*)insetPane)->unused30();
    slot = 0;
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A248();
    page = (u8*)*(void**)((u8*)insetPane + 0x50) + *(u32*)((u8*)insetPane + 0x4c) * 0x48;
    cols = (s16)perRow;
    for (rowN = 0; (s16)rowN < rows; rowN++) {
        x = left.x;
        for (colN = 0; (s16)colN < cols; slot++) {
            void* cue;
            if ((s16)slot >= 9) {
                goto done;
            }
            cue = *(void**)(page + slot * 8);
            if (cue != 0) {
                s16 x16;
                cue = fn_80019E04((s32)cue);
                fn_8005AC24(lbl_802F0308, x16 = x, yRow, ((ItemData*)cue)->icon + 0x61);
                fn_8000A258();
                fn_8000A174((u32*)(0), (u16)(((InsetPaneFields*)insetPane)->frame.drawFlags | 0x13));
                fn_8000A248();
                fn_8001003C((s16)(x16 + 0x18), (s16)(yRow + lift), 0xe, 1, 0, 1.0f, 0.0f, fn_8000E0E4(*(void**)(page + slot * 8 + 0x4)));
                x = x + cellW;
                colN++;
            }
        }
        yRow += rowStep;
    }
done:
    fn_8000A258();
    fn_80009B80(0x80);
    fn_8000A248();
}
#pragma dont_inline on

extern "C" void* fn_80134280(const void* self) {
    u32* slot;
    s32 n;
    s32 i;
    s16 want;
    slot = (u32*)((u8*)*(void* const*)((const u8*)self + 0x50)
                  + *(const u32*)((const u8*)self + 0x4c) * 0x48);
    want = *(const s16*)((const u8*)self + 0x3e);
    n = 0;
    for (i = 0; i < 9; i++, slot = (u32*)((u8*)slot + 8)) {
        if (*slot != 0) {
            if ((s16)n++ == (s16)want) {
                break;
            }
        }
    }
    return fn_80019E04((s32)((void*)*slot));
}
#pragma dont_inline on

#pragma dont_inline on
