#pragma force_active on
#include <dolphin/types.h>
#include "game/skilloffer.h"
#include "game/render/gfx_set_colour_packed.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/gfx_state_load_texture.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/Prim2D_state.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_text_offset.h"
#include "game/text/int_format_render.h"
#include "game/ui/icon_sheet_draw_default_colour.h"
#include "game/unit/key_item_action.h"

extern "C" void fn_8001019C(s16, s16, u8, void*, ...);
extern "C" s32 fn_800102BC(s32, f32);
#include "game/alloc.h"
#include "game/version.h"
#include "game/record/ui_frame_fields.h"
#include "game/record/skill_record.h"

extern "C" void* fn_8018D900(u8);

extern u8 lbl_80278780[];
struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();
extern u8 lbl_802F0350[];

extern "C" void fn_8017B5F4(UiFrameFields* frame, s16 x, s16 y, u8 tint, SkillRecord* item, s32, u8 lit) {
    s16 half;
    u32 style;
    u8 on = ((u8)lit != 0) ? 1 : 0;
    fn_8000A258();
    fn_8000A174(0, (u16)(frame->drawFlags | 3));
    fn_80009B8C(tint);
    fn_8000A248();
    half = (0x20 - fn_800102BC(-1, 1.0f)) >> 1;
    fn_8001019C(x + 0x20, y + half, on, (u8*)lbl_80278780 + BY_VERSION(0xcc, 0xB3),
                fn_8010586C(item));
    fn_80007898(6);
    style = *(u32*)fn_8018D900(on);
    fn_80007668((const u8*)&style);
    fn_80007220(1, 2.0f);
    fn_80006B18(x + 0x8c, y + half, 0, 0, item->cost);
    fn_80007884();
    fn_8005AC24(lbl_802F0350, x, y, item->icon);
    fn_8000A258();
    fn_80009B8C(0xff);
    fn_8000A248();
}

static inline s32 textStyleWhenDimmed(u8 dimmed, s32 dimStyle) {
    s32 style = 0;
    if (dimmed != 0) {
        style = dimStyle;
    }
    return style;
}

extern "C" void fn_8017B728(UiFrameFields* frame, s16 x, s16 y, u8 colour, SkillRecord* unit, s32 unused, u8 dimmed) {
    s32 style = textStyleWhenDimmed(dimmed, 0x12);
    s16 indent;
    fn_8000A258();
    fn_8000A174(0, (u16)(frame->drawFlags | 3));
    fn_80009B8C(colour);
    fn_8000A248();
    indent = (0x20 - fn_800102BC(-1, 1.0f)) >> 1;
    fn_8001019C(x + 0x20, y + indent, style, (u8*)lbl_80278780 + BY_VERSION(0xcc, 0xB3), fn_8010586C(unit));
    fn_8005AC24(lbl_802F0350, x, y, unit->icon);
    fn_8000A258();
    fn_80009B8C(0xff);
    fn_8000A248();
}

extern "C" void fn_8017B810(UiFrameFields* frame, s16 x, s16 y, u8 colour, SkillRecord* unit, s32 unused, u8 dimmed) {
    s32 style = textStyleWhenDimmed(dimmed, 0x11);
    s16 indent;
    fn_8000A258();
    fn_8000A174(0, (u16)(frame->drawFlags | 3));
    fn_80009B8C(colour);
    fn_8000A248();
    indent = (0x20 - fn_800102BC(-1, 1.0f)) >> 1;
    fn_8001019C(x + 0x20, y + indent, style, (u8*)lbl_80278780 + BY_VERSION(0xcc, 0xB3), fn_8010586C(unit));
    fn_8005AC24(lbl_802F0350, x, y, unit->icon);
    fn_8000A258();
    fn_80009B8C(0xff);
    fn_8000A248();
}
