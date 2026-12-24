#pragma force_active on
#include <dolphin/types.h>
#include "game/record/map_weather_node.h"
#include "game/record/map_sand_storm_node.h"
#include "game/record/weather_drop.h"
#include "dolphin/wgpipe.h"
#include <dolphin/gxvert.h>
#include "game/event/tutorial_list_node_steps.h"
#include "game/map/scenery_root.h"
#include "game/model/GCamera.h"
#include "game/model/sheet_load_and_release.h"
#include "game/render/gx_set_blend_mode_cached.h"
#include "game/render/gx_cache_counts.h"
#include "game/render/gx_cache_zmode.h"
#include "game/sound/sound_cue_manager.h"
#include "sdk/dolphin/gx/GXAttr_vtx.h"
#include "sdk/dolphin/gx/GXGeometry_begin.h"
#include "sdk/dolphin/gx/GXGeometry_tex_offsets.h"
#include "sdk/dolphin/os/OSCache.h"
#include "game/render/gx_cache_channels.h"
#include "game/render/gx_cache_pipe.h"
#include "game/render/gx_set_tev_order_cached.h"
#include "game/render/gx_cache_invalidate_texgen_tev_op.h"
#include "game/script/node_system.h"
#include "sdk/dolphin/gx/GXTexture_load.h"
#include "sdk/dolphin/gx/GXTransform_load_mtx.h"
#include "sdk/dolphin/mtx/mtx_concat.h"

extern "C" void fn_80009BC0(void (*)(void*, void*), void*);
extern "C" void fn_80125388(void*);
#ifndef GX_CACHE_MAPPED
extern "C" void gxSetChanCtrlCached(s32 chan, s32 enable, s32 ambSrc, s32 matSrc, s32 lightMask, s32 diffFn, s32 attnFn);
#endif
extern "C" void fn_8006ECCC(void* pal, void* to, u32 id);
#include "game/alloc.h"
#include "game/render/gx_cache_us.h"
extern "C" void PSVECScale(f64 a, void* b, void* c);
extern "C" void GXSetPointSize(s32, s32);
extern "C" s32 __construct_new_array(void*, void (*)(void*), s32, s32, s32);

extern const u8 lbl_80274F74[];
extern u8 lbl_80290388[];

#pragma dont_inline off

struct DropPool {
      u8 _0[8];
      u8** freeTop;
      u8* head;
      u8* tail;
      s32 count;
};

static inline u8* dropPoolNext(DropPool* pool, u8* drop) {
    return drop == 0 ? pool->head : *(u8**)drop;
}

static inline void weatherRingLink(s32* r) {
    s32 o2;
    s32 o1;
    s32 i;
    i = 0;
    r[5] = i;
    o1 = i;
    o2 = i;
    for (; i < r[6]; i++) {
        *(s32*)((u8*)r[1] + o2) = r[0] + o1;
        o1 += 0x20;
        o2 += 4;
    }
}

