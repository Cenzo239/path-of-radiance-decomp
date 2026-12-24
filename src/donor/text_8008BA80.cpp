#pragma force_active on
#include <dolphin/types.h>
#include "game/unit_record.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/title/title_resources.h"

struct Plate {
    u8 sprite[32];
    u16 w;
    u16 h;
};

extern "C" void fn_800077D8(f32, f32, f32, f32);
extern "C" void fn_80007898(s32);
extern "C" void fn_80009C0C(f32);
extern "C" void fn_8000A174(void*, s32);
extern "C" void fn_8001019C(s16, s16, s32, void*, ...);
extern "C" s32 fn_80010B78(void*, f32, s32);
extern "C" void fn_8006ECCC(void*, void*, u16);
extern "C" s32 GXGetTexObjWidth(void*);
extern "C" s32 GXGetTexObjHeight(void*);

extern u32 lbl_803674F4;

#pragma dont_inline on

enum NamePlateSprite { NAMEPLATE_SPRITE_LIT = 0x17, NAMEPLATE_SPRITE_PLAIN = 0x18 };

extern "C" void fn_8008BA80(void* unit, s32 x, s32 y, u8 lit) {
    Plate plate;
    void* name;
    void* pack;

    pack = (void*)lbl_803674F4;
    fn_8006ECCC(pack, plate.sprite, lit != 0 ? NAMEPLATE_SPRITE_LIT : NAMEPLATE_SPRITE_PLAIN);
    plate.w = (u16)GXGetTexObjWidth(plate.sprite);
    plate.h = (u16)GXGetTexObjHeight(plate.sprite);
    fn_8000A258();
    fn_8000A174(plate.sprite, 0x10);
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8((f32)x, (f32)y, (f32)(u32)plate.w, (f32)(u32)plate.h);
    fn_80007884();
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A248();
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    name = fn_800A8A88(((Unit*)unit)->person);
    fn_8001019C((s16)(((s32)plate.w - fn_80010B78(name, 1.0f, -1))
                      / 2),
                (s16)(y + 2), 2, name);
    fn_8000A258();
    fn_80009C0C(1.0f);
    fn_8000A248();
}
