#pragma force_active on
#include <dolphin/types.h>
#include "game/system_data_record.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/gfx_state_load_texture.h"
#include "game/version.h"

extern "C" void* fn_8000E0E4(void*);
extern "C" void fn_8001003C(s32, s32, s32, s32, s32, f32, f32, void*, ...);

extern u8 lbl_8026C86C[];
extern SystemData lbl_80331FB8;

#pragma dont_inline on

extern "C" void fn_80081E68(void* unused, void* flags, f32 x, f32 y) {
    f32 base;
    f32 gap = 90.0f;
    s32 row;

    row = 0;
    base = 50.0f + x;
    fn_8000A258();
    fn_8000A174((u32*)(0), 0x13);
    fn_8000A248();
    if ((*(u16*)flags & 0x20) != 0) {
        fn_8001003C((s32)((f32)row * gap + base), (s32)y, 2, 0, 0, 1.0f, 0.0f, fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x2a5, 0x289)));
        row = row + 1;
    }
    if ((*(u16*)flags & 0x10) != 0) {
        fn_8001003C((s32)((f32)row * gap + base), (s32)y, 2, 0, 0, 1.0f, 0.0f, fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x2ae, 0x292)));
        row = row + 1;
    }
    if ((*(u16*)flags & 0x4) != 0) {
        fn_8001003C((s32)((f32)row * gap + base), (s32)y, 2, 0, 0, 1.0f, 0.0f, fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x2b7, 0x29B)));
        row = row + 1;
    }
    if ((*(u16*)flags & 0x8) != 0) {
        fn_8001003C((s32)((f32)row * gap + base), (s32)y, 2, 0, 0, 1.0f, 0.0f, fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x2c0, 0x2A4)));
        row = row + 1;
    }
    if ((*(u16*)flags & 0x40) != 0) {
        fn_8001003C((s32)((f32)row * gap + base), (s32)y, 2, 0, 0, 1.0f, 0.0f, fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x2c9, 0x2AD)));
        row = row + 1;
    }
    if ((*(u16*)flags & 0x100) != 0) {
        fn_8001003C((s32)((f32)row * gap + base), (s32)y, 2, 0, 0, 1.0f, 0.0f, fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x2d4, 0x2B8)));
        row = row + 1;
    }
    if ((*(u16*)flags & 0x2) != 0) {
        fn_8001003C((s32)((f32)row * gap + base), (s32)y, 2, 0, 0, 1.0f, 0.0f, fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x2de, 0x2C2)));
        row = row + 1;
    }
    if ((*(u16*)flags & 0x80) != 0) {
        fn_8001003C((s32)((f32)row * gap + base), (s32)y, 2, 0, 0, 1.0f, 0.0f, fn_8000E0E4(lbl_8026C86C + BY_VERSION(0x2e7, 0x2CB)));
        row = row + 1;
    }
}
