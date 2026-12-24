#pragma force_active on
#include <dolphin/types.h>
#include "game/record/message_window_fields.h"
#include "game/render/Prim2D_colour_flip.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/Prim2D_state.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/text/text_draw_formatted_and_font_metrics.h"
#include "game/render/gfx_append_text.h"
#include "game/render/gfx_state_load_texture.h"
#include "game/text/escape_code_string_metrics.h"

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
#include "game/alloc.h"
#include "game/class/menu_node.h"

extern u8 lbl_80276908[];

#pragma dont_inline on

#pragma dont_inline off

static inline void* paneCaption(MessageWindowFields* pane) {
    void* p = (void*)pane->caption;
    if (p) return fn_8000E0E4(p);
    return (u8*)lbl_80276908 + 0x72;
}

extern "C" void fn_8013C814(void* stripPane, void* drawArg) {
    f32 x;
    f32 y;
    void* text;
    s32 half;
    ((StripPane*)stripPane)->stripBackdropDraw(drawArg);
    if (paneCaption((MessageWindowFields*)stripPane) != 0) {
        fn_8000A258();
        fn_80009C0C((-1.0f));
        fn_8000A174((u32*)(0), 0x13);
        fn_8000A248();
        text = paneCaption((MessageWindowFields*)stripPane);
        half = (s16)((StripPane*)stripPane)->width() / 2;
        x = (f32)(s32)(half - fn_80010B78((u8*)text, 1.0f, -1) / 2);
        y = (f32)(s32)(((s16)((StripPane*)stripPane)->captionStripBottom() - (s16)((StripPane*)stripPane)->stripHeight())
                       + ((s16)((StripPane*)stripPane)->stripHeight() - fn_800102BC(-1, 1.0f)) / 2);
        fn_80007898(6);
        fn_80007858(x, y);
        fn_800076AC(0, 0, 0, 0xff);
        text = paneCaption((MessageWindowFields*)stripPane);
        fn_80007124((u8*)text);
        fn_80007884();
    }
    fn_8000A258();
    fn_80009B80(0x80);
    fn_8000A248();
}
#pragma dont_inline on
