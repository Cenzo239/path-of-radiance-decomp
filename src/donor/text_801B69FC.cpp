#pragma force_active on
#include <dolphin/types.h>
#include "game/record/exp_window_node.h"
#include "game/render/Prim2D_colour_flip.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/gfx_set_quad_rect_offset.h"
#include "game/render/Prim2D_state.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/render/prim2d_quad_uv_rotate_and_corner_fill.h"
#include "game/ui/digits_draw.h"
#include "game/render/gfx_state_load_sheet_texture.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
#include "game/alloc.h"

void fn_801B69FC(ExpWindowNode* node);
s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern "C" {

#pragma dont_inline on

void fn_801B69FC(ExpWindowNode* node) {
    ExpWindowNode* self = node;
    s32 pct;
    s32 fill;

    pct = (s32)*(u16*)&self->shown % 100;
    fn_8000A258();
    fn_80009D74(410.0f, 309.0f, 100.0f, 1.0f);
    fn_80009F90((u32)(self->sheet), 2, 0x11);
    fn_80009B8C(*(u8*)&self->fade);
    fn_8000A248();
    ((void (*)(s32, s32, s32, s32, s32, s32, s32, s32))fn_8005926C)(0, 0, 0, 0, 0x13, 0x14, 0xf, pct);

    fill = pct * 0xaf / 100;
    if (pct > 0 && fill < 2) {
        fill = 2;
    }
    if (fill > 0) {
        fn_8000A258();
        fn_80009D74(218.0f, 311.0f, 100.0f, 1.0f);
        fn_80009F90((u32)(self->sheet), 1, 0x11);
        fn_80009B8C(*(u8*)&self->fade);
        fn_8000A248();
        fn_80007898(2);
        fn_8000770C(0.0f, 0.0f, 0.0f, 0.0f,
                    (f32)fill, 16.0f);
        fn_800075D8();
        fn_800076AC(0xff, 0xff, 0xff, 0xff);
        fn_80007884();
    }

    fn_8000A258();
    fn_80009D74(155.0f, 272.0f, 100.0f, 1.0f);
    fn_80009F90((u32)(self->sheet), 0, 0x11);
    fn_80009B8C(*(u8*)&self->fade);
    fn_8000A248();
    fn_80007898(2);
    fn_8000770C(0.0f, 0.0f, 0.0f, 0.0f,
                297.0f, 96.0f);
    fn_800075D8();
    fn_800076AC(0xff, 0xff, 0xff, 0xff);
    fn_80007884();
    fn_80009B28();
}

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
