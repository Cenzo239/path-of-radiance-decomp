#pragma force_active on
#include <dolphin/types.h>
#include "game/record/scroll_arrow.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/gfx_set_quad_rect.h"
#include "game/render/Prim2D_quad_uv.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/render/prim2d_quad_uv_rotate_and_corner_fill.h"
#include "game/render/gfx_state_load_sheet_texture.h"

extern "C" {

#include "game/alloc.h"
extern "C" void fn_80057AE0(ScrollArrow* scrollArrow);

extern float lbl_8036912C;

extern float lbl_80369108;

extern float lbl_80369150;
extern float lbl_80369154;

void fn_80057AE0(ScrollArrow* scrollArrow) {
    ScrollArrow* self;
    s32 off;
    s32 half;
    s32 full;
    s32 flip;
    s32 slide;
    s32 top;
    s32 bump;
    s32 mode;
    f32 peak;
    f32 fall;

    self = scrollArrow;
    self->phase += 1;
    if (self->bounceTimer > 0) {
        self->phase += 1;
        self->bounceTimer -= 1;
    }
    if (self->phase >= self->period) {
        self->phase -= self->period;
    }
    off = (s32)(lbl_80369108
                + (f32)self->phase * lbl_80369150
                      / (f32)self->period);
    if (self->visible == 0) {
        return;
    }
    half = 0x10;
    full = 0x20;
    flip = 0;
    if (self->small == 1) {
        half /= 2;
        full /= 2;
        flip = 1;
    }
    fn_8000A258();
    fn_80009D74(self->x, self->y,
                self->depth, lbl_8036912C);
    fn_80009F90((u32)(self->sheet), flip, 0x11);
    fn_8000A248();
    slide = -half / 2;
    top = -full / 2;
    if (self->bounce != 0) {
        peak = lbl_80369154;
        mode = self->direction;
        fall = peak - (f32)self->bounceTimer;
        peak *= peak;
        bump = (s32)(lbl_80369108 + (10.0f - 10.0f * (fall * fall) / peak));
        switch (mode) {
        case 8:
            slide -= bump;
            break;
        case 4:
            slide += bump;
            break;
        case 1:
            slide -= bump;
            break;
        case 2:
            slide += bump;
            break;
        }
    }
    fn_80007898(2);
    mode = self->direction;
    switch (mode) {
    case 8:
    case 4:
        fn_800077D8((f32)top, (f32)slide, (f32)full, (f32)half);
        break;
    default:
        fn_800077D8((f32)slide, (f32)top, (f32)half, (f32)full);
        break;
    }
    fn_800077B0((f32)(off * half), lbl_80369108, (f32)half, (f32)full);
    fn_800075D8();
    switch (self->direction) {
    case 4:
        fn_80007538();
    case 2:
        fn_80007538();
    case 8:
        fn_80007538();
        break;
    case 1:
        break;
    }
    fn_80007884();
}

}
