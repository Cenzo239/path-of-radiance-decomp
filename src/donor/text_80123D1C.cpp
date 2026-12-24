#pragma force_active on
#include "game/record/weather_particle_node.h"
#include <dolphin/types.h>
#include "game/map_record.h"
#include "dolphin/wgpipe.h"
#include "game/map/scenery_root.h"
#include "game/map/terrain_corner_height_low.h"
#include "game/model/GCamera.h"
#include "game/render/gx_set_blend_mode_cached.h"
#include "game/render/gx_cache_counts.h"
#include "game/render/gx_cache_zmode.h"
#include "game/render/frame_count_get.h"
#include "game/system/rand_stir.h"
#include "sdk/dolphin/gx/GXAttr_array.h"
#include "sdk/dolphin/gx/GXAttr_vtx.h"
#include "sdk/dolphin/gx/GXGeometry_begin.h"
#include "game/render/gx_cache_channels.h"
#include "game/render/gx_cache_pipe.h"
#include "game/render/gx_set_tev_order_cached.h"
#include "game/render/gx_cache_invalidate_texgen_tev_op.h"
#include "sdk/dolphin/gx/GXTexture_load.h"
#include "sdk/dolphin/gx/GXTransform_load_mtx.h"
#include "sdk/dolphin/mtx/mtx_concat.h"
#include "sdk/dolphin/mtx/mtx_rotrad.h"
#include "sdk/dolphin/mtx/mtx_scale.h"
#include "sdk/dolphin/mtx/mtx_trans.h"

extern "C" void fn_80123D1C(void*);
extern "C" void fn_80124424(void*);

extern "C" void fn_80009BC0(void (*)(void*, void*), void*);
#ifndef GX_CACHE_MAPPED
extern "C" void gxSetChanCtrlCached(s32 chan, s32 enable, s32 ambSrc, s32 matSrc, s32 lightMask, s32 diffFn, s32 attnFn);
#endif
struct GXColor4 { u8 r, g, b, a; };
#ifndef GX_CACHE_MAPPED
extern "C" void gxSetChanMatColorCached(s32 channel, GXColor4 colour);
extern "C" void gxSetChanAmbColorCached(s32 channel, GXColor4 colour);
#endif
extern "C" void fn_8006ECCC(void* pal, void* to, u32 id);
#include "game/alloc.h"
#include "game/render/gx_cache_us.h"
extern "C" void GXSetLineWidth(s32, s32);

extern const GXColor4 lbl_8036A300;
extern const GXColor4 lbl_8036A304;

extern Map lbl_802CA518;

#pragma dont_inline off

static inline void GXPosition3s16(s16 x, s16 y, s16 z) {
    GXWGFifo.s16 = x;
    GXWGFifo.s16 = y;
    GXWGFifo.s16 = z;
}

static inline void GXColor4u8(u8 r, u8 g, u8 b, u8 a) {
    GXWGFifo.u8 = r;
    GXWGFifo.u8 = g;
    GXWGFifo.u8 = b;
    GXWGFifo.u8 = a;
}

static inline void GXTexCoord2u8(u8 s, u8 t) {
    GXWGFifo.u8 = s;
    GXWGFifo.u8 = t;
}

static inline void weatherSpecular(s32 a) {
    GXColor4 c = lbl_8036A300;
    c.a = a;
    GXColor4 copy = c;
    gxSetChanMatColorCached(4, &copy);
}

static inline void weatherColour(s32 a) {
    GXColor4 c = lbl_8036A304;
    c.a = a;
    GXColor4 copy = c;
    gxSetChanAmbColorCached(4, &copy);
}

