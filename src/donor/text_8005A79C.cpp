#pragma force_active on
#include <dolphin/types.h>
#include "game/record/colour_rgba.h"
#include "game/record/gauge_base_fields.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/gfx_set_quad_rect_offset.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "sdk/dolphin/os/OSCache.h"
#include "game/render/gfx_state_load_texture_and_palette.h"
#include "game/render/gfx_state_load_texture.h"
#include "game/class/gauge_base.h"
extern "C" {

}

extern "C" {

extern "C" u32 GXGetTlutObjData(void* p);
extern "C" u16    GXGetTlutObjNumEntries(void*);
extern "C" void   memcpy(void*, void*, s32);

static inline void* physicalToCached(u32 addr) {
    return (void*)(addr + 0x80000000);
}

#pragma push
#pragma opt_propagation off
#pragma opt_strength_reduction off

void fn_8005A79C(GaugeBaseFields* s, s32 x, s32 y, s32 frame, ColourRgba* colourRgba) {
    f32 h;
    f32 u;
    f32 v;

    if (frame == 0) {
        return;
    }
    fn_8000A258();
    if (s->useColour != 0) {
        if (colourRgba->r == 0 && colourRgba->g == 0 && colourRgba->b == 0) {
            fn_8000A03C((u32*)((u8*)&s->sheet), (u32*)((u8*)&s->tlut), 0, 0x11);
        } else {

            u32 data = GXGetTlutObjData((u8*)&s->tlut);
            u16 count = GXGetTlutObjNumEntries((u8*)&s->tlut);
            s32 i;

            memcpy(s->paletteBuffer, physicalToCached(data), count * 2);
            for (i = 0; i < count; i++) {
                u16 c = ((u16*)s->paletteBuffer)[i];
                if (c & 0x8000) {
                    u16 r = (c & 0x7c00) >> 10;
                    u16 g = (c & 0x3e0) >> 5;
                    u16 b = c & 0x1f;

                    r += (colourRgba->r >> 3);
                    if (r > 0x1f) {
                        r = 0x1f;
                    }
                    g += (colourRgba->g >> 3);
                    if (g > 0x1f) {
                        g = 0x1f;
                    }
                    b += (colourRgba->b >> 3);
                    if (b > 0x1f) {
                        b = 0x1f;
                    }
                    ((u16*)s->paletteBuffer)[i] = b | ((r << 10) | 0x8000 | (g << 5));
                }
            }
            DCFlushRange(s->paletteBuffer, count * 2);
            fn_8000A03C((u32*)((u8*)&s->sheet), (u32*)((u8*)&s->tintedTlut), 0, 0x11);
        }
    } else {
        fn_8000A174((u32*)((s32)((u8*)&s->sheet)), 0x11);
    }
    fn_8000A248();
    u = (f32)((frame - 1) % ((GaugeBase*)s)->columns() * ((GaugeBase*)s)->cellWidth());
    v = (f32)((frame - 1) / ((GaugeBase*)s)->columns() * ((GaugeBase*)s)->cellHeight());
    fn_80007898(1);
    h = (f32)((GaugeBase*)s)->cellHeight();
    fn_8000770C((f32)x, (f32)y, u, v, (f32)((GaugeBase*)s)->cellWidth(), h);
    fn_80007884();
}

#pragma pop

namespace _merged_fn_8005AFA4 {
extern "C" {

void fn_8005ADE4(void);

#pragma init (fn_8005ADE4)

}
}

}
