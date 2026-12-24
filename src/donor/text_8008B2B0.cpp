#pragma force_active on
#include <dolphin/types.h>
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/gfx_append_text.h"

struct Plate {
    u8 sprite[32];
    u16 w;
    u16 h;
};

extern "C" void fn_800076AC(s32, s32, s32, s32);
extern "C" void fn_800077D8(f32, f32, f32, f32);
extern "C" void fn_80007858(f32, f32);
extern "C" void fn_80007884(void);
extern "C" void fn_80007898(s32);
extern "C" void fn_80009B8C(s32);
extern "C" void fn_80009C0C(f32);
extern "C" void fn_80009D74(f32, f32, f32, f32);
extern "C" void fn_8000A174(void*, s32);
extern "C" void fn_8006ECCC(void*, void*, s32);
extern "C" s32 GXGetTexObjWidth(void*);
extern "C" s32 GXGetTexObjHeight(void*);

extern u32 lbl_803674F4;

#pragma dont_inline on

extern "C" void fn_8008B2B0(s32 x, s32 y, u8 alpha, s32 depth, void* text) {
    Plate plate;

    fn_8006ECCC((void*)lbl_803674F4, plate.sprite, 0x2a);
    plate.w = (u16)GXGetTexObjWidth(plate.sprite);
    plate.h = (u16)GXGetTexObjHeight(plate.sprite);
    fn_8000A258();
    fn_80009D74(0.0f, 0.0f, (f32)(0x14 - depth),
                1.0f);
    fn_8000A174(0, 0x13);
    fn_80009B8C(alpha);
    fn_8000A248();
    fn_80007898(6);
    fn_80007858((f32)(x + 0x18), (f32)(y - 1));
    fn_800076AC(0xff, 0xff, 0xff, 0xff);
    fn_80007124((u8*)text);
    fn_80007884();
    fn_8000A258();
    fn_80009C0C(1.0f);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174(plate.sprite, 0x10);
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8((f32)(x - 8), (f32)y, (f32)(u32)plate.w, (f32)(u32)plate.h);
    fn_80007884();
    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_8000A248();
}