#pragma opt_loop_invariants off
extern "C" void fn_80123D1C(void* node) {
    WeatherParticleNode* p;
    u32 frame;
    u32 count;
    u32 verts;
    s32 quads;
    s32 fade;
    f32 m158[12];
    f32 m128[12];
    f32 mF8[12];
    f32 mC8[12];
    f32 m98[12];
    f32 m68[12];
    f32 m38[12];
    u8 buf[0x20];
    s32 val;

    p = (WeatherParticleNode*)node;
    fn_8006ECCC(p->sheet, buf, 8);
    frame = (u32)fn_800067B4() & 7;
    val = (s8)p->brightness;
    fade = *(s8*)&p->fade;
    count = p->pointsPerFrame;
    verts = p->vertexCount;
    quads = p->slotCount;
    PSMTXScale((f32*)(m158), (f32)val, (f32)val, (f32)val);
    PSMTXConcat((f32*)((u8*)fn_80040844() + 0x70), (f32*)(m158), (f32*)(m158));
    PSMTXConcat((f32*)(fn_80067FDC()), (f32*)(m158), (f32*)(m158));
    PSMTXScale((f32*)(mF8), 0.00390625f, (-0.00390625f), 0.00390625f);
    PSMTXTrans((f32*)(mC8), 0.0f, (-1.00999999f), 0.0f);
    PSMTXConcat((f32*)(mF8), (f32*)(mC8), (f32*)(m128));
    PSMTXConcat((f32*)(m158), (f32*)(m128), (f32*)(m128));
    GXLoadPosMtxImm(m128, (void*)(0));
    gxSetCurrentMtxCached((void*)(0));
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xb, 1);
    GXSetVtxDesc(0xd, 1);
    GXSetVtxAttrFmt(0, 9, 1, 3, 0);
    GXSetVtxAttrFmt(0, 0xb, 1, 5, 0);
    GXSetVtxAttrFmt(0, 0xd, 1, 0, 0);
    gxSetNumTexGensCached(1);
    gxSetTexCoordGenCached((u32)(0), 1, 4, (u32)(0x3c));
    GXLoadTexObj(buf, (s32)(0));
    gxSetNumChansCached(1);
    gxSetChanCtrlCached(4, 0, 1, 1, 0, 0, 2);
    gxSetNumTevStagesCached(1);
    gxSetTevOrderCached((u32)(0), (u32)(0), (u32)(0), 4);
    gxSetTevOpCached(0, 0);
    gxSetBlendModeCached(1, 4, 5, 0);
    gxSetZModeCached(1, 3, 0);
    gxSetCullModeCached((void*)(0));
    GXBegin(0x80, 0, count << 5);
    {
        u32 size;
        s32 bright;
        u8 a;
        s32 i;
        const s16* v;
        s32 pass;
        pass = 7;
        bright = 0xd9;
        for (; pass >= 0; pass--) {
            s32 dim = (u8)(0xff - bright);
            dim *= fade;
            a = (u8)(dim / 100);
            i = (s32)count - 1;
            v = (const s16*)(*(u8**)&p->positions + (s32)(count * frame) * 6);
            size = (s16)((pass + 1) << 2);
            for (; i >= 0; i--) {
                GXPosition3s16(v[0] - size, v[2], v[1] - size);
                GXColor4u8(0xff, 0xff, 0xff, a);
                GXTexCoord2u8(0, 0);
                GXPosition3s16(v[0] + size, v[2], v[1] - size);
                GXColor4u8(0xff, 0xff, 0xff, a);
                GXTexCoord2u8(1, 0);
                GXPosition3s16(v[0] + size, v[2], v[1] + size);
                GXColor4u8(0xff, 0xff, 0xff, a);
                GXTexCoord2u8(1, 1);
                GXPosition3s16(v[0] - size, v[2], v[1] + size);
                GXColor4u8(0xff, 0xff, 0xff, a);
                GXTexCoord2u8(0, 1);
                v += 3;
            }
            frame = (frame + 1) & 7;
            bright -= 0x1f;
        }
    }
    GXClearVtxDesc();
    GXSetVtxDesc(9, 3);
    GXSetVtxAttrFmt(0, 9, 1, 3, 0);
    GXSetArray(9, p->vertexArray, 6);
    gxSetNumChansCached(1);
    {
        u32 a2 = (fade << 5) / 100;
        weatherSpecular(a2);
        weatherColour(a2);
    }
    gxSetChanCtrlCached(4, 0, 0, 0, 0, 0, 2);
    gxSetNumTexGensCached(0);
    gxSetNumTevStagesCached(1);
    gxSetTevOrderCached((u32)(0), (u32)(0), (u32)(0xff), 4);
    gxSetTevOpCached(0, 4);
    {
        u8* e0;
        e0 = *(u8**)&p->slots;
        PSMTXTrans((f32*)(m68), (f32)((s32)(s8)p->spreadX / 2), 0.0f, (f32)((s32)(s8)p->spreadY / 2));
        PSMTXTrans((f32*)(m38), (f32)(-(s32)(s8)p->spreadX / 2), 0.0f, (f32)(-(s32)(s8)p->spreadY / 2));
        PSMTXScale((f32*)(mF8), 0.00390625f, (-0.00390625f), 0.00390625f);
        GXSetLineWidth(6, 0);
        {
            u8* e;
            s32 jstart;
            u32 verts2;
            s32 k;
            f32 fA4;
            verts2 = verts << 1;
            fA4 = 0.0f;
            e = e0;
            jstart = (s32)verts2 - 1;
            for (k = 0; k < quads; e += 8, k++) {
                s32 j;
                if (*(f32*)(e + 4) < fA4) {
                    continue;
                }
                PSMTXTrans((f32*)(mC8), fA4, *(f32*)(e + 4), fA4);
                PSMTXRotRad((f32*)(m98), 0x59, 0.0174532924f * *(f32*)(e + 0));
                PSMTXConcat((f32*)(mC8), (f32*)(mF8), (f32*)(m128));
                PSMTXConcat((f32*)(m38), (f32*)(m128), (f32*)(m128));
                PSMTXConcat((f32*)(m98), (f32*)(m128), (f32*)(m128));
                PSMTXConcat((f32*)(m68), (f32*)(m128), (f32*)(m128));
                PSMTXConcat((f32*)(m158), (f32*)(m128), (f32*)(m128));
                GXLoadPosMtxImm(m128, (void*)(0));
                gxSetCurrentMtxCached((void*)(0));
                GXBegin(0xa8, 0, verts2);
                for (j = jstart; j >= 0; j--) {
                    GXWGFifo.u16 = (u16)j;
                }
                *(f32*)(e + 4) = *(f32*)(e + 4) - 1.0f;
            }
        }
    }
}
#pragma opt_loop_invariants reset

