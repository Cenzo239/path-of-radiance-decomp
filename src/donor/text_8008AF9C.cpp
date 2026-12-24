#pragma force_active on
#include <dolphin/types.h>
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/gfx_set_quad_rect.h"
#include "game/render/Prim2D_state.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "sdk/dolphin/gx/GXTexture_obj_getters.h"
#include "game/render/gfx_state_load_texture.h"

struct Plate {
    u8 sprite[32];
    u16 w;
    u16 h;
};

extern "C" void fn_8006ECCC(void* pal, void* to, u32 id);

extern u32 lbl_803674F4;

#pragma dont_inline on

extern "C" u16 fn_8008AF9C(s32 x, s32 y) {
    Plate plate;

    fn_8006ECCC((void*)lbl_803674F4, plate.sprite, 0x38);
    plate.w = (u16)GXGetTexObjWidth(plate.sprite);
    plate.h = (u16)GXGetTexObjHeight(plate.sprite);
    fn_8000A258();
    fn_80009C0C(1.0f);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174((u32*)(plate.sprite), 0x10);
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8((f32)x, (f32)y, (f32)(u32)plate.w, (f32)(u32)plate.h);
    fn_80007884();
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A248();
    return plate.w;
}

extern "C" u16 fn_8008B09C(s32 x, s32 y, s32 w, s32 h) {
    Plate plate;

    fn_8006ECCC((void*)lbl_803674F4, plate.sprite, 0x37);
    plate.w = (u16)GXGetTexObjWidth(plate.sprite);
    plate.h = (u16)GXGetTexObjHeight(plate.sprite);
    fn_8000A258();
    fn_80009C0C(1.0f);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174((u32*)(plate.sprite), 0x10);
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8((f32)x, (f32)y, (f32)w, (f32)h);
    fn_80007884();
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A248();
    return plate.w;
}

extern "C" u16 fn_8008B1B0(s32 x, s32 y) {
    Plate plate;

    fn_8006ECCC((void*)lbl_803674F4, plate.sprite, 0x37);
    plate.w = (u16)GXGetTexObjWidth(plate.sprite);
    plate.h = (u16)GXGetTexObjHeight(plate.sprite);
    fn_8000A258();
    fn_80009C0C(1.0f);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174((u32*)(plate.sprite), 0x10);
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8((f32)x, (f32)y, (f32)(u32)plate.w, (f32)(u32)plate.h);
    fn_80007884();
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A248();
    return plate.w;
}
