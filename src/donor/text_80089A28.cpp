#pragma force_active on
#include <dolphin/types.h>
#include "game/record/wipe_node.h"
#include "game/render/gx_set_blend_mode_cached.h"
#include "game/render/gx_cache_channels.h"
#include "game/render/gx_cache_counts.h"
#include "game/render/gx_cache_zmode.h"
#include "game/system/ease_value.h"
#include "sdk/dolphin/gx/GXAttr_vtx.h"
#include "sdk/dolphin/gx/GXGeometry_begin.h"
#include "sdk/dolphin/gx/GXTransform_viewport.h"
#include "game/render/gx_cache_pipe.h"
#include "game/render/gx_set_tev_order_cached.h"
#include "game/render/gx_cache_invalidate_texgen_tev_op.h"
#include "sdk/dolphin/gx/GXTransform_load_mtx.h"
#include "sdk/dolphin/gx/GXTransform_projection.h"
#include "sdk/dolphin/mtx/mtx_trans.h"
#include "game/render/gx_cache_us.h"

#ifndef GX_CACHE_MAPPED
extern "C" void gxSetChanCtrlCached(s32 chan, s32 enable, s32 ambSrc, s32 matSrc, s32 lightMask, s32 diffFn, s32 attnFn);
#endif
extern "C" void C_MTXOrtho(void* m, f32 top, f32 bottom, f32 left, f32 right, f32 near, f32 far);

extern u32 lbl_80367110;
extern const f32 lbl_803696D4;

#pragma dont_inline off

#pragma dont_inline on

extern "C" void fn_80089A28(void* node) {
    WipeNode* self = (WipeNode*)node;
    u8 view[64];
    f32 edge;
    f32 tail;
    s32 phase;
    s32 alphaA;
    s32 alphaB;
    volatile u16* pos = (volatile u16*)0xCC008000;
    volatile u8* col = (volatile u8*)0xCC008000;

    if ((lbl_80367110 & 1) != 0) {
        switch (self->state) {
        case 2:
        case 0:
            return;
        case 1:
            self->state = 2;
            return;
        case 3:
            self->state = 0;
            return;
        }
    }
    switch (self->state) {
    case 0:
        return;
    case 1:
        self->counter = self->counter + 1;
        edge = fn_800067BC(0, 608.0f, (-250.0f),
                           (f32)(u32)self->counter,
                           (f32)(u32)self->length);
        phase = 0;
        if ((u32)self->counter >= (u32)self->length) {
            self->state = 2;
        }
        break;
    case 2:
        edge = (-250.0f);
        phase = 0;
        break;
    case 3:
        self->counter = self->counter + 1;
        edge = fn_800067BC(0, 0.0f, (-858.0f),
                           (f32)(u32)self->counter,
                           (f32)(u32)self->length);
        phase = 1;
        if ((u32)self->counter >= (u32)self->length) {
            self->state = 0;
        }
        break;
    }

    C_MTXOrtho(view, 0.0f, 480.0f, 0.0f, 640.0f,
                0.0f, (-1000.0f));
    GXSetProjection((const f32*)view, 1);
    PSMTXTrans((f32*)view, 0.0f, 0.0f, 10.0f);
    GXLoadPosMtxImm(view, (void*)(0));
    gxSetCurrentMtxCached((void*)(0));
    GXSetViewport(0.0f, 0.0f, 640.0f, 480.0f,
                0.0f, 0.00999999978f);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xb, 1);
    GXSetVtxAttrFmt(0, 9, 1, 3, 0);
    GXSetVtxAttrFmt(0, 0xb, 1, 5, 0);
    gxSetNumTexGensCached(0);
    gxSetTevOpCached((u32)0, 4);
    gxSetTevOrderCached((u32)0, 0xff, 0xff, 4);
    gxSetNumTevStagesCached(1);
    gxSetNumChansCached(1);
    gxSetChanCtrlCached(4, 0, 1, 1, 0, 0, 2);
    gxSetBlendModeCached(1, 4, 5, 0);
    gxSetZModeCached(1, 3, 0);

    if (phase == 0) {
        tail = lbl_803696D4 + edge;
        alphaA = 0;
        alphaB = 0xff;
    } else if (phase == 1) {
        tail = edge;
        alphaA = 0xff;
        alphaB = 0;
        edge = 608.0f + edge;
    } else {
        return;
    }

    GXBegin(0x98, 0, 4);
    pos[0] = (u16)edge;
    pos[0] = 0;
    pos[0] = 0;
    col[0] = 0;
    col[0] = 0;
    col[0] = 0;
    col[0] = (u8)alphaA;
    pos[0] = (u16)(lbl_803696D4 + edge);
    pos[0] = 0;
    pos[0] = 0;
    col[0] = 0;
    col[0] = 0;
    col[0] = 0;
    col[0] = (u8)alphaB;
    pos[0] = (u16)edge;
    pos[0] = 0x1c0;
    pos[0] = 0;
    col[0] = 0;
    col[0] = 0;
    col[0] = 0;
    col[0] = (u8)alphaA;
    pos[0] = (u16)(lbl_803696D4 + edge);
    pos[0] = 0x1c0;
    pos[0] = 0;
    col[0] = 0;
    col[0] = 0;
    col[0] = 0;
    col[0] = (u8)alphaB;

    GXBegin(0x98, 0, 4);
    pos[0] = (u16)tail;
    pos[0] = 0;
    pos[0] = 0;
    col[0] = 0;
    col[0] = 0;
    col[0] = 0;
    col[0] = 0xff;
    pos[0] = (u16)(608.0f + tail);
    pos[0] = 0;
    pos[0] = 0;
    col[0] = 0;
    col[0] = 0;
    col[0] = 0;
    col[0] = 0xff;
    pos[0] = (u16)tail;
    pos[0] = 0x1c0;
    pos[0] = 0;
    col[0] = 0;
    col[0] = 0;
    col[0] = 0;
    col[0] = 0xff;
    pos[0] = (u16)(608.0f + tail);
    pos[0] = 0x1c0;
    pos[0] = 0;
    col[0] = 0;
    col[0] = 0;
    col[0] = 0;
    col[0] = 0xff;
}