struct ParticleSlot {
    f32 angle;
    f32 phase;
};

static inline ParticleSlot* particleSlots(u8* p) {
    return (ParticleSlot*)*(u32*)(p + 0x64);
}

extern "C" void fn_80124424(void* node) {
    s16 zz;
    u8* p = (u8*)node;
    u32 w = ((s8)((WeatherParticleNode*)p)->spreadX + 0x10) << 8;
    u32 h = ((s8)((WeatherParticleNode*)p)->spreadY + 0x10) << 8;
    u32 t = fn_800067B4();
    s32 i;
    s16* v = (s16*)(((WeatherParticleNode*)p)->positions + ((WeatherParticleNode*)p)->pointsPerFrame * (t & 7) * 6);
    if (((WeatherParticleNode*)p)->flat != 0) {
        i = 0;
        zz = 0;
        for (; i < ((WeatherParticleNode*)p)->pointsPerFrame; i++, v += 3) {
            v[0] = (s16)(fn_8000CD60() % w - 0x800);
            v[1] = (s16)(fn_8000CD60() % h - 0x800);
            v[2] = zz;
        }
    } else {
        f32 k = 256.0f;
        i = 0;
        for (; i < ((WeatherParticleNode*)p)->pointsPerFrame; i++, v += 3) {
            v[0] = (s16)(fn_8000CD60() % w - 0x800);
            v[1] = (s16)(fn_8000CD60() % h - 0x800);
            f32 ang = fn_800233D0((Map*)(((u8*)&lbl_802CA518)), (s8)(v[0] >> 8), (s8)(v[1] >> 8), 0);
            v[2] = (s16)(s32)(k * ang);
        }
    }
    if (((WeatherParticleNode*)p)->restart != 0) {
        i = 0;
        f32 zero = 0.0f;
        for (; i < ((WeatherParticleNode*)p)->slotCount; i++) {
            if (!(particleSlots(p)[i].phase >= zero)) {
                particleSlots(p)[i].phase = (f32)(i * 40 / ((WeatherParticleNode*)p)->slotCount);
                f32 angle = (f32)(u32)(fn_8000CD60() % 0x168);
                particleSlots(p)[i].angle = angle;
            }
        }
        ((WeatherParticleNode*)p)->restart = 0;
    } else {
        if (!(fn_800067B4() & 3)) {
            s32 cnt = ((WeatherParticleNode*)p)->slotCount;
            f32 zero = 0.0f;
            for (i = 0; i < cnt; i++) {
                if (!(particleSlots(p)[i].phase >= zero)) {
                    particleSlots(p)[i].phase = 4e+01f;
                    f32 angle = (f32)(u32)(fn_8000CD60() % 0x168);
                    particleSlots(p)[i].angle = angle;
                    break;
                }
            }
        }
    }
}
#pragma dont_inline on
