#pragma force_active on
#include <dolphin/types.h>
#include "game/record/unit_list_page_fields.h"
#include "game/menu/unit_list_clip.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/gfx_set_quad_rect_offset.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/render/prim2d_quad_uv_rotate_and_corner_fill.h"
#include "game/render/gfx_state_load_sheet_texture.h"
#include "game/render/Prim2D_state.h"

extern "C" void fn_8012F274(UnitListPageFields* unit, void*, f32, f32);

#include "game/alloc.h"

#pragma dont_inline on

extern "C" s32 fn_8012F26C(void) {
    return 0x0;
}

extern "C" void fn_8012F274(UnitListPageFields* unit, void* sheet, f32 x, f32 y) {
    fn_8000A258();
    fn_80009D74(x, y, 300.0f, 1.0f);
    fn_80009F90((u32)sheet, 3, 0x11);
    fn_80009BC0((u32)(fn_801308C0), 0);
    fn_80009B8C(0xc0);
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C(0.0f, 0.0f, 0.0f, (f32)(unit->bannerIndex * 0x18), 288.0f, 24.0f);
    fn_800075D8();
    fn_80007884();
}
