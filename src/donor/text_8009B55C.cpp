#pragma force_active on
#include <dolphin/types.h>
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/gfx_set_quad_rect_offset.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/render/prim2d_quad_uv_rotate_and_corner_fill.h"
#include "game/render/gfx_state_load_sheet_texture.h"
#include "game/version.h"
extern "C" {

void fn_8009B55C(void* sheet, f32 x, f32 y, s32 part);

void fn_8009B55C(void* sheet, f32 x, f32 y, s32 part) {
    switch (part) {
    case 0:
        fn_8000A258();
        fn_80009D74(x, y, 100.0f, 1.0f);
        fn_80009F90((u32)sheet, 8, 0x11);
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C(6.0f, 24.0f, 0.0f, 0.0f, 25.0f, 16.0f);
        fn_800075D8();
        fn_80007884();
        fn_80007898(1);
        fn_8000770C(51.0f, 24.0f, 26.0f, 0.0f, 21.0f, 16.0f);
        fn_800075D8();
        fn_80007884();
        fn_80007898(1);
        fn_8000770C(92.0f, 24.0f, 48.0f, 0.0f, 24.0f, 16.0f);
        fn_800075D8();
        fn_80007884();
        break;
    case 1:
        fn_8000A258();
        fn_80009D74(x, y, 100.0f, 1.0f);
        fn_80009F90((u32)sheet, 9, 0x11);
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C(32.0f, 24.0f, 0.0f, 0.0f, 32.0f, 16.0f);
        fn_800075D8();
        fn_80007884();
        break;
    case 2:
        fn_8000A258();
        fn_80009D74(x, y, 100.0f, 1.0f);
        fn_80009F90((u32)sheet, 10, 0x11);
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C(17.0f, 24.0f, 0.0f, 0.0f, 72.0f, 24.0f);
        fn_800075D8();
        fn_80007884();
        break;
    }
}

}
