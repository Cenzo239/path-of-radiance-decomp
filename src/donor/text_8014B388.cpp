#pragma force_active on
#include <dolphin/types.h>
#include <dolphin/wgpipe.h>
#include "game/render/gx_set_blend_mode_cached.h"
#include "game/render/gx_cache_counts.h"
#include "sdk/dolphin/gx/GXGeometry_begin.h"
#include "sdk/dolphin/gx/GXTexture_load.h"
#include "sdk/dolphin/mtx/mtx_scale.h"

static inline void GXPosition3f32(const f32 x, const f32 y, const f32 z) {
    GXWGFifo.f32 = x;
    GXWGFifo.f32 = y;
    GXWGFifo.f32 = z;
}

static inline void GXColor4u8(u8 r, u8 g, u8 b, u8 a) {
    GXWGFifo.u8 = r;
    GXWGFifo.u8 = g;
    GXWGFifo.u8 = b;
    GXWGFifo.u8 = a;
}

static inline void GXTexCoord2f32(const f32 s, const f32 t) {
    GXWGFifo.f32 = s;
    GXWGFifo.f32 = t;
}

#ifndef GX_CACHE_MAPPED
extern "C" void gxSetTexCoordGenCached(s32, s32, s32, s32);
extern "C" void gxSetTevOpCached(s32, s32);
extern "C" void gxSetTevOrderCached(s32, s32, s32, s32);
#endif
#include "game/alloc.h"
#include "game/render/gx_cache_us.h"
extern "C" void GXInitTexObj(void*, void*, s32, s32, s32, s32, s32, s32);
extern "C" void GXInitTexObjLOD(void*, s32, s32, f32, f32, f32, s32, s32, s32);
extern "C" void GXLoadTexMtxImm(void*, s32, s32);

extern u8 lbl_80292F60[];

#pragma dont_inline off

static inline f32 leftOf(f32 v) { return v - 1.0f; }
static inline f32 rightOf(f32 v) { return v + 1.0f; }

extern "C" void fn_8014B388(const u8* colour, char* text, f32 px, f32 py, f32 pz) {
    u8 win[0x20];
    u8 mtx[0x30];
    GXInitTexObj(win, lbl_80292F60, 0x80, 0x20, 0, 0, 0, 0);
    GXInitTexObjLOD(win, 0, 0, 0.0f, 0.0f, 0.0f, 0, 0, 0);
    GXLoadTexObj(win, 0);
    PSMTXScale((f32*)mtx, 0.0078125f, 0.03125f, 1.0f);
    GXLoadTexMtxImm(mtx, 0x1e, 1);
    gxSetTexCoordGenCached(0, 1, 4, 0x1e);
    gxSetNumTexGensCached(1);
    gxSetTevOpCached(0, 0);
    gxSetTevOrderCached(0, 0, 0, 4);
    for (; *text != 0; text++) {
        char c = *text;
        if (c > 0x20 && c < 0x80) {
            s32 idx = c - 0x20;
            s32 col = idx & 0xf;
            s32 row = idx / 16;

            row *= 8;
            if (row >= 0x20) {
                row -= 0x10;
            }
            gxSetBlendModeCached(1, 4, 5, 0);
            GXBegin(0x80, 0, 0x14);

            f32 left = leftOf(px);
            GXPosition3f32(left, py, pz);
            GXColor4u8(0, 0, 0, colour[3]);
            GXTexCoord2f32(col * 8, row);
            GXPosition3f32(left + 8.0f, py, pz);
            GXColor4u8(0, 0, 0, colour[3]);
            GXTexCoord2f32(col * 8 + 8, row);
            GXPosition3f32(left + 8.0f, py + 8.0f, pz);
            GXColor4u8(0, 0, 0, colour[3]);
            GXTexCoord2f32(col * 8 + 8, row + 8);
            GXPosition3f32(left, py + 8.0f, pz);
            GXColor4u8(0, 0, 0, colour[3]);
            GXTexCoord2f32(col * 8, row + 8);

            f32 right = rightOf(px);
            GXPosition3f32(right, py, pz);
            GXColor4u8(0, 0, 0, colour[3]);
            GXTexCoord2f32(col * 8, row);
            GXPosition3f32(right + 8.0f, py, pz);
            GXColor4u8(0, 0, 0, colour[3]);
            GXTexCoord2f32(col * 8 + 8, row);
            GXPosition3f32(right + 8.0f, py + 8.0f, pz);
            GXColor4u8(0, 0, 0, colour[3]);
            GXTexCoord2f32(col * 8 + 8, row + 8);
            GXPosition3f32(right, py + 8.0f, pz);
            GXColor4u8(0, 0, 0, colour[3]);
            GXTexCoord2f32(col * 8, row + 8);

            GXPosition3f32(px, py - 1.0f, pz);
            GXColor4u8(0, 0, 0, colour[3]);
            GXTexCoord2f32(col * 8, row);
            GXPosition3f32(px + 8.0f, py - 1.0f, pz);
            GXColor4u8(0, 0, 0, colour[3]);
            GXTexCoord2f32(col * 8 + 8, row);
            GXPosition3f32(px + 8.0f, py - 1.0f + 8.0f, pz);
            GXColor4u8(0, 0, 0, colour[3]);
            GXTexCoord2f32(col * 8 + 8, row + 8);
            GXPosition3f32(px, py - 1.0f + 8.0f, pz);
            GXColor4u8(0, 0, 0, colour[3]);
            GXTexCoord2f32(col * 8, row + 8);

            GXPosition3f32(px, py + 1.0f, pz);
            GXColor4u8(0, 0, 0, colour[3]);
            GXTexCoord2f32(col * 8, row);
            GXPosition3f32(px + 8.0f, py + 1.0f, pz);
            GXColor4u8(0, 0, 0, colour[3]);
            GXTexCoord2f32(col * 8 + 8, row);
            GXPosition3f32(px + 8.0f, py + 1.0f + 8.0f, pz);
            GXColor4u8(0, 0, 0, colour[3]);
            GXTexCoord2f32(col * 8 + 8, row + 8);
            GXPosition3f32(px, py + 1.0f + 8.0f, pz);
            GXColor4u8(0, 0, 0, colour[3]);
            GXTexCoord2f32(col * 8, row + 8);

            GXPosition3f32(px, py, pz);
            GXColor4u8(colour[0], colour[1], colour[2], colour[3]);
            GXTexCoord2f32(col * 8, row);
            GXPosition3f32(px + 8.0f, py, pz);
            GXColor4u8(colour[0], colour[1], colour[2], colour[3]);
            GXTexCoord2f32(col * 8 + 8, row);
            GXPosition3f32(px + 8.0f, py + 8.0f, pz);
            GXColor4u8(colour[0], colour[1], colour[2], colour[3]);
            GXTexCoord2f32(col * 8 + 8, row + 8);
            GXPosition3f32(px, py + 8.0f, pz);
            GXColor4u8(colour[0], colour[1], colour[2], colour[3]);
            GXTexCoord2f32(col * 8, row + 8);
        }
        px += 8.0f;
    }
}
#pragma opt_loop_invariants reset
