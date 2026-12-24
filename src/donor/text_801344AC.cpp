#include <dolphin/types.h>
#include "game/render/Prim2D_state.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/text/text_draw_formatted_and_font_metrics.h"
#include "game/ui/icon_sheet_draw_default_colour.h"
#include "game/render/gfx_state_load_texture.h"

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

extern u8 lbl_802764BC[];
extern u8 lbl_802F0308[];

struct MarkRow {
      s16 x;
      s16 y;
      s16 kind;
      void* text;
};

#pragma dont_inline off

extern "C" void fn_801344AC(void* panel, void* transform) {
    MarkRow* at;
    s32 rowH;
    s32 x0;
    s32 cellW;
    s16 top;
    s16 lift;
    ((ShopPanel*)panel)->repaint();
    ((ShopPanel*)panel)->setCentredTransform(transform);
    cellW = (s16)((s16)(((InsetPaneFields*)panel)->frame.innerRight - ((InsetPaneFields*)panel)->frame.innerLeft) / ((InsetPaneFields*)panel)->columns);
    x0 = (s16)((InsetPaneFields*)panel)->marginLeft;
    rowH = (s16)((InsetPaneFields*)panel)->rowHeight;
    top = (s16)(((InsetPaneFields*)panel)->marginTop + ((rowH - 0x18) >> 1));
    lift = (s16)((0x18 - fn_800102BC(-1, 1.0f)) >> 1);
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A248();
    MarkRow marks[5] = {
        {x0, top, 0x10, fn_8000E0E4((u8*)lbl_802764BC + 0x23a)},
        {(s16)x0 + cellW, top, 0x11, fn_8000E0E4((u8*)lbl_802764BC + 0x241)},
        {x0, top + rowH, 0x12, fn_8000E0E4((u8*)lbl_802764BC + 0x248)},
        {(s16)x0 + cellW, top + rowH, 0x13, fn_8000E0E4((u8*)lbl_802764BC + 0x24f)},
        {x0, top + rowH + rowH, 0x3a, fn_8000E0E4((u8*)lbl_802764BC + 0x256)},
    };
    at = marks;
    for (s32 i = 0; i < 5; i++) {
        s32 ex;
        s32 ey;
        fn_8005AC24(((u8*)lbl_802F0308), ex = (s16)at->x, ey = (s16)at->y, at->kind);
        fn_8000A258();
        fn_8000A174((u32*)(0), (u16)(((InsetPaneFields*)panel)->frame.drawFlags | 0x13));
        fn_8000A248();
        fn_8001003C((s16)(ex + 0x18), (s16)(ey + lift), 1, 1, 0, 1.0f, 0.0f, at->text);
        at++;
    }
    fn_8000A258();
    fn_80009B80(0x80);
    fn_8000A248();
}
#pragma dont_inline on

#pragma dont_inline on
