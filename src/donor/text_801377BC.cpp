#pragma force_active on
#include <dolphin/types.h>
#include "game/menu/stat_bonus_readout_draw_fwd.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/gfx_state_load_texture.h"
#include "game/record/ui_frame_fields.h"

class Row {};
typedef void (Row::*RowFn)();
typedef void (Row::*RowFn1)(void*);

struct ScreenPoint {
    s16 col;
    s16 row;
    ScreenPoint() {}
    ScreenPoint(const ScreenPoint& o) { *(u32*)this = *(u32*)&o; }
    ScreenPoint& operator=(const ScreenPoint& o) {
        *(u32*)this = *(u32*)&o;
        return *this;
    }
};

typedef ScreenPoint (Row::*RowFnPt)();

extern "C" void* fn_8000E0E4(void*);
extern "C" void fn_8001003C(s16, s16, u8, u8, u8, f32, f32, const char*, ...);
#include "game/alloc.h"
#include "game/version.h"

extern u8 lbl_802767E0[];

#pragma dont_inline off
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma dont_inline on

extern "C" void fn_801377BC(UiFrameFields* frame, s16 x, s16 y, void* key, s8 base, s8 effective,
                          s8 classCap) {
    fn_8000A258();
    fn_8000A174((u32*)(0), (u16)(frame->drawFlags | 3));
    fn_8000A248();
    fn_8001003C(x, y, 6, 1, 0, 1.0f, 0.0f, (const char*)fn_8000E0E4(key));
    s32 style = (base < classCap) ? 1 : 0x22;
    s16 row = x;
    fn_8001003C((s16)(row + 0x2f), y, (u8)style, 1, 0, 1.0f, 0.0f, (const char*)((u8*)lbl_802767E0 + BY_VERSION(0x5d, 0x44)), (s8)base);
    fn_8007CCE8((f32)(s32)(row + 0x46), (f32)(s32)((s16)y + 4), (s8)effective - (s8)base);
}

#pragma dont_inline on
