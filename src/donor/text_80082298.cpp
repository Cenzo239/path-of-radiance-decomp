#pragma force_active on
#include "game/unit_record.h"
#include <dolphin/types.h>
#include "game/record/item_data.h"
#include "game/map/map_cursor_highlight_colours.h"
#include "game/menu/status_type_tags_draw.h"
#include "game/menu/dialog_and_menu_pane_virtuals.h"
#include "game/render/Prim2D_colour_flip.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/Prim2D_state.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/prim2d_quad_uv_rotate_and_corner_fill.h"
#include "game/unit/item_range.h"
#include "game/unit/unit_equip_slots.h"
#include "game/render/gfx_state_load_texture.h"
#include "game/render/gfx_state_load_sheet_texture.h"
#include "sdk/msl/msl_c/string_strcmp.h"
#include "game/version.h"

extern "C" void fn_8001003C(s32, s32, s32, s32, s32, f32, f32, void*, ...);

extern u32 lbl_803674F4;
extern f32 lbl_80369418;
extern f32 lbl_8036942C;
extern f32 lbl_80369430;
extern f32 lbl_80369434;
extern f32 lbl_8036944C;
extern f32 lbl_803694F4;
extern f32 lbl_803695B8;
extern f32 lbl_8036951C;
extern f32 lbl_80369524;
extern f32 lbl_80369528;
extern f32 lbl_8036959C;
extern f32 lbl_803695A8;
extern f32 lbl_803695B4;
extern f32 lbl_803695BC;
extern f32 f32_52_803778F8;
extern f32 lbl_803695C0;
extern f32 lbl_80369594;
extern f32 lbl_803695C4;

extern u8 lbl_8026C86C[];

