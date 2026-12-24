#pragma force_active on
#include <dolphin/types.h>
#include "game/render/Prim2D_colour_flip.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/gfx_set_quad_rect.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/prim2d_quad_uv_rotate_and_corner_fill.h"
#include "sdk/dolphin/gx/GXTexture_obj_getters.h"
#include "game/menu/prep_page_frame_draw_fwd.h"
#include "game/render/gfx_state_load_texture.h"

struct Plate {
    u8 sprite[32];
    u16 w;
    u16 h;
};

extern "C" void fn_8006ECCC(void* pal, void* to, u32 id);

extern u32 lbl_803674F0;

#pragma dont_inline on

extern "C" void fn_8008BBF8(s32 x, s32 y, s32 w, s32 h, s32 style,
                            void* pack) {
    if ((u8)style == 5) {
        style = 0;
    }
    if (w == 0) {
        w = 0x108;
    }
    fn_8007D004((s32)pack, style, (f32)x, (f32)y, (f32)w, (f32)h);
}

extern "C" void fn_8008BC94(s32 x, s32 y, u8 turn) {
    Plate plate;

    fn_8006ECCC((void*)lbl_803674F0, plate.sprite, 0x14);
    plate.w = (u16)GXGetTexObjWidth(plate.sprite);
    plate.h = (u16)GXGetTexObjHeight(plate.sprite);
    fn_8000A258();
    fn_8000A174((u32*)(plate.sprite), 0x10);
    fn_8000A248();
    fn_80007898(2);
    fn_800077D8((f32)x, (f32)y, (f32)(u32)plate.h, (f32)(u32)plate.w);
    if (turn != 0) {
        fn_800076CC();
    }
    fn_800075D8();
    fn_80007538();
    fn_80007884();
}

extern "C" void fn_8008BD90(s32 x, s32 y, u8 keep) {
    Plate plate;

    fn_8006ECCC((void*)lbl_803674F0, plate.sprite, 0x14);
    plate.w = (u16)GXGetTexObjWidth(plate.sprite);
    plate.h = (u16)GXGetTexObjHeight(plate.sprite);
    fn_8000A258();
    fn_8000A174((u32*)(plate.sprite), 0x10);
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8((f32)x, (f32)y, (f32)(u32)plate.w, (f32)(u32)plate.h);
    if (keep == 0) {
        fn_800076CC();
    }
    fn_80007884();
}

extern "C" void fn_8008BE84(s32 x, s32 y) {
    Plate plate;

    fn_8006ECCC((void*)lbl_803674F0, plate.sprite, 0x13);
    plate.w = (u16)GXGetTexObjWidth(plate.sprite);
    plate.h = (u16)GXGetTexObjHeight(plate.sprite);
    fn_8000A258();
    fn_8000A174((u32*)(plate.sprite), 0x10);
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8((f32)(x - 0x20), (f32)(y + 0xc), (f32)(u32)plate.w, (f32)(u32)plate.h);
    fn_80007884();
}
