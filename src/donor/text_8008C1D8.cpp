#pragma force_active on
#include <dolphin/types.h>
#include "game/render/Prim2D_colour_flip.h"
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

extern "C" void fn_8008C1D8(s32 x, s32 y, s32 w, s32 h, s32 style) {
    Plate highlight;
    Plate window;
    Plate frame;
    Plate panel;

    if (style == 3) {
        fn_8006ECCC((void*)lbl_803674F4, highlight.sprite, 0x36);
        highlight.w = (u16)GXGetTexObjWidth(highlight.sprite);
        highlight.h = (u16)GXGetTexObjHeight(highlight.sprite);
        fn_8000A258();
        fn_8000A174((u32*)(highlight.sprite), 0x10);
        fn_8000A248();
        w = highlight.w;
        fn_80007898(1);
        fn_800077D8((f32)(x + 4), (f32)(y + 8), (f32)w, (f32)(h - 0x10));
        fn_80007698(0xd1);
        fn_80007884();
        goto trim;
    } else if (style == 0) {
        fn_8006ECCC((void*)lbl_803674F4, window.sprite, 0x2e);
        window.w = (u16)GXGetTexObjWidth(window.sprite);
        window.h = (u16)GXGetTexObjHeight(window.sprite);
        fn_8000A258();
        fn_8000A174((u32*)(window.sprite), 0x10);
        fn_8000A248();
        w = window.w;
        fn_80007898(1);
        fn_800077D8((f32)(x + 4), (f32)(y + 0xe), (f32)w, (f32)(h - 0x1c));
        fn_80007698(0xb3);
        fn_80007884();
        fn_8000A258();
        fn_80009C0C((-1.0f));
        fn_8000A248();
        fn_8006ECCC((void*)lbl_803674F4, window.sprite, 0x2b);
        window.w = (u16)GXGetTexObjWidth(window.sprite);
        window.h = (u16)GXGetTexObjHeight(window.sprite);
        fn_8000A258();
        fn_8000A174((u32*)(window.sprite), 0x10);
        fn_8000A248();
        fn_80007898(1);
        fn_800077D8((f32)x, (f32)y, (f32)(u32)window.w, (f32)(u32)window.h);
        fn_80007884();
        fn_8006ECCC((void*)lbl_803674F4, window.sprite, 0x2c);
        window.w = (u16)GXGetTexObjWidth(window.sprite);
        window.h = (u16)GXGetTexObjHeight(window.sprite);
        fn_8000A258();
        fn_8000A174((u32*)(window.sprite), 0x10);
        fn_8000A248();
        fn_80007898(1);
        fn_800077D8((f32)x, (f32)(y + h - window.h), (f32)(u32)window.w,
                    (f32)(u32)window.h);
        fn_80007884();
        fn_8006ECCC((void*)lbl_803674F4, window.sprite, 0x2d);
        window.w = (u16)GXGetTexObjWidth(window.sprite);
        window.h = (u16)GXGetTexObjHeight(window.sprite);
        fn_8000A258();
        fn_8000A174((u32*)(window.sprite), 0x10);
        fn_8000A248();
        fn_80007898(1);
        fn_800077D8((f32)x, (f32)(y + 0x18), (f32)(u32)window.w,
                    (f32)(h - 0x30));
        fn_80007884();
        fn_80007898(1);
        fn_800077D8((f32)(x + w), (f32)(y + 0x18), (f32)(u32)window.w,
                    (f32)(h - 0x30));
        fn_800076EC();
        fn_80007884();
        fn_8000A258();
        fn_80009C0C(1.0f);
        fn_8000A248();
    } else if (style == 1) {
        fn_8006ECCC((void*)lbl_803674F4, frame.sprite, 0x36);
        frame.w = (u16)GXGetTexObjWidth(frame.sprite);
        frame.h = (u16)GXGetTexObjHeight(frame.sprite);
        fn_8000A258();
        fn_8000A174((u32*)(frame.sprite), 0x10);
        fn_8000A248();
        w = frame.w;
        fn_80007898(1);
        fn_800077D8((f32)(x + 4), (f32)(y + 8), (f32)w, (f32)(h - 0x10));
        fn_80007698(0xb3);
        fn_80007884();
trim:
        fn_8000A258();
        fn_80009C0C((-1.0f));
        fn_8000A248();
        fn_8006ECCC((void*)lbl_803674F4, frame.sprite, 0x33);
        frame.w = (u16)GXGetTexObjWidth(frame.sprite);
        frame.h = (u16)GXGetTexObjHeight(frame.sprite);
        fn_8000A258();
        fn_8000A174((u32*)(frame.sprite), 0x10);
        fn_8000A248();
        fn_80007898(1);
        fn_800077D8((f32)x, (f32)y, (f32)(u32)frame.w, (f32)(u32)frame.h);
        fn_80007884();
        fn_8006ECCC((void*)lbl_803674F4, frame.sprite, 0x34);
        frame.w = (u16)GXGetTexObjWidth(frame.sprite);
        frame.h = (u16)GXGetTexObjHeight(frame.sprite);
        fn_8000A258();
        fn_8000A174((u32*)(frame.sprite), 0x10);
        fn_8000A248();
        fn_80007898(1);
        fn_800077D8((f32)x, (f32)(y + h - frame.h), (f32)(u32)frame.w,
                    (f32)(u32)frame.h);
        fn_80007884();
        fn_8006ECCC((void*)lbl_803674F4, frame.sprite, 0x35);
        frame.w = (u16)GXGetTexObjWidth(frame.sprite);
        frame.h = (u16)GXGetTexObjHeight(frame.sprite);
        fn_8000A258();
        fn_8000A174((u32*)(frame.sprite), 0x10);
        fn_8000A248();
        fn_80007898(1);
        fn_800077D8((f32)(x + 1), (f32)(y + 0x10), (f32)(u32)frame.w,
                    (f32)(h - 0x20));
        fn_80007884();
        fn_80007898(1);
        fn_800077D8((f32)(x + w - 1), (f32)(y + 0x10), (f32)(u32)frame.w,
                    (f32)(h - 0x20));
        fn_800076EC();
        fn_80007884();
        fn_8000A258();
        fn_80009C0C(1.0f);
        fn_8000A248();
    } else if (style == 2) {
        fn_8006ECCC((void*)lbl_803674F4, panel.sprite, 0x32);
        panel.w = (u16)GXGetTexObjWidth(panel.sprite);
        panel.h = (u16)GXGetTexObjHeight(panel.sprite);
        fn_8000A258();
        fn_8000A174((u32*)(panel.sprite), 0x10);
        fn_8000A248();
        w = panel.w + 0x20;
        fn_80007898(1);
        fn_800077D8((f32)(x + 4), (f32)(y + 0xe), (f32)w,
                    (f32)(h - 0x1c));
        fn_80007698(0xb3);
        fn_80007884();
        fn_8000A258();
        fn_80009C0C((-1.0f));
        fn_8000A248();
        fn_8006ECCC((void*)lbl_803674F4, panel.sprite, 0x2f);
        panel.w = (u16)GXGetTexObjWidth(panel.sprite);
        panel.h = (u16)GXGetTexObjHeight(panel.sprite);
        fn_8000A258();
        fn_8000A174((u32*)(panel.sprite), 0x10);
        fn_8000A248();
        fn_80007898(1);
        fn_800077D8((f32)x, (f32)y, (f32)(u32)panel.w, (f32)(u32)panel.h);
        fn_80007884();
        fn_8006ECCC((void*)lbl_803674F4, panel.sprite, 0x30);
        panel.w = (u16)GXGetTexObjWidth(panel.sprite);
        panel.h = (u16)GXGetTexObjHeight(panel.sprite);
        fn_8000A258();
        fn_8000A174((u32*)(panel.sprite), 0x10);
        fn_8000A248();
        fn_80007898(1);
        fn_800077D8((f32)x, (f32)(y + h - panel.h), (f32)(u32)panel.w,
                    (f32)(u32)panel.h);
        fn_80007884();
        fn_8006ECCC((void*)lbl_803674F4, panel.sprite, 0x31);
        panel.w = (u16)GXGetTexObjWidth(panel.sprite);
        panel.h = (u16)GXGetTexObjHeight(panel.sprite);
        fn_8000A258();
        fn_8000A174((u32*)(panel.sprite), 0x10);
        fn_8000A248();
        fn_80007898(1);
        fn_800077D8((f32)x, (f32)(y + 0x18), (f32)(u32)panel.w,
                    (f32)(h - 0x30));
        fn_80007884();
        fn_80007898(1);
        fn_800077D8((f32)(x + w), (f32)(y + 0x18), (f32)(u32)panel.w,
                    (f32)(h - 0x30));
        fn_800076EC();
        fn_80007884();
        fn_8000A258();
        fn_80009C0C(1.0f);
        fn_8000A248();
    }
}
