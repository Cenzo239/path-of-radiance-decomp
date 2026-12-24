#pragma force_active on
#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/gfx_set_quad_rect.h"
#include "game/render/Prim2D_quad_uv.h"
#include "game/render/Prim2D_state.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/prim2d_quad_uv_rotate_and_corner_fill.h"
#include "game/render/gfx_set_colour_packed.h"
#include "game/render/gfx_state_load_sheet_texture.h"

#include "game/alloc.h"
#include "game/class/strip_cap.h"
#include "game/record/corner_ornament_fields.h"

extern const f32 lbl_8036AC08;

struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();

#pragma dont_inline off

#pragma dont_inline on

extern "C" void fn_8017D9D8(void* cornerOrnament, f32 x, f32 y, f32 rot, s32 mode, s32 step) {
    f32 back;
    f32 right;
    f32 bottom;
    f32 sx;
    f32 sy;
    u32 tint;

    fn_8000A258();
    fn_80009F90((u32)((CornerOrnamentFields*)cornerOrnament)->sheet, ((StripCap*)cornerOrnament)->textureIndex(), (mode | 1) & 0xffff);
    fn_80009C0C(((CornerOrnamentFields*)cornerOrnament)->depthBias);
    fn_8000A248();
    right = (f32)(s32)(s16)((StripCap*)cornerOrnament)->width();
    bottom = (f32)(s32)(s16)((StripCap*)cornerOrnament)->height();
    sx = (f32)(s32)(s16)((StripCap*)cornerOrnament)->frameWidth();
    sy = (f32)(s32)(s16)((StripCap*)cornerOrnament)->frameHeight();
    fn_80007898(2);
    fn_80007870(rot);
    fn_800077D8(x, y, right, bottom);
    fn_800077B0((f32)(s32)step * sx, lbl_8036AC08, sx, sy);
    fn_800075D8();
    tint = *(u32*)&((CornerOrnamentFields*)cornerOrnament)->red;
    fn_80007668((const u8*)&tint);
    switch (((CornerOrnamentFields*)cornerOrnament)->kind) {
    case 3:
        fn_80007588();
        break;
    case 1:
        fn_80007538();
        fn_80007538();
        break;
    case 2:
        fn_80007538();
        break;
    case 0:
        break;
    }
    fn_80007884();
    back = -((CornerOrnamentFields*)cornerOrnament)->depthBias;
    fn_8000A258();
    fn_80009C0C(back);
    fn_8000A248();
}

extern "C" void fn_8017DC60(void* cornerOrnament, void* parent) {
    f32 x;
    f32 y;
    f32 z;
    s32 frame;
    s32 back;

    ((CornerOrnamentFields*)cornerOrnament)->offsetX += 1;
    if (((CornerOrnamentFields*)cornerOrnament)->offsetY != 0) {
        ((CornerOrnamentFields*)cornerOrnament)->offsetX += 2;
        ((CornerOrnamentFields*)cornerOrnament)->offsetY += 1;
    }
    if ((((CornerOrnamentFields*)cornerOrnament)->offsetX >> 2) >= 0xc) {
        ((CornerOrnamentFields*)cornerOrnament)->offsetX = 0;
    }
    if ((((CornerOrnamentFields*)cornerOrnament)->offsetY >> 2) > 0x6) {
        ((CornerOrnamentFields*)cornerOrnament)->offsetY = 0;
    }
    frame = ((CornerOrnamentFields*)cornerOrnament)->offsetX >> 2;
    x = (f32)(s32) ((CornerOrnamentFields*)cornerOrnament)->x;
    y = (f32)(s32) ((CornerOrnamentFields*)cornerOrnament)->y;
    z = (f32)(s32) ((CornerOrnamentFields*)cornerOrnament)->depth;
    x -= (f32)(s32)((s16)((StripCap*)cornerOrnament)->width() >> 1);
    y -= (f32)(s32)((s16)((StripCap*)cornerOrnament)->height() >> 1);
    if (((CornerOrnamentFields*)cornerOrnament)->offsetY > 0) {
        if (((CornerOrnamentFields*)cornerOrnament)->kickNudge != 0) {
            back = 0x6 - (((CornerOrnamentFields*)cornerOrnament)->offsetY >> 2);
            switch (((CornerOrnamentFields*)cornerOrnament)->kind) {
            case 0:
                x -= (f32)(s32)back;
                break;
            case 1:
                x += (f32)(s32)back;
                break;
            case 2:
                y -= (f32)(s32)back;
                break;
            case 3:
                y += (f32)(s32)back;
                break;
            }
        }
    }
    if (((CornerOrnamentFields*)cornerOrnament)->visible != 0) {
        ((StripCap*)cornerOrnament)->drawFrame(x, y, z, parent, frame);
    }
}
