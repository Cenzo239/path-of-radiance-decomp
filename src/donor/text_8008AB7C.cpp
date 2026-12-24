#pragma force_active on
#include <dolphin/types.h>
#include "game/map/map_cursor_highlight_colours.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/prim2d_quad_uv_rotate_and_corner_fill.h"
#include "sdk/dolphin/os/OSTime_get_time.h"
#include "game/render/gfx_set_colour_packed.h"

struct Plate {
    u8 sprite[32];
    u16 w;
    u16 h;
};

extern "C" void fn_80007698(s32);
extern "C" void fn_80007818(f32, f32, f32, f32);
extern "C" void fn_80007838(f32, f32, f32, f32);
extern "C" void fn_80007884(void);
extern "C" void fn_80007898(s32);
extern "C" void fn_8000A174(void*, s32);
extern "C" void fn_8006ECCC(void*, void*, s32);
extern "C" s32 GXGetTexObjWidth(void*);
extern "C" s32 GXGetTexObjHeight(void*);
extern "C" f64 sin(f32);

extern u32 lbl_803674F4;

#pragma dont_inline off

static inline s32 pulseLevel(f32 phase, u32 tintA, u32 tintB) {
    f32 s = (f32)sin(6.283184f * phase);
    f32 span = (f32)(u32)(tintB & 0xff) - (f32)(u32)(tintA & 0xff);
    return (s32)(0.5f * (span * (1.0f + s)) + (f32)(u32)(tintA & 0xff));
}

#pragma opt_common_subs off
extern "C" void fn_8008AB7C(s32 x, s32 y, s32 width, u8 pal, u32 tintA,
                            u32 tintB, s32 pulse) {
    void* pack = (void*)lbl_803674F4;
    u32 penTop;
    u32 penMid;
    u32 penBot;
    Plate box;
    s32 half;
    s32 bottom;
    s32 inner;
    s32 left;
    s32 right;
    s32 capW;
    s32 capH;
    s32 level;
    f32 phase;

    if (width <= 0x50) {
        width = 0x50;
    }
    phase = (f32)(OSGetTime() / (s64)((*(u32*)0x800000f8 >> 2) / 1000) % 1500)
            / 1.5e+03f;
    if ((u8)pulse == 0) {
        level = tintA;
    } else {
        level = pulseLevel(phase, tintA, tintB);
    }

    fn_8006ECCC(pack, box.sprite, 0x43);
    box.w = (u16)GXGetTexObjWidth(box.sprite);
    box.h = (u16)GXGetTexObjHeight(box.sprite);
    fn_8000A258();
    fn_8000A174(box.sprite, 0x11);
    fn_8000A248();
    capW = box.w;
    capH = box.h;
    fn_80007898(1);
    half = width / 2;
    left = x - half;
    fn_80007838((f32)left, (f32)(y - 10), 0.0f, 0.0f);
    inner = capW + left;
    bottom = y - 10 + capH;
    fn_80007818((f32)inner, (f32)bottom, (f32)capW, (f32)capH);
    fn_800075D8();
    penTop = *(u32*)fn_8018D900(pal);
    fn_80007668((const u8*)&penTop);
    fn_80007698(level);
    fn_80007884();

    fn_80007898(1);
    x = x + half;
    right = x - capW;
    fn_80007838((f32)right, (f32)(y - 10), (f32)capW, 0.0f);
    fn_80007818((f32)x, (f32)bottom, 0.0f, (f32)capH);
    fn_800075D8();
    penMid = *(u32*)fn_8018D900(pal);
    fn_80007668((const u8*)&penMid);
    fn_80007698(level);
    fn_80007884();

    fn_8006ECCC(pack, box.sprite, 0x44);
    box.w = (u16)GXGetTexObjWidth(box.sprite);
    box.h = (u16)GXGetTexObjHeight(box.sprite);
    fn_8000A258();
    fn_8000A174(box.sprite, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007838((f32)inner, (f32)(y - 10), 0.0f, 0.0f);
    fn_80007818((f32)right, (f32)bottom, (f32)(u32)box.w, (f32)(u32)box.h);
    fn_800075D8();
    penBot = *(u32*)fn_8018D900(pal);
    fn_80007668((const u8*)&penBot);
    fn_80007698(level);
    fn_80007884();
}
#pragma opt_common_subs reset

#pragma dont_inline on
