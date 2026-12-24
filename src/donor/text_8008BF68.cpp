#pragma force_active on
#include <dolphin/types.h>
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/gfx_set_quad_rect.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "sdk/dolphin/gx/GXTexture_obj_getters.h"
#include "sdk/dolphin/os/OSTime_get_time.h"
#include "sdk/msl/msl_c/s_floor.h"
#include "game/render/gfx_state_load_texture.h"

struct Plate {
    u8 sprite[32];
    u16 w;
    u16 h;
};

extern "C" void fn_8006ECCC(void* pal, void* to, u32 id);

extern u32 lbl_803674F0;
extern f32 lbl_80369700;
extern f32 lbl_80369704;
extern f32 lbl_8036972C;
extern f32 lbl_80369724;
extern f32 lbl_80369728;

#pragma dont_inline on

extern "C" void fn_8008BF68(s32 x, s32 y, u8 animate) {
    Plate moving;
    Plate still;
    f32 wave;
    f32 bob;
    s32 col;
    s32 row;

    if ((u8)animate == 0) {
        fn_8006ECCC((void*)lbl_803674F0, still.sprite, 0x13);
        still.w = (u16)GXGetTexObjWidth(still.sprite);
        still.h = (u16)GXGetTexObjHeight(still.sprite);
        fn_8000A258();
        fn_8000A174((u32*)(still.sprite), 0x10);
        fn_8000A248();
        fn_80007898(1);
        fn_800077D8((f32)(x - 0x20), (f32)(y + 0xc), (f32)(u32)still.w,
                    (f32)(u32)still.h);
        fn_80007884();
        return;
    }
    {
        f32 turn = (f32)(OSGetTick() / ((*(u32*)0x800000f8 >> 2) / 1000) % 500) / lbl_80369724;
        f32 c = (f32)cos(lbl_80369728 * turn);
        wave = lbl_8036972C * (lbl_80369704 + c);
        fn_8006ECCC((void*)lbl_803674F0, moving.sprite, 0x13);
        moving.w = (u16)GXGetTexObjWidth(moving.sprite);
        moving.h = (u16)GXGetTexObjHeight(moving.sprite);
        fn_8000A258();
        fn_8000A174((u32*)(moving.sprite), 0x10);
        fn_8000A248();
        fn_80007898(1);
        bob = wave * lbl_80369700 + (f32)y;
        row = (s32)bob + 0xc;
        col = (s32)((f32)(x - 0x20) - wave);
        fn_800077D8((f32)col, (f32)row, (f32)(u32)moving.w,
                    (f32)(u32)moving.h);
        fn_80007884();
    }
}
