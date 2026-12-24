#pragma force_active on
#include <dolphin/types.h>
#include <dolphin/gxvert.h>
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/gfx_set_quad_rect_offset.h"
#include "game/render/prim2d_quad_uv_rotate_and_corner_fill.h"

extern "C" {

#include "game/alloc.h"

void fn_8005926C(s32 x, s32 y, s32 u, s32 v, s32 w, s32 h, s32 step, s32 value) {
    if (value == 0) {
        fn_80007898(1);
        fn_8000770C(x, y, u, v, w, h);
        fn_800075D8();
        fn_80007884();
        return;
    }
    s32 off = 0;
    for (; value != 0; value /= 10) {
        fn_80007898(1);
        fn_8000770C(x + off, y, u + w * (value % 10), v, w, h);
        fn_800075D8();
        fn_80007884();
        off -= step;
    }
}

}
