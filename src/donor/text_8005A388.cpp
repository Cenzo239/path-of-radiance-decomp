#pragma force_active on
#include <dolphin/types.h>
#include "game/record/gauge_base_fields.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/gfx_set_quad_rect_offset.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/class/gauge_base.h"
extern "C" {

}

extern "C" {

extern "C" void   fn_8000A03C(void*, void*, s32, s32);
extern "C" void   fn_8000A174(u32*, s32);
extern "C" void   fn_800076AC(s32, s32, s32, s32);
extern "C" void   fn_80007698(s32);
extern "C" void   fn_80007898(s32);

void fn_8005A388(u8* self, s32 alpha, s32 mode, float x, float y, float z, s32 frame) {
    u8* s = self;
    f32 h;
    f32 u;
    f32 v;

    if (frame == 0) {
        return;
    }
    fn_8000A258();
    fn_80009D74(x, y, z, 1.0f);
    fn_8000A174((u32*)(s + 4), mode);
    fn_8000A248();
    u = (f32)((frame - 1) % ((GaugeBase*)s)->columns() * ((GaugeBase*)s)->cellWidth());
    v = (f32)((frame - 1) / ((GaugeBase*)s)->columns() * ((GaugeBase*)s)->cellHeight());
    fn_80007898(1);
    h = (f32)((GaugeBase*)s)->cellHeight();
    fn_8000770C(0.0f, 0.0f, u, v, (f32)((GaugeBase*)s)->cellWidth(), h);
    fn_800076AC(0xff, 0xff, 0xff, alpha);
    fn_80007884();
}

void fn_8005A584(GaugeBaseFields* s, s32 alpha, s32 frame, float x, float y) {
    f32 h;
    f32 u;
    f32 v;

    if (frame == 0) {
        return;
    }
    fn_8000A258();
    if (s->useColour != 0) {
        fn_8000A03C((u8*)&s->sheet, (u8*)&s->tlut, 0, 0x11);
    } else {
        fn_8000A174((u32*)((u8*)&s->sheet), 0x11);
    }
    fn_8000A248();
    u = (f32)((frame - 1) % ((GaugeBase*)s)->columns() * ((GaugeBase*)s)->cellWidth());
    v = (f32)((frame - 1) / ((GaugeBase*)s)->columns() * ((GaugeBase*)s)->cellHeight());
    fn_80007898(1);
    h = (f32)((GaugeBase*)s)->cellHeight();
    fn_8000770C(x, y, u, v, (f32)((GaugeBase*)s)->cellWidth(), h);
    fn_80007698(alpha);
    fn_80007884();
}

#pragma dont_inline off

namespace _merged_fn_8005AFA4 {
extern "C" {

void fn_8005ADE4(void);

#pragma init (fn_8005ADE4)

}
}

}
