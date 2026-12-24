#pragma force_active on
#include <dolphin/types.h>
#include "game/unit_record.h"
#include "game/map/unit_model_anchor_and_heading.h"
#include "game/map/minimap_render.h"
#include "game/menu/help_screen_backdrop.h"
#include "game/menu/unit_list_clip.h"
#include "game/model/GMaterial.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"

extern "C" void fn_8012FF60(void*);

extern "C" void fn_80007340(void* callback, void* arg);
extern "C" void fn_80009B8C(u8 scale);
extern "C" void fn_80009B98(void);
extern "C" void fn_80009BC0(void* hook, u32 hookArg);
extern "C" void fn_8000A174(s32 texture, u16 flags);
extern "C" void fn_8005F780(void* p, u8 v);
extern "C" void fn_8005F7B0(void* node, u8 alpha);
extern "C" void fn_8005F7E0(void* p, u8 a, u8 b, u8 c);
extern "C" void fn_80060060(void* node);
extern "C" void fn_800609DC(void* self);
#include "game/alloc.h"
#include "game/record/unit_list_node.h"
extern "C" void PSMTXConcat(void* a, void* b, void* out);
extern "C" void PSMTXRotRad(void* m, s32 axis, f32 angle);
extern "C" void PSMTXTrans(void* m, register f32 xT, register f32 yT, register f32 zT);
extern "C" void PSMTXScale(void* m, register f32 xS, register f32 yS, register f32 zS);

#pragma dont_inline off

static inline u8 unitListRowShown(s16 h, s32 i) {
    s32 lo = h / 32;
    s32 hi = lo + 8;

    if (h % 32 != 0) {
        hi += 1;
    }
    if (i >= lo && i <= hi) {
        return 1;
    }
    return 0;
}

#pragma opt_common_subs off
extern "C" void fn_8012FF60(void* unitListNode) {
    f32 mw[12];
    f32 m1[12];
    f32 m2[12];
    f32 m3[12];
    f32 ms[12];
    f32 out[3];
    s32 pos;
    void* list;
    s32 i;
    f32 modelBaseX = 64.0f;
    f64 intBias = 4503601774854144.0;
    PSMTXRotRad(m1, 0x58, 3.14159274f);
    PSMTXRotRad(m2, 0x59, 0.52359879f);
    PSMTXRotRad(m3, 0x58, 0.52359879f);
    PSMTXScale(ms, 2.5f, 2.5f, 2.5f);
    PSMTXConcat(m1, ms, ms);
    PSMTXConcat(m2, ms, ms);
    PSMTXConcat(m3, ms, ms);
    list = ((void*)((UnitListNode*)unitListNode)->rows);
    fn_8000A258();
    fn_80009D74(0.0f, 0.0f, 201.0f, 1.0f);
    fn_8000A174(0, 0x410);
    fn_80009B8C(0xff);
    fn_80009BC0(fn_80130860, 0);
    fn_8000A248();
    fn_80007898(0xb);
    fn_80007340(fn_801302C0, 0);
    fn_80007884();
    for (i = 0, pos = 0x60; i < ((UnitListNode*)unitListNode)->rowCount; pos += 0x20, i++, list = (u8*)list + 0x24) {
        Unit* item0 = (Unit*)(*(void**)list);
        void* item4 = *(void**)((u8*)list + 4);
        s16 h;
        f32 modelX;
        f32 modelY;
        fn_8004BD1C(item0, out, 2.5f);
        h = ((UnitListNode*)unitListNode)->scrollY;
        modelX = 64.0f + out[0];
        modelY = out[1] + (f32)(pos - h);
        if (unitListRowShown(h, i)) {

            u8 mode = ((UnitListNode*)unitListNode)->listMode;
            if (mode == 1 && (item0->flags & 0x10) != 0) {
                fn_8005F7E0(item4, 0x40, 0x40, 0x40);
            } else if (mode == 2 && (item0->flags & 0x400000) == 0) {
                fn_8005F7E0(item4, 0x40, 0x40, 0x40);
            } else {
                fn_8005F7E0(item4, 0x80, 0x80, 0x80);
            }
            PSMTXTrans(mw, modelX, 24.0f + modelY, 200.0f);
            PSMTXConcat(mw, ms, (u8*)item4 + 0x10);
            fn_8005F7B0(item4, 0xff);
            fn_8005F780(item4, 0xff);
            fn_80060060(item4);
            fn_800609DC(item4);
            fn_8000A258();
            fn_80009D74(0.0f, 0.0f, 200.0f, 1.0f);
            fn_8000A174(0, 0x410);
            fn_80009B8C(0xff);

            if (((UnitListNode*)unitListNode)->scrollY % 32 != 0) {
                fn_80009BC0(fn_801308F0, 0);
            }
            fn_8000A248();
            fn_80007898(0xb);
            fn_80007340(fn_80069F04, item4);
            fn_80007884();
        }
    }
    fn_8000A258();
    fn_80009BC0(fn_80130890, 0);
    fn_8000A248();
    fn_8004DDB8(0x64);
    fn_8000A258();
    fn_80009B98();
    fn_8000A248();
}
#pragma opt_common_subs reset
