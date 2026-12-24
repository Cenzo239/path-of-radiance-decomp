#pragma force_active on
#include <dolphin/types.h>
#include "game/system_data_record.h"
#include "game/version.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/gfx_set_quad_rect.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/text/record_display_text.h"
#include "game/title/title_resources.h"
#include "game/ui/portrait_mouth_blink_and_release.h"
#include "game/ui/face_sprite_draw.h"
#include "game/ui/name_plate_scissor.h"
#include "game/ui/portrait_card_build.h"
#include "game/unit/unit_experience.h"
#include "game/unit/unit_face_id.h"
#include "sdk/dolphin/gx/GXTexture_obj_getters.h"
#include "game/render/gfx_state_load_texture.h"
#include "game/render/Prim2D_state.h"
#include "game/render/Prim2D_transform.h"
#include "game/text/escape_code_string_metrics.h"
#include "game/unit/unit_effective_max_hp.h"

struct Plate {
    u8 sprite[32];
    u16 w;
    u16 h;
};

extern "C" void* fn_8000E0E4(void*);
extern "C" void fn_8001003C(s16 x, s16 y, u8 colour, u8 style1, u8 style2, f32 v0, f32 x1, void* fmt, ...);
extern "C" void fn_8006ECCC(void* pal, void* to, u32 id);

extern u32 lbl_803674F4;

extern u8 lbl_8026CC88[];
extern SystemData lbl_80331FB8;

#pragma dont_inline on

#pragma opt_common_subs off
#pragma opt_lifetimes off
extern "C" void fn_8008B464(u8* self, s32 x, s32 y) {
    Plate plate;
    void* gear;
    void* unit;
    void* pack;
    void* portrait;
    u32 tint;
    f32 textW;
    void* text;

    portrait = fn_8007BA4C(fn_8003A114((Unit*)self), 0);
    pack = (void*)lbl_803674F4;
    gear = *(void**)(self + 0x18c);
    unit = *(void**)(self + 0x188);
    fn_8006ECCC(pack, plate.sprite, 0x16);
    plate.w = (u16)GXGetTexObjWidth(plate.sprite);
    plate.h = (u16)GXGetTexObjHeight(plate.sprite);
    fn_8000A258();
    fn_8000A174((u32*)(plate.sprite), 0x10);
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8((f32)x, (f32)y, (f32)(u32)plate.w, (f32)(u32)plate.h);
    fn_80007884();
    u8* view = (u8*)fn_80009E44((float*)(0));
    tint = (u32)(192.0f + (*(f32*)(view + 0xc) + (f32)x));
    fn_8000A258();
    fn_80009BC0((u32)(fn_8008BA50), tint);
    fn_8000A248();
    fn_8000A258();
    fn_80009C0C((-2.0f));
    fn_8000A248();
    if (portrait != 0) {
        fn_8007B4D8(x + 0xc0, y + 0x5d, 0xff, portrait);
    }
    fn_8000A258();
    fn_80009C0C(2.0f);
    fn_8000A248();
    fn_8000A258();
    fn_80009B98();
    fn_8000A248();
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A248();

    fn_8006ECCC(pack, plate.sprite, 0x1f);
    plate.w = (u16)GXGetTexObjWidth(plate.sprite);
    plate.h = (u16)GXGetTexObjHeight(plate.sprite);
    fn_8000A258();
    fn_8000A174((u32*)(plate.sprite), 0x10);
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8((f32)(x - 0x5), (f32)(y - 0xb), (f32)(u32)plate.w,
                (f32)(u32)plate.h);
    fn_80007884();
    fn_8000A258();
    fn_8000A174((u32*)(0), 0x13);
    fn_8000A248();
    fn_8000A258();
    fn_80009C0C((-2.0f));
    fn_8000A248();

    textW = (f32)(s32)fn_80010B78((u8*)(fn_800A8A88(unit)), 1.0f, -1);
    text = fn_800A8A88(unit);
    fn_8001003C((s16)(74.0f + (f32)x - 0.5f * textW), (s16)(y - 0xb), 1, 0, 0, 1.0f, 0.0f, text);
    textW = (f32)(s32)fn_80010B78((u8*)(fn_800A8978((NamedRecord*)gear)), 1.0f, -1);
    fn_8001003C((s16)(75.0f + (f32)x - 0.5f * textW), (s16)(y + 0xf), 2, 0, 0, 1.0f, 0.0f, fn_800A8978((NamedRecord*)gear));
    text = fn_8000E0E4(lbl_8026CC88 + BY_VERSION(0x54, 0x3b));
    fn_8001003C((s16)(x + 0x12), (s16)(y + 0x23), 8, 0, 0, 1.0f, 0.0f, text);

    fn_8001003C((s16)(x + 0x28), (s16)(y + 0x23), 2, 0, 0, 1.0f, 0.0f, lbl_8026CC88 + 0x41, *(s8*)(self + 0x19a));
    text = fn_8000E0E4(lbl_8026CC88 + BY_VERSION(0x5e, 0x45));
    fn_8001003C((s16)(x + 0x4c), (s16)(y + 0x23), 8, 0, 0, 1.0f, 0.0f, text);

    if ((u8)fn_800386B0((Unit*)self) == 0xff) {
        fn_8001003C((s16)(x + 0x62), (s16)(y + 0x23), 2, 0, 0, 1.0f, 0.0f, lbl_8026CC88 + 0x4b);
    } else {
        fn_8001003C((s16)(x + 0x62), (s16)(y + 0x23), 2, 0, 0, 1.0f, 0.0f, lbl_8026CC88 + 0x41, (u8)fn_800386B0((Unit*)self));
    }
    text = fn_8000E0E4(lbl_8026CC88 + BY_VERSION(0x69, 0x50));
    fn_8001003C((s16)(x + 0x10), (s16)(y + 0x3a), 8, 0, 0, 1.0f, 0.0f, text);
    fn_8001003C((s16)(x + 0x3a), (s16)(y + 0x3a), 2, 0, 0, 1.0f, 0.0f, lbl_8026CC88 + BY_VERSION(0x5a, 0x41), *(s8*)(self + 0x1a8));
    fn_8001003C((s16)(x + 0x54), (s16)(y + 0x3a), 0xc, 0, 0, 1.0f, 0.0f, lbl_8026CC88 + BY_VERSION(0x6f, 0x56), (s8)fn_8003B2D0(self));
    fn_8000A258();
    fn_80009C0C(3.0f);
    fn_8000A248();
    if (portrait != 0) {
        fn_8007AD6C((FaceNode*)portrait);
    }
}
#pragma opt_lifetimes reset
#pragma opt_common_subs reset
