#pragma force_active on
#include <dolphin/types.h>
#include "game/record/str_rec.h"
#include "game/map_record.h"
#include "game/macros.h"
#include "sdk/dolphin/gx/GXAttr_vtx.h"
#include "sdk/dolphin/gx/GXGeometry_begin.h"
#include "game/model/GCamera.h"
#include "game/render/gx_set_blend_mode_cached.h"
#include "game/render/gx_cache_counts.h"
#include "game/render/gx_cache_channels.h"
#include "game/render/gx_cache_pipe.h"
#include "sdk/dolphin/gx/GXTexture_load.h"
#include "sdk/dolphin/gx/GXTransform_load_mtx.h"
#include "sdk/dolphin/mtx/mtx_concat.h"
#include "sdk/dolphin/mtx/mtx_scale.h"
#include "sdk/dolphin/mtx/mtx_trans.h"

struct Alloc {
    u8 tag;
};

struct SeqIter {
    void** ptr;
    void* owner;
};

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

extern "C" void fn_800E0F2C(void**, void**, Alloc);
extern "C" void fn_800E103C(void**, void**, SeqIter, SeqIter, Alloc);
extern "C" void fn_800E1340(SeqIter, SeqIter, SeqIter, SeqIter, void**, Alloc);
extern "C" void fn_800E14E4(void**, void**, void**, Alloc, s32, s32, SeqIter, SeqIter);
extern "C" void fn_800E18B4(void**, void**, SeqIter, Alloc);
extern "C" s32 fn_800E2168(SeqIter, SeqIter);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

extern "C" f32 fn_8002300C(void*, s32, s32, s32);
extern "C" void fn_800F0C54(u8*);
#ifndef GX_CACHE_MAPPED
extern "C" void gxSetTexCoordGenCached(void*, s32, s32, void*);
extern "C" void gxSetTevOpCached(s32, s32);
extern "C" void gxSetTevOrderCached(void*, void*, void*, s32);
extern "C" void gxSetChanCtrlCached(s32, s32, s32, s32, s32, s32, s32);
#endif
extern "C" void fn_8006ECCC(void*, void*, s32);
#include "game/alloc.h"
#include "game/render/gx_cache_us.h"
extern "C" void* fn_80151D50(void*, void*, void*, void*, Vec3, Vec3, s32);
extern "C" void GXLoadTexMtxImm(void*, void*, s32);
extern "C" s64 __div2i(s64, s64);

extern u32 lbl_803674F0;

extern Map lbl_802CA518;

#pragma dont_inline on

inline void* operator new(unsigned long, void* p);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" void fn_800E0F2C(void** first, void** last, Alloc alloc);
extern "C" void fn_800E103C(void** first, void** last, SeqIter bufBegin, SeqIter bufEnd, Alloc alloc);
extern "C" void fn_800E1340(SeqIter first1, SeqIter last1, SeqIter first2, SeqIter last2, void** result,
                            Alloc comp);

extern "C" void fn_800E14E4(void** first, void** middle, void** last, Alloc comp, s32 len1, s32 len2,
                            SeqIter bufBeg, SeqIter bufEnd);
extern "C" void fn_800E18B4(void** first1, void** last1, SeqIter first2, Alloc comp);
extern "C" s32 fn_800E2168(SeqIter end, SeqIter begin);

extern "C" void fn_800F0C54(u8* list) {
    volatile f32* fifoF = (volatile f32*)0xCC008000;
    volatile u8* fifoB = (volatile u8*)0xCC008000;
    u8* p;
    s32 col;
    s32 row;
    s32 i;
    f32 x0;
    f32 y0;
    f32 x1;
    f32 y1;
    f32 half;
    f32 z;
    f32 mtx[12];
    f32 view[12];
    u8 buf[32];

    fn_8006ECCC((void*)lbl_803674F0, buf, 0);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xd, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 0xd, 1, 1, 0);
    gxSetNumChansCached(1);
    gxSetChanCtrlCached(4, 0, 0, 0, 0, 0, 2);
    gxSetNumTevStagesCached(1);
    gxSetTevOpCached(0, 3);
    gxSetTevOrderCached(0, 0, 0, 0xff);
    gxSetNumTexGensCached(1);
    gxSetTexCoordGenCached(0, 1, 4, 0x1e);
    PSMTXScale(mtx, 0.0476190485f, 1.0f, 1.0f);
    GXLoadTexMtxImm(mtx, (void*)0x1e, 1);
    gxSetCullModeCached((void*)(0));
    GXLoadTexObj(buf, (s32)0);
    PSMTXTrans(view, 0.0f, 0.0f, (-0.0299999993f));
    PSMTXConcat((f32*)(fn_80067FDC()), view, view);
    GXLoadPosMtxImm(view, (void*)(0));
    gxSetCurrentMtxCached((void*)(0));
    gxSetBlendModeCached(1, 4, 5, 0);
    half = 1.0f;
    i = 0;
    while (i <= (s8)*(u8*)(list + 0x100)) {
        p = list + i;
        col = *p;
        row = *(u8*)(p + 0x40);
        x0 = (f32)(s8)col;
        y0 = (f32)(s8)row;
        x1 = half + x0;
        y1 = half + y0;
        GXBegin(0x98, 0, 4);
        z = fn_8002300C((void*)&lbl_802CA518, col, row, 0);
        fifoF[0] = x0;
        fifoF[0] = y0;
        fifoF[0] = z;
        fifoB[0] = p[0xc0];
        fifoB[0] = 0;
        z = fn_8002300C((void*)&lbl_802CA518, col, row, 1);
        fifoF[0] = x1;
        fifoF[0] = y0;
        fifoF[0] = z;
        fifoB[0] = p[0xc0] + 1;
        fifoB[0] = 0;
        z = fn_8002300C((void*)&lbl_802CA518, col, row, 2);
        fifoF[0] = x0;
        fifoF[0] = y1;
        fifoF[0] = z;
        fifoB[0] = p[0xc0];
        fifoB[0] = 1;
        z = fn_8002300C((void*)&lbl_802CA518, col, row, 3);
        fifoF[0] = x1;
        fifoF[0] = y1;
        fifoF[0] = z;
        fifoB[0] = p[0xc0] + 1;
        fifoB[0] = 1;
        i++;
    }
    fn_80066D00(-1);
}
#pragma dont_inline off

#pragma dont_inline on

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));

#pragma dont_inline on
