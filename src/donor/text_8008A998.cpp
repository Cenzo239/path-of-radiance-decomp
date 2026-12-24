#pragma force_active on
#include <dolphin/types.h>
#include "game/system_data_record.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/gfx_set_quad_rect.h"
#include "game/render/Prim2D_quad_uv.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "sdk/dolphin/gx/GXTexture_obj_getters.h"
#include "sdk/msl/msl_c/math_and_extras.h"
#include "game/render/gfx_state_load_texture.h"

struct Plate {
    u8 sprite[32];
    u16 w;
    u16 h;
};

extern "C" void fn_8008A998(s32, s32, s32);
extern "C" void fn_8006ECCC(void* pal, void* to, u32 id);

extern u32 lbl_803674F0;

extern SystemData lbl_80331FB8;

#pragma dont_inline on

extern "C" void fn_8008A998(s32 x, s32 y, s32 width) {
    Plate bar;
    s32 id;

    id = 0x15;
    fn_8006ECCC((void*)lbl_803674F0, bar.sprite, (u16)id);
    bar.w = (u16)GXGetTexObjWidth(bar.sprite);
    bar.h = (u16)GXGetTexObjHeight(bar.sprite);
    width = width - (s32)bar.w;
    fn_8000A258();
    fn_8000A174((u32*)(bar.sprite), 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8((f32)x, (f32)y, 65.0f, 50.0f);
    fn_80007770(0.0f, 0.0f, 65.0f, 50.0f);
    fn_80007884();
    fn_80007898(1);
    fn_800077D8((f32)(x + 0x41), (f32)y, (f32)width, 50.0f);
    fn_80007770(65.0f, 0.0f, 65.0f, 50.0f);
    fn_80007884();
    fn_80007898(1);
    fn_800077D8((f32)(x + width + 0x41), (f32)y,
                (f32)((s32)bar.w - 0x41), 50.0f);
    fn_80007770(65.0f, 0.0f, (f32)(u32)bar.w, 50.0f);
    fn_80007884();
}
#pragma dont_inline off

#pragma dont_inline on