extern "C" void fn_80125130(u8* p) {
    s32 b = ((MapWeatherNode*)p)->kind;
    switch (b) {
    case 6: {
        f32 c1 = 0.00499999989f;
        ((MapWeatherNode*)p)->spawnCount = 1;
        f32 c2 = -0.025f;
        ((MapWeatherNode*)p)->wind[0] = c1;
        ((MapWeatherNode*)p)->wind[1] = c2;
        ((MapWeatherNode*)p)->wind[2] = c1;
        break;
    }
    case 5: {
        ((MapWeatherNode*)p)->spawnCount = 2;
        f32 c2 = (-0.0500000007f);
        f32 c1 = 0.0250000004f;
        ((MapWeatherNode*)p)->wind[0] = c1;
        ((MapWeatherNode*)p)->wind[1] = c2;
        ((MapWeatherNode*)p)->wind[2] = c1;
        fn_80147B9C((void*)(lbl_80274F74 + 0x94), 0x32, 1);
        break;
    }
    case 7: {
        ((MapWeatherNode*)p)->spawnCount = 0x32;
        f32 c1 = (-0.5f);
        ((MapWeatherNode*)p)->wind[0] = 1.0f;
        f32 c2 = 0.5f;
        ((MapWeatherNode*)p)->wind[1] = c1;
        ((MapWeatherNode*)p)->wind[2] = c2;
        u8* q = (u8*)fn_8000CAF0(lbl_80290388, (s32)p);
        ((MapSandStormNode*)q)->soundStarted = 1;
        fn_80147B9C((void*)(lbl_80274F74 + 0xa6), 0x32, 1);
        break;
    }
    }
    u8* h = (u8*)fn_80040844();
    ((MapWeatherNode*)p)->rate = *(f32*)(h + 0x6c);
    PSVECScale(((MapWeatherNode*)p)->rate, ((MapWeatherNode*)p)->wind, ((MapWeatherNode*)p)->wind);
    *(f32*)(p + 0x34) = 0.0f;
    ((MapWeatherNode*)p)->peakAlpha = 0xc0;
    ((MapWeatherNode*)p)->sheet = fn_8006D948((void*)(lbl_80274F74 + 0x84));
    u32* q6 = (u32*)gameAlloc(0x1c);
    if (q6 != 0) {
        q6[0] = 0;
        q6[1] = 0;
        q6[2] = 0;
        q6[5] = 0;
        q6[3] = 0;
        q6[4] = 0;
    }
    *(void**)&((MapWeatherNode*)p)->pool = q6;
    s32* r = *(s32**)&((MapWeatherNode*)p)->pool;
    r[6] = 2000;
    s32 n = r[6];
    s32 sz = n;
    sz *= 0x20;
    r[0] = __construct_new_array(gameAllocArray(sz + 0x10), fn_8012600C, 0, 0x20, n);
    r[1] = (s32)gameAllocArray((r[6] + 1) * 4);
    DCFlushRange((void*)r[0], sz);
    DCFlushRange((void*)r[1], (r[6] + 1) * 4);
    weatherRingLink(r);
    *(s32*)((u8*)r[1] + r[6] * 4) = 0;
    r[2] = r[1];
    r[3] = 0;
    r[4] = 0;
    ((MapWeatherNode*)p)->warmedUp = 1;
    ((MapWeatherNode*)p)->strength = 100;
}

extern "C" void fn_80125388(void* node) {
    u8* p = (u8*)node;
    f32 y;
    f32 box[8];
    f32 mtx[12];
    fn_8006ECCC(*(void**)(p + 0x54), box, 7);
    GXLoadTexObj(box, (s32)0);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xb, 1);
    GXSetVtxDesc(0xd, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 0xb, 1, 5, 0);
    GXSetVtxAttrFmt(0, 0xd, 1, 4, 0);
    gxSetNumTexGensCached(1);
    gxSetTexCoordGenCached((u32)(0), 1, 4, (u32)(0x3c));
    gxSetNumChansCached(1);
    gxSetChanCtrlCached(4, 0, 1, 1, 0, 0, 2);
    gxSetNumTevStagesCached(1);
    gxSetTevOrderCached((u32)(0), (u32)(0), (u32)(0), 4);
    gxSetTevOpCached(0, 0);
    gxSetBlendModeCached(1, 4, 5, 0);
    gxSetZModeCached(1, 3, 0);
    gxSetCullModeCached((void*)(2));
    void* h = fn_80040844();
    PSMTXConcat((f32*)(fn_80067FDC()), (f32*)((u8*)h + 0x70), mtx);
    GXLoadPosMtxImm(mtx, (void*)(0));
    gxSetCurrentMtxCached((void*)(0));
    GXEnableTexOffsets(0, 0, 1);
    GXSetPointSize(0x30, 5);
    f32 one = 0.0f;
    u8* n = 0;
    while ((n = dropPoolNext((DropPool*)((MapWeatherNode*)p)->pool, n)) != 0) {
        GXBegin(0xb8, 0, 1);
        f32 z = ((WeatherDrop*)n)->position[2];
        y = ((WeatherDrop*)n)->position[1];
        f32 x = ((WeatherDrop*)n)->position[0];
        GXWGFifo.f32 = x;
        GXWGFifo.f32 = y;
        GXWGFifo.f32 = z;
        GXColor4u8(0xff, 0xff, 0xff, ((WeatherDrop*)n)->alpha);
        GXWGFifo.f32 = one;
        GXWGFifo.f32 = one;
    }
    GXEnableTexOffsets(0, 0, 0);
    fn_80066D00(-1);
}
#pragma dont_inline on
