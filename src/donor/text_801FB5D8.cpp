#pragma force_active on
#include <dolphin/types.h>
#include "game/record/disc_error_glyph.h"
#include "game/render/gx_cache_chan_colour.h"
#include "game/render/gx_cache_channels.h"
#include "game/render/gx_cache_counts.h"
#include "game/render/gx_set_tev_order_cached.h"
#include "game/render/gx_cache_tev_in.h"
#include "game/render/gx_cache_tev_op.h"
#include "game/render/gx_cache_invalidate_texgen_tev_op.h"
#include "game/title/dvd_error_glyph_before.h"
#include "sdk/dolphin/gx/GXAttr_vtx.h"
#include "sdk/dolphin/gx/GXGeometry_begin.h"
#include "sdk/dolphin/gx/GXTexture_load.h"
#include "sdk/dolphin/os/OSFont.h"
#include "game/title/record_lower_bound.h"
#include "game/version.h"

extern "C" {

#include "game/alloc.h"
#include "game/render/gx_cache_us.h"
#ifndef GX_CACHE_MAPPED
void gxSetChanCtrlCached(s32 chan, s32 enable, s32 ambSrc, s32 matSrc, s32 lightMask, s32 diffFn, s32 attnFn);
#endif
void GXInitTexObj(void* obj, void* image, u16 width, u16 height, u32 format, u32 wrapS, u32 wrapT, u8 mipmap);

extern u32 lbl_80368410[2];

void* operator new(unsigned long size);

#pragma dont_inline off

void fn_801FB5D8(void* colourPtr, u8* text, f32 penX, f32 penY, f32 depth, f32 scale) {
    u32 colour;
    u8 tex[32];
    volatile u8* fifo;
    u8* table;
    s32 bottom;
    u32* glyphs;
    s16 z;
    s32 side;
    s16 lineStep;
    s16 x;
    s32 y;
    s32 size;
    u8* at;
    DiscErrorGlyph* found;
    u8* end;
    u8 wide;
    u8 c;
    u16 code;
    u16 key;

    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xd, 1);
    GXSetVtxAttrFmt(0, 9, 1, 3, 0);
    GXSetVtxAttrFmt(0, 0xd, 1, 0, 0);
    gxSetNumChansCached(1);
    gxSetChanCtrlCached(4, 0, 0, 0, 0, 0, 2);
    colour = *(u32*)colourPtr;
    gxSetChanMatColorCached(4, &colour);
    gxSetNumTevStagesCached(1);
    gxSetTevOrderCached(0, 0, 0, 4);
    gxSetTevColorInCached(0, 0xf, 0xf, 0xf, 0xa);
    gxSetTevColorOpCached(0, 0, 0, 0, 1, 0);
    gxSetTevAlphaInCached(0, 7, 4, 5, 7);
    gxSetTevAlphaOpCached(0, 0, 0, 0, 1, 0);
    gxSetNumTexGensCached(1);
    gxSetTexCoordGenCached(0, 1, 4, 0x3c);

    at = text;
    x = (s16)penX;
    y = (s32)penY;
    side = (s16)(24.0f * scale);
    lineStep = size = (s32)(24.0f * scale);
    bottom = (s16)y + lineStep;
    z = (s16)(s32)depth;
    glyphs = lbl_80368410;

    while ((s8)(c = *at) != 0) {
        if ((s8)c == 0xa) {
            x = (s16)penX;
            bottom = bottom + lineStep;
            y = y + size;
            at++;
            continue;
        }
        if ((u16)OSGetFontEncode() != 1) {
            s8 first = *(s8*)at;
            at++;
            code = first;
        } else {
            if (((*at >= 0x81 && *at <= 0x9f) || (*at >= 0xe0 && *at <= 0xfc)) &&
                ((at[1] >= 0x40 && at[1] <= 0x7e) || (at[1] >= 0x80 && at[1] <= 0xfc))) {
                wide = 1;
            } else {
                wide = 0;
            }
            if (wide == 0) {
                s8 first = *(s8*)at;
                at++;
                code = first;
            } else {
                code = *(u16*)at;
                at = at + 2;
            }
        }
        key = code;

        table = (u8*)lbl_80368410[0];
        end = table + glyphs[1] * 0x140;
        found = (DiscErrorGlyph*)(fn_801FBF98(table, end, &key, fn_801FB9CC));
        if (end == (u8*)found || found->code != key) {
            found = (DiscErrorGlyph*)table;
        }

        GXInitTexObj(tex, found, 0x18, 0x18, 0, 0, 0, 0);
        GXLoadTexObj(tex, 0);
        GXBegin(0x80, 0, 4);
        fifo = (volatile u8*)0xCC008000;
        *(volatile s16*)fifo = x;
        *(volatile s16*)fifo = y;
        *(volatile s16*)fifo = z;
        *fifo = 0;
        *fifo = 0;
        *(volatile s16*)fifo = (s16)x + side;
        *(volatile s16*)fifo = y;
        *(volatile s16*)fifo = z;
        *fifo = 1;
        *fifo = 0;
        *(volatile s16*)fifo = (s16)x + side;
        *(volatile s16*)fifo = bottom;
        *(volatile s16*)fifo = z;
        *fifo = 1;
        *fifo = 1;
        *(volatile s16*)fifo = x;
        *(volatile s16*)fifo = bottom;
        *(volatile s16*)fifo = z;
        *fifo = 0;
        *fifo = 1;

        x += (s16)((f32)(u32) found->advance * scale);
    }
}

}