#pragma opt_common_subs off
#pragma dont_inline on
extern "C" void fn_80082298(f32 x, f32 y, u8* self, s32 side) {
    u32 pen;
    u16* size;
    void* pack;
    void* held;
    f32 tileW;
    f32 tileH;
    f32 nudgeY;
    f32 nudgeX;
    s16 value;
    s16 reachNear;

    size = (u16*)*(void**)fn_8006EDD8((void*)lbl_803674F4, 0x19);
    nudgeX = (f32)(u32)size[0] * lbl_80369430;
    nudgeY = (f32)(u32)size[1] * lbl_80369430;
    pen = *(u32*)fn_8018D900(1);
    pack = (void*)lbl_803674F4;
    size = (u16*)*(void**)fn_8006EDD8(pack, 0x19);
    tileH = (f32)(u32)size[1];
    tileW = (f32)(u32)size[0];
    fn_8000A258();
    fn_80009F90((u32)pack, 0x19, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007870(lbl_80369418);
    fn_80007838(x, y, lbl_80369418, lbl_80369418);
    fn_80007818(x + nudgeY, y + nudgeX, tileH, tileW);
    fn_800076AC(((u8*)&pen)[0], ((u8*)&pen)[1], ((u8*)&pen)[2], 0xff);
    fn_800075D8();
    fn_80007884();

    fn_8000A258();
    fn_80009C0C(lbl_8036942C);
    fn_8000A248();

    value = ((BattleUnit*)self)->attack;
    fn_8000A258();
    fn_8000A174((u32*)(0), 0x13);
    fn_8000A248();
    if ((u8)side == 1 && fn_80037D54(self) == 0) {
        fn_8001003C((s32)(lbl_80369524 + (lbl_803695C0 + x)), (s32)(lbl_803695C0 + y), 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x2fb, 0x2DF));
    } else if (strcmp((const u8*)(lbl_8026C86C + BY_VERSION(0x30b, 0x2EF)), (const u8*)(lbl_8026C86C + BY_VERSION(0x300, 0x2E4))) == 0) {
        if (value == 0) {
            fn_8001003C((s32)(lbl_8036944C + (lbl_803695C0 + x)), (s32)(lbl_803695C0 + y), 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x25c, 0x240), value);
        } else {
            f32 cellY;
            f32 cellX;
            fn_8001003C((s32)(lbl_80369528 + (cellX = lbl_803695C0 + x)), (s32)(cellY = lbl_803695C0 + y), 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x25c, 0x240), value);
            f32 slashX;
            fn_8001003C((s32)(slashX = lbl_803695B8 + cellX), (s32)(cellY - lbl_8036951C), 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + 0x15);
            fn_8001003C((s32)slashX, (s32)cellY, 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x25c, 0x240), 0);
        }
    } else {
        fn_8001003C((s32)(lbl_8036959C + (lbl_803695C0 + x)), (s32)(lbl_803695C0 + y), 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x307, 0x2EB), value);
    }

    value = ((BattleUnit*)self)->hit;
    fn_8000A258();
    fn_8000A174((u32*)(0), 0x13);
    fn_8000A248();
    if ((u8)side == 1 && fn_80037D54(self) == 0) {
        fn_8001003C((s32)(lbl_80369524 + (lbl_803695A8 + x)), (s32)(lbl_803695C0 + y), 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x2fb, 0x2DF));
    } else if (strcmp((const u8*)(lbl_8026C86C + BY_VERSION(0x312, 0x2F6)), (const u8*)(lbl_8026C86C + BY_VERSION(0x300, 0x2E4))) == 0) {
        if (value == 0) {
            fn_8001003C((s32)(lbl_8036944C + (lbl_803695A8 + x)), (s32)(lbl_803695C0 + y), 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x25c, 0x240), value);
        } else {
            f32 cellY;
            f32 cellX;
            fn_8001003C((s32)(lbl_80369528 + (cellX = lbl_803695A8 + x)), (s32)(cellY = lbl_803695C0 + y), 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x25c, 0x240), value);
            f32 slashX;
            fn_8001003C((s32)(slashX = lbl_803695B8 + cellX), (s32)(cellY - lbl_8036951C), 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + 0x15);
            fn_8001003C((s32)slashX, (s32)cellY, 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x25c, 0x240), 0);
        }
    } else {
        fn_8001003C((s32)(lbl_8036959C + (lbl_803695A8 + x)), (s32)(lbl_803695C0 + y), 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x307, 0x2EB), value);
    }

    value = ((BattleUnit*)self)->avoid;
    fn_8000A258();
    fn_8000A174((u32*)(0), 0x13);
    fn_8000A248();
    if (strcmp((const u8*)(lbl_8026C86C + BY_VERSION(0x319, 0x2FD)), (const u8*)(lbl_8026C86C + BY_VERSION(0x300, 0x2E4))) == 0) {
        if (value == 0) {
            fn_8001003C((s32)(lbl_8036944C + (lbl_80369594 + x)), (s32)(lbl_803695C0 + y), 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x25c, 0x240), value);
        } else {
            f32 cellY;
            f32 cellX;
            fn_8001003C((s32)(lbl_80369528 + (cellX = lbl_80369594 + x)), (s32)(cellY = lbl_803695C0 + y), 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x25c, 0x240), value);
            f32 slashX;
            fn_8001003C((s32)(slashX = lbl_803695B8 + cellX), (s32)(cellY - lbl_8036951C), 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + 0x15);
            fn_8001003C((s32)slashX, (s32)cellY, 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x25c, 0x240), 0);
        }
    } else {
        fn_8001003C((s32)(lbl_8036959C + (lbl_80369594 + x)), (s32)(lbl_803695C0 + y), 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x307, 0x2EB), value);
    }

    value = ((BattleUnit*)self)->critical;
    fn_8000A258();
    fn_8000A174((u32*)(0), 0x13);
    fn_8000A248();
    if ((u8)side == 1 && fn_80037D54(self) == 0) {
        fn_8001003C((s32)(lbl_80369524 + (lbl_803695C0 + x)), (s32)(lbl_803695B4 + y), 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x2fb, 0x2DF));
    } else if (strcmp((const u8*)(lbl_8026C86C + BY_VERSION(0x320, 0x304)), (const u8*)(lbl_8026C86C + BY_VERSION(0x300, 0x2E4))) == 0) {
        if (value == 0) {
            fn_8001003C((s32)(lbl_8036944C + (lbl_803695C0 + x)), (s32)(lbl_803695B4 + y), 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x25c, 0x240), value);
        } else {
            f32 cellY;
            f32 cellX;
            fn_8001003C((s32)(lbl_80369528 + (cellX = lbl_803695C0 + x)), (s32)(cellY = lbl_803695B4 + y), 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x25c, 0x240), value);
            f32 slashX;
            fn_8001003C((s32)(slashX = lbl_803695B8 + cellX), (s32)(cellY - lbl_8036951C), 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + 0x15);
            fn_8001003C((s32)slashX, (s32)cellY, 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x25c, 0x240), 0);
        }
    } else {
        fn_8001003C((s32)(lbl_8036959C + (lbl_803695C0 + x)), (s32)(lbl_803695B4 + y), 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x307, 0x2EB), value);
    }

    value = ((BattleUnit*)self)->critEvade;
    fn_8000A258();
    fn_8000A174((u32*)(0), 0x13);
    fn_8000A248();
    if (strcmp((const u8*)(lbl_8026C86C + BY_VERSION(0x328, 0x30C)), (const u8*)(lbl_8026C86C + BY_VERSION(0x300, 0x2E4))) == 0) {
        if (value == 0) {
            fn_8001003C((s32)(lbl_8036944C + (lbl_803695A8 + x)), (s32)(lbl_803695B4 + y), 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x25c, 0x240), value);
        } else {
            f32 cellY;
            f32 cellX;
            fn_8001003C((s32)(lbl_80369528 + (cellX = lbl_803695A8 + x)), (s32)(cellY = lbl_803695B4 + y), 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x25c, 0x240), value);
            f32 slashX;
            fn_8001003C((s32)(slashX = lbl_803695B8 + cellX), (s32)(cellY - lbl_8036951C), 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + 0x15);
            fn_8001003C((s32)slashX, (s32)cellY, 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x25c, 0x240), 0);
        }
    } else {
        fn_8001003C((s32)(lbl_8036959C + (lbl_803695A8 + x)), (s32)(lbl_803695B4 + y), 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x307, 0x2EB), value);
    }

    held = *(void**)&((BattleUnit*)self)->activeSlot;
    value = (u8)((held != 0) ? fn_8001DDBC(held) : 0);
    held = *(void**)&((BattleUnit*)self)->activeSlot;
    reachNear = (u8)((held != 0) ? ((ItemData*)held)->minRange : 0);
    fn_8000A258();
    fn_8000A174((u32*)(0), 0x13);
    fn_8000A248();
    if ((u8)side == 1 && fn_80037D54(self) == 0) {
        fn_8001003C((s32)(lbl_80369524 + (lbl_80369594 + x)), (s32)(lbl_803695B4 + y), 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x2fb, 0x2DF));
    } else if (strcmp((const u8*)(lbl_8026C86C + BY_VERSION(0x300, 0x2E4)), (const u8*)(lbl_8026C86C + BY_VERSION(0x300, 0x2E4))) == 0) {
        if (reachNear == value) {
            fn_8001003C((s32)(lbl_8036944C + (lbl_80369594 + x)), (s32)(lbl_803695B4 + y), 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x25c, 0x240), reachNear);
        } else {
            f32 cellY;
            f32 cellX;
            fn_8001003C((s32)(lbl_80369528 + (cellX = lbl_80369594 + x)), (s32)(cellY = lbl_803695B4 + y), 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x25c, 0x240), reachNear);
            f32 slashX;
            fn_8001003C((s32)(slashX = lbl_803695B8 + cellX), (s32)(cellY - lbl_8036951C), 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + 0x15);
            if (value >= 10) {
                fn_8001003C((s32)(lbl_803695BC + cellX), (s32)cellY, 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x25c, 0x240), value);
            } else {
                fn_8001003C((s32)slashX, (s32)cellY, 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x25c, 0x240), value);
            }
        }
    } else {
        fn_8001003C((s32)(lbl_8036959C + (lbl_80369594 + x)), (s32)(lbl_803695B4 + y), 2, 0, 0, lbl_80369430, lbl_80369418, lbl_8026C86C + BY_VERSION(0x307, 0x2EB), reachNear);
    }

    fn_80081E68(lbl_8026C86C + BY_VERSION(0x330, 0x314), self + 0x2ae, lbl_80369434 + x,
                lbl_803695C4 + y);
    fn_8000A258();
    fn_80009C0C(lbl_80369430);
    fn_8000A248();
}
#pragma opt_common_subs reset
