#pragma force_active on
#include <dolphin/types.h>
#include "game/record/transition_node.h"
#include "game/render/gx_set_blend_mode_cached.h"
#include "game/render/gx_cache_chan_colour.h"
#include "game/render/gx_cache_channels.h"
#include "game/render/gx_cache_counts.h"
#include "game/render/gx_cache_tev_in.h"
#include "game/render/gx_cache_tev_op.h"
#include "game/render/gx_cache_zmode.h"
#include "sdk/dolphin/gx/GXAttr_vtx.h"
#include "sdk/dolphin/gx/GXGeometry_begin.h"
#include "sdk/dolphin/gx/GXTexture_load.h"
#include "sdk/dolphin/gx/GXTransform_viewport.h"
#include "game/render/gx_cache_pipe.h"
#include "game/render/gx_set_tev_order_cached.h"
#include "game/render/gx_cache_invalidate_texgen_tev_op.h"
#include "game/system/heap_slots.h"
#include "sdk/dolphin/gx/GXTransform_load_mtx.h"
#include "sdk/dolphin/gx/GXTransform_projection.h"
#include "sdk/dolphin/mtx/mtx_trans.h"
#include "game/render/gx_cache_us.h"

#ifndef GX_CACHE_MAPPED
extern "C" void gxSetChanCtrlCached(s32 chan, s32 enable, s32 ambSrc, s32 matSrc, s32 lightMask, s32 diffFn, s32 attnFn);
#endif
extern "C" void C_MTXOrtho(void* m, f32 top, f32 bottom, f32 left, f32 right, f32 near, f32 far);

extern u32 lbl_80367110;

#pragma dont_inline on

extern "C" void fn_8008A5AC(void* node) {
    TransitionNode* self = (TransitionNode*)node;
    u32 tint;
    u8 view[68];
    f32 scale;

    if ((u32)self->counter >= (u32)self->length
        || (lbl_80367110 & 1) != 0) {
        scale = 255.99f;
        self->state = self->state & 0xfffe;
        self->state = self->state | 2;
        ((u8*)self)[0x43] = (u8)(s32)(scale * self->to);
        if (self->frame != 0) {
            fn_800C4588((u8*)(self->frame));
            self->frame = 0;
        }
    }
    if ((self->state & 1) != 0) {
        scale = 255.99f;
        self->counter = self->counter + 1;
        ((u8*)self)[0x43] = (u8)(s32)(scale
                               * ((f32)(u32)self->counter
                                      / (f32)(u32)self->length
                                      * (self->to
                                         - self->from)
                                  + self->from));
    }
    if (((u8*)self)[0x43] != 0) {
        volatile u16* fifo = (volatile u16*)0xCC008000;

        C_MTXOrtho(view, 0.0f, 480.0f, 0.0f, 640.0f,
                    0.0f, (-1000.0f));
        GXSetProjection((const f32*)view, 1);
        PSMTXTrans((f32*)view, 0.0f, 0.0f, 10.0f);
        GXLoadPosMtxImm(view, (void*)(0));
        gxSetCurrentMtxCached((void*)(0));
        GXSetViewport(0.0f, 0.0f, 640.0f, 480.0f,
                    0.0f, 0.01f);
        GXClearVtxDesc();
        GXSetVtxDesc(9, 1);
        GXSetVtxAttrFmt(0, 9, 1, 3, 0);
        if (self->kind == 7) {
            GXSetVtxDesc(0xd, 1);
            GXSetVtxAttrFmt(0, 0xd, 1, 3, 0);
            gxSetTevColorInCached(0, 0xf, 10, 8, 0xf);
            gxSetTevColorOpCached(0, 0, 0, 0, 1, 0);
            gxSetTevAlphaInCached(0, 7, 7, 7, 5);
            gxSetTevAlphaOpCached(0, 0, 0, 0, 1, 0);
            gxSetTevOrderCached((u32)0, 0, 0, 4);
            GXLoadTexObj(self->texObj, 0);
            gxSetNumTexGensCached(1);
            gxSetTexCoordGenCached(0, 1, 4, 0x3c);
        } else {
            gxSetTevOpCached((u32)0, 4);
            gxSetTevOrderCached((u32)0, 0xff, 0xff, 4);
            gxSetNumTexGensCached(0);
        }
        gxSetNumTevStagesCached(1);
        gxSetNumChansCached(1);
        gxSetChanCtrlCached(4, 0, 0, 0, 0, 0, 2);
        tint = self->colour;
        gxSetChanMatColorCached(4, &tint);
        gxSetBlendModeCached(1, 4, 5, 0);
        gxSetZModeCached(1, 3, 0);
        if (self->kind != 7) {
            GXBegin(0x98, 0, 4);
            fifo[0] = 0;
            fifo[0] = 0;
            fifo[0] = 0;
            fifo[0] = 0x260;
            fifo[0] = 0;
            fifo[0] = 0;
            fifo[0] = 0;
            fifo[0] = 0x1c0;
            fifo[0] = 0;
            fifo[0] = 0x260;
            fifo[0] = 0x1c0;
            fifo[0] = 0;
        } else {
            GXBegin(0x98, 0, 4);
            fifo[0] = 0;
            fifo[0] = 0;
            fifo[0] = 0;
            fifo[0] = 0;
            fifo[0] = 0;
            fifo[0] = 0x260;
            fifo[0] = 0;
            fifo[0] = 0;
            fifo[0] = 1;
            fifo[0] = 0;
            fifo[0] = 0;
            fifo[0] = 0x1c0;
            fifo[0] = 0;
            fifo[0] = 0;
            fifo[0] = 1;
            fifo[0] = 0x260;
            fifo[0] = 0x1c0;
            fifo[0] = 0;
            fifo[0] = 1;
            fifo[0] = 1;
        }
    }
}
