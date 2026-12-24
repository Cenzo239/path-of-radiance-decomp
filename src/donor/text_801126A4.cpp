#pragma force_active on
#include <dolphin/types.h>
#include "game/battle/scene_model_class_and_clip_map.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/prim2d_quad_x1_v0_and_text_colour2.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/system/str_data.h"
#include "sdk/msl/msl_c/string_strlen.h"
#include "game/render/gfx_append_text.h"
#include "game/render/gfx_state_load_texture.h"
#include "sdk/msl/msl_c/printf.h"

#pragma opt_common_subs off
#pragma defer_codegen on

#include "game/alloc.h"
#include "game/version.h"

extern const u8 lbl_80273DF8[];

#pragma dont_inline on

extern "C" void fn_801126A4(u8* actor, s32 x, s32 y) {
    u8 buf[128];

    fn_8000A258();
    fn_80009D74(0.0f, 0.0f, 0.0f, 1.0f);
    fn_8000A174((u32*)(0), 0x13);
    fn_8000A248();
    sprintf((char*)buf, (const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x45c, 0x38B)), fn_800C93EC(actor + 0xbc));
    fn_80007898(5);
    fn_80007858((f32)x, (f32)y);
    fn_80007124(buf);
    fn_8000727C(0.666666687f);
    fn_80007290(0xff, 0xff, 0xff, 0xff);
    fn_80007884();

    sprintf((char*)buf, (const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x45c, 0x38B)), fn_800DDB94(*(void**)(actor + 0xdc), actor + 0xbc));
    fn_80007898(5);
    fn_80007858((f32)x, (f32)(y + 0x10));
    fn_80007124(buf);
    fn_8000727C(0.666666687f);
    fn_80007290(0xff, 0xff, 0xff, 0xff);
    fn_80007884();
}
