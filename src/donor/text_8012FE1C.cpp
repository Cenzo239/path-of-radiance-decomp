#pragma force_active on
#include <dolphin/types.h>
#include "game/record/unit_list_page_fields.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/gfx_set_quad_rect_offset.h"
#include "game/render/Prim2D_state.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/render/prim2d_quad_uv_rotate_and_corner_fill.h"
#include "game/render/gfx_state_load_sheet_texture.h"

extern "C" void fn_8012FE1C(UnitListPageFields* unit, void*, f32, f32);

#include "game/alloc.h"

#pragma dont_inline on

extern "C" void fn_8012FE1C(UnitListPageFields* unit, void* sheet, f32 x, f32 y) {
    fn_8000A258();
    fn_80009B98();
    fn_80009B8C(0xff);
    fn_8000A248();
    fn_8000A258();
    fn_80009D74(x, y, 500.0f, 1.0f);
    fn_80009F90((u32)sheet, 0, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C(0.0f, 0.0f, 0.0f, 0.0f, 216.0f, 48.0f);
    fn_800075D8();
    fn_80007884();
    fn_8000A258();
    fn_80009D74(8.0f + x, 8.0f + y, 300.0f, 1.0f);
    fn_80009F90((u32)sheet, 0x11, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C(0.0f, 0.0f, 0.0f, (f32)(unit->bannerIndex << 5), 192.0f, 32.0f);
    fn_800075D8();
    fn_80007884();
}
