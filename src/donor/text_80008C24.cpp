#pragma force_active on
#include <dolphin/types.h>
#include "game/record/glyph_info.h"
#include "game/record/font_header.h"
#include "game/record/draw_text_record.h"
#include <dolphin/gxenum.h>
#include <dolphin/wgpipe.h>
#include "game/text/font_slot_activate.h"
#include "game/text/formatted_text_draw.h"
#include "sdk/dolphin/gx/GXGeometry_begin.h"
#include "game/system/game_controller.h"
#include "game/text/width_row_for.h"
#include "sdk/dolphin/gx/GXTexture_tlut.h"

struct GXColor {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};

static inline void GXPosition3f32(const f32 x, const f32 y, const f32 z) {
    GXWGFifo.f32 = x;
    GXWGFifo.f32 = y;
    GXWGFifo.f32 = z;
}

static inline void GXColor4u8(const u8 r, const u8 g, const u8 b, const u8 a) {
    GXWGFifo.u8 = r;
    GXWGFifo.u8 = g;
    GXWGFifo.u8 = b;
    GXWGFifo.u8 = a;
}

static inline void GXTexCoord2f32(const f32 s, const f32 t) {
    GXWGFifo.f32 = s;
    GXWGFifo.f32 = t;
}

extern "C" u64 __div2i(u64, u64);
extern "C" void fn_80009728(u16, void*, void*, void*);
extern "C" void fn_80009008(u8*, u8, u8);
extern "C" void PSMTXScale(void*, float, float, float);
extern "C" void GXLoadTexMtxImm(void*, int, int);
extern "C" void* fn_801049E0(void*, void**, s32*, s32*, s32*, s32*);
extern "C" void GXInitTexObj(void*, void*, u16, u16, u32, u32, u32, u8);
extern "C" void GXLoadTexObj(void*, int);
extern "C" u16 GXGetTexObjHeight(void*);
extern "C" u16 GXGetTexObjWidth(void*);
extern "C" s32 GXGetTexObjFmt(void*);
#ifndef GX_CACHE_MAPPED
extern "C" void gxSetNumTexGensCached(int);
extern "C" void gxSetTevOrderCached(int, int, int, int);
extern "C" void gxSetTexCoordGenCached(int, int, int, int);
extern "C" void gxSetTevColorInCached(int, int, int, int, int);
extern "C" void gxSetTevColorOpCached(int, int, int, int, int, int);
extern "C" void gxSetTevAlphaInCached(int, int, int, int, int);
extern "C" void gxSetTevAlphaOpCached(int, int, int, int, int, int);
extern "C" void gxSetTevOpCached(int, int);
extern "C" void gxSetBlendModeCached(int, int, int, int);
#endif
extern "C" void fn_80008C24(float, const GXColor, const GXColor, u8*, float, float, float);
extern "C" void fn_8014B388(GXColor, u8*, float, float, float);

extern u32 lbl_80367140;

#include "game/alloc.h"
#include "game/render/gx_cache_us.h"
#include "game/record/draw_quad_record.h"

extern "C" {

void fn_80006E8C(void* obj, u8 redValue, u8 greenValue, u8 blueValue, u8 alphaValue);

#pragma dont_inline off

typedef void (*RenderNodeHook)(u16 flags, u32 arg, void* tex, void* mtx, u8 kind);

#pragma always_inline off

static inline void glyphQuad(f32 x, f32 y, f32 z, f32 width, f32 height, GXColor* top, GXColor* bottom,
                             f32 s, f32 t, f32 texW, f32 texH) {
    GXPosition3f32(x, y, z);
    GXColor4u8(top->r, top->g, top->b, top->a);
    GXTexCoord2f32(s, t);
    GXPosition3f32(x + width, y, z);
    GXColor4u8(top->r, top->g, top->b, top->a);
    GXTexCoord2f32(s + texW, t);
    GXPosition3f32(x + width, y + height, z);
    GXColor4u8(bottom->r, bottom->g, bottom->b, bottom->a);
    GXTexCoord2f32(s + texW, t + texH);
    GXPosition3f32(x, y + height, z);
    GXColor4u8(bottom->r, bottom->g, bottom->b, bottom->a);
    GXTexCoord2f32(s, t + texH);
}

void fn_80008C24(float x, const GXColor top, const GXColor bottom, u8* str, float y, float z, float scale) {
    f32 texMtx[3][4];
    u8 texObj[0x20];
    void* image;
    s32 u;
    s32 v;
    s32 cell;
    s32 advance;
    s32 prevFont;
    FontHeader* font;
    GlyphInfo* glyph;
    f32 s;
    f32 t;
    f32 step;
    f32 w;
    f32 h;
    f32 left;
    f32 baseline;
    f32 cellW;

    prevFont = fn_80011010(-1);
    font = (FontHeader*)(((u8*)fn_80005C40()));
    PSMTXScale(texMtx, 1.0f / (f32)font->texWidth, 1.0f / (f32)font->texHeight,
             1.0f);
    GXLoadTexMtxImm(texMtx, 0x1e, 1);

    while (*(s8*)str != 0) {
        glyph = (GlyphInfo*)((u8*)fn_801047DC(str));
        w = glyph->width;
        h = glyph->height;
        left = (f32)(s8)glyph->bearingX * scale + x;
        baseline = ((f32)font->ascent * scale + y) - (f32)(s8)glyph->bearingY * scale;
        str = (u8*)fn_801049E0(str, &image, &u, &v, &cell, &advance);
        s = u;
        t = v;
        cellW = cell;
        step = advance;
        GXInitTexObj(texObj, image, font->texWidth, font->texHeight, font->texFormat, 0, 0,
                     0);
        GXLoadTexObj(texObj, 0);
        left = scale * (0.5f * (step - cellW)) + left;

        GXBegin(0x80, 0, 4);
        glyphQuad(left, baseline, z, (f32)(w * scale), (f32)(h * scale), (GXColor*)&top, (GXColor*)&bottom, s, t, w, h);
        x = step * scale + x;
    }
    fn_80011010(prevFont);
}

static inline void nodeVertex(f32 x, f32 y, f32 z, u8 r, u8 g, u8 b, u8 a) {
    GXPosition3f32(x, y, z);
    GXColor4u8(r, g, b, a);
}

#define NODE_RGB(v) ((v) * rgb >> 7)
#define NODE_ALPHA(v) ((v) * (alpha + 1) >> 8)
#define NODE_ALPHA_U(v) ((u32)((v) * (alpha + 1)) >> 8)

void fn_80009008(u8* node, u8 alpha, u8 rgb) {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
    u8 textColour[4];
    u32 colour;

    for (; node != 0; node = *(u8**)node) {
        r = NODE_RGB(((DrawRecordHead*)node)->colour[0]);
        g = NODE_RGB(((DrawRecordHead*)node)->colour[1]);
        b = NODE_RGB(((DrawRecordHead*)node)->colour[2]);
        a = NODE_ALPHA(((DrawRecordHead*)node)->colour[3]);

        switch (((DrawRecordHead*)node)->kind) {
        case 0:
            break;
        case 1:
            GXBegin(0x98, 0, 4);
            nodeVertex(((DrawQuadRecord*)node)->x0, ((DrawQuadRecord*)node)->y0, ((DrawQuadRecord*)node)->head.depth,
                       r, g, b, a);
            GXTexCoord2f32(((DrawQuadRecord*)node)->u0, ((DrawQuadRecord*)node)->v0);
            nodeVertex(((DrawQuadRecord*)node)->x1, ((DrawQuadRecord*)node)->y0, ((DrawQuadRecord*)node)->head.depth,
                       r, g, b, a);
            GXTexCoord2f32(((DrawQuadRecord*)node)->u1, ((DrawQuadRecord*)node)->v0);
            nodeVertex(((DrawQuadRecord*)node)->x0, ((DrawQuadRecord*)node)->y1, ((DrawQuadRecord*)node)->head.depth,
                       r, g, b, a);
            GXTexCoord2f32(((DrawQuadRecord*)node)->u0, ((DrawQuadRecord*)node)->v1);
            nodeVertex(((DrawQuadRecord*)node)->x1, ((DrawQuadRecord*)node)->y1, ((DrawQuadRecord*)node)->head.depth,
                       r, g, b, a);
            GXTexCoord2f32(((DrawQuadRecord*)node)->u1, ((DrawQuadRecord*)node)->v1);
            break;
        case 2:
            GXBegin(0x98, 0, 4);
            nodeVertex(((DrawQuadRecord*)node)->x0, ((DrawQuadRecord*)node)->y0, ((DrawQuadRecord*)node)->head.depth,
                       r, g, b, a);
            GXTexCoord2f32(((DrawQuadRecord*)node)->u0, ((DrawQuadRecord*)node)->v0);
            nodeVertex(((DrawQuadRecord*)node)->x2, ((DrawQuadRecord*)node)->y2, ((DrawQuadRecord*)node)->head.depth,
                       r, g, b, a);
            GXTexCoord2f32(((DrawQuadRecord*)node)->u2, ((DrawQuadRecord*)node)->v2);
            nodeVertex(((DrawQuadRecord*)node)->x3, ((DrawQuadRecord*)node)->y3, ((DrawQuadRecord*)node)->head.depth,
                       r, g, b, a);
            GXTexCoord2f32(((DrawQuadRecord*)node)->u3, ((DrawQuadRecord*)node)->v3);
            nodeVertex(((DrawQuadRecord*)node)->x1, ((DrawQuadRecord*)node)->y1, ((DrawQuadRecord*)node)->head.depth,
                       r, g, b, a);
            GXTexCoord2f32(((DrawQuadRecord*)node)->u1, ((DrawQuadRecord*)node)->v1);
            break;
        case 3:
            GXBegin(0x98, 0, 4);
            GXPosition3f32(((DrawQuadRecord*)node)->x0, ((DrawQuadRecord*)node)->y0, ((DrawQuadRecord*)node)->head.depth);
            GXColor4u8(r, g, b, NODE_ALPHA_U(((DrawRecordHead*)node)->colour[3]));
            GXTexCoord2f32(((DrawQuadRecord*)node)->u0, ((DrawQuadRecord*)node)->v0);
            {
                u8 cr = NODE_RGB(((DrawQuadRecord*)node)->cornerColours[0]);
                u8 cg = NODE_RGB(((DrawQuadRecord*)node)->cornerColours[1]);
                u8 cb = NODE_RGB(((DrawQuadRecord*)node)->cornerColours[2]);
                GXPosition3f32(((DrawQuadRecord*)node)->x2, ((DrawQuadRecord*)node)->y2, ((DrawQuadRecord*)node)->head.depth);
                GXColor4u8(cr, cg, cb, NODE_ALPHA_U(((DrawQuadRecord*)node)->cornerColours[3]));
            }
            GXTexCoord2f32(((DrawQuadRecord*)node)->u2, ((DrawQuadRecord*)node)->v2);
            {
                u8 cr = NODE_RGB(((DrawQuadRecord*)node)->cornerColours[4]);
                u8 cg = NODE_RGB(((DrawQuadRecord*)node)->cornerColours[5]);
                u8 cb = NODE_RGB(((DrawQuadRecord*)node)->cornerColours[6]);
                GXPosition3f32(((DrawQuadRecord*)node)->x3, ((DrawQuadRecord*)node)->y3, ((DrawQuadRecord*)node)->head.depth);
                GXColor4u8(cr, cg, cb, NODE_ALPHA_U(((DrawQuadRecord*)node)->cornerColours[7]));
            }
            GXTexCoord2f32(((DrawQuadRecord*)node)->u3, ((DrawQuadRecord*)node)->v3);
            {
                u8 cr = NODE_RGB(((DrawQuadRecord*)node)->cornerColours[8]);
                u8 cg = NODE_RGB(((DrawQuadRecord*)node)->cornerColours[9]);
                u8 cb = NODE_RGB(((DrawQuadRecord*)node)->cornerColours[10]);
                GXPosition3f32(((DrawQuadRecord*)node)->x1, ((DrawQuadRecord*)node)->y1, ((DrawQuadRecord*)node)->head.depth);
                GXColor4u8(cr, cg, cb, NODE_ALPHA_U(((DrawQuadRecord*)node)->cornerColours[11]));
            }
            GXTexCoord2f32(((DrawQuadRecord*)node)->u1, ((DrawQuadRecord*)node)->v1);
            break;
        case 4:
            a = NODE_ALPHA_U(((GXColor*)(node + 0xc))->a);
            GXBegin(0xa8, 0, 2);
            nodeVertex(((DrawQuadRecord*)node)->x0, ((DrawQuadRecord*)node)->y0, ((DrawQuadRecord*)node)->head.depth,
                       r, g, b, a);
            GXTexCoord2f32(((DrawQuadRecord*)node)->u0, ((DrawQuadRecord*)node)->v0);
            nodeVertex(((DrawQuadRecord*)node)->x1, ((DrawQuadRecord*)node)->y1, ((DrawQuadRecord*)node)->head.depth,
                       r, g, b, a);
            GXTexCoord2f32(((DrawQuadRecord*)node)->u1, ((DrawQuadRecord*)node)->v1);
            break;
        case 5:
            colour = (r << 24) + (g << 16) + (b << 8) + a;
            textColour[0] = NODE_RGB(((DrawTextRecord*)node)->colour2[0]);
            textColour[1] = NODE_RGB(((DrawTextRecord*)node)->colour2[1]);
            textColour[2] = NODE_RGB(((DrawTextRecord*)node)->colour2[2]);
            textColour[3] = NODE_ALPHA(((DrawTextRecord*)node)->colour2[3]);
            fn_80008C24(((DrawTextRecord*)node)->x, *(GXColor*)textColour, *(GXColor*)&colour, node + 0x28,
                             ((DrawTextRecord*)node)->y, ((DrawTextRecord*)node)->head.depth, ((DrawTextRecord*)node)->scale);
            break;
        case 10:
            colour = (r << 24) + (g << 16) + (b << 8) + a;
            fn_8014B388(*(GXColor*)&colour, node + 0x28, ((DrawTextRecord*)node)->x, ((DrawTextRecord*)node)->y,
                        ((DrawTextRecord*)node)->head.depth);
            break;
        case 6:
            colour = (((DrawRecordHead*)node)->colour[0] << 24) + (((DrawRecordHead*)node)->colour[1] << 16) + (((DrawRecordHead*)node)->colour[2] << 8) + a;
            textColour[0] = ((DrawTextRecord*)node)->colour2[0];
            textColour[1] = ((DrawTextRecord*)node)->colour2[1];
            textColour[2] = ((DrawTextRecord*)node)->colour2[2];
            textColour[3] = NODE_ALPHA(((DrawTextRecord*)node)->colour2[3]);
            fn_8000E684(((DrawTextRecord*)node)->x, ((DrawTextRecord*)node)->y, ((DrawTextRecord*)node)->head.depth, ((DrawTextRecord*)node)->scale,
                          ((DrawTextRecord*)node)->slant, ((DrawTextRecord*)node)->shadowSize, ((DrawTextRecord*)node)->outlineSize, rgb, textColour,
                          (u8*)&colour, node + 0x28);
            break;
        case 7:
            colour = (((DrawRecordHead*)node)->colour[0] << 24) + (((DrawRecordHead*)node)->colour[1] << 16) + (((DrawRecordHead*)node)->colour[2] << 8) + a;
            textColour[0] = ((DrawTextRecord*)node)->colour2[0];
            textColour[1] = ((DrawTextRecord*)node)->colour2[1];
            textColour[2] = ((DrawTextRecord*)node)->colour2[2];
            textColour[3] = NODE_ALPHA(((DrawTextRecord*)node)->colour2[3]);
            fn_8000E50C(((DrawTextRecord*)node)->x, ((DrawTextRecord*)node)->y, ((DrawTextRecord*)node)->head.depth, ((DrawTextRecord*)node)->scale,
                          ((DrawTextRecord*)node)->slant, ((DrawTextRecord*)node)->shadowSize, ((DrawTextRecord*)node)->outlineSize, rgb, textColour,
                          (u8*)&colour, node + 0x28);
            break;
        case 8:
            colour = (((DrawRecordHead*)node)->colour[0] << 24) + (((DrawRecordHead*)node)->colour[1] << 16) + (((DrawRecordHead*)node)->colour[2] << 8) + a;
            textColour[0] = ((DrawTextRecord*)node)->colour2[0];
            textColour[1] = ((DrawTextRecord*)node)->colour2[1];
            textColour[2] = ((DrawTextRecord*)node)->colour2[2];
            textColour[3] = NODE_ALPHA(((DrawTextRecord*)node)->colour2[3]);
            fn_8000E394(((DrawTextRecord*)node)->x, ((DrawTextRecord*)node)->y, ((DrawTextRecord*)node)->head.depth, ((DrawTextRecord*)node)->scale,
                          ((DrawTextRecord*)node)->slant, ((DrawTextRecord*)node)->shadowSize, ((DrawTextRecord*)node)->outlineSize, rgb, textColour,
                          (u8*)&colour, node + 0x28);
            break;
        case 9:
            fn_80006E8C(node, r, g, b, a);
            break;
        case 11:
            (*(void (**)(void*))(node + 0x10))(*(void**)(node + 0x14));
            break;
        }
    }
}

#undef NODE_RGB
#undef NODE_ALPHA

void fn_80009728(u16 flags, void* texture, void* tlut, void* tlutName) {
    void* texObj = texture;
    u16 flagBits = flags;
    u8 textured = 1;

    switch (flags & 3) {
    case 2:
        textured = 0;
        gxSetNumTexGensCached(0);
        gxSetTevOrderCached(0, 0xff, 0xff, 4);
        break;
    case 0:
        if (flagBits & 0x8000) {
            GXLoadTlut(tlut, (u32)tlutName);
        }
        GXLoadTexObj(texObj, 0);
        gxSetNumTexGensCached(1);
        gxSetTexCoordGenCached(0, 1, 4, 0x3c);
        gxSetTevOrderCached(0, 0, 0, 4);
        break;
    case 1: {
        if (flagBits & 0x8000) {
            GXLoadTlut(tlut, (u32)tlutName);
        }
        GXLoadTexObj(texObj, 0);
        float invHeight = 1.0f / (f32)GXGetTexObjHeight(texObj);
        float invWidth = 1.0f / (f32)GXGetTexObjWidth(texObj);

        float mat[12];
        PSMTXScale(mat, invWidth, invHeight, 1.0f);
        GXLoadTexMtxImm(mat, 0x1e, 1);
        gxSetNumTexGensCached(1);
        gxSetTexCoordGenCached(0, 1, 4, 0x1e);
        gxSetTevOrderCached(0, 0, 0, 4);
        break;
    }
    case 3:
        gxSetNumTexGensCached(1);
        gxSetTexCoordGenCached(0, 1, 4, 0x1e);
        gxSetTevOrderCached(0, 0, 0, 4);
        break;
    }

    u32 bits47 = flagBits & 0xF0;
    s32 order;

    switch (bits47) {
    case 0x00:
        gxSetBlendModeCached(0, 0, 0, 0);
        order = textured ? GX_MODULATE : GX_PASSCLR;
        gxSetTevOpCached(0, order);
        break;
    case 0x10:
        gxSetBlendModeCached(1, 4, 5, 0);
        if (textured) {
            switch (GXGetTexObjFmt(texObj)) {
            case 0:
            case 1:
                gxSetTevColorInCached(0, 0xf, 0xf, 0xf, 0xa);
                gxSetTevColorOpCached(0, 0, 0, 0, 1, 0);
                gxSetTevAlphaInCached(0, 7, 4, 5, 7);
                gxSetTevAlphaOpCached(0, 0, 0, 0, 1, 0);
                break;
            default:
                gxSetTevOpCached(0, 0);
                break;
            }
        } else {
            gxSetTevOpCached(0, 4);
        }
        break;
    case 0x20:
        gxSetBlendModeCached(1, 4, 1, 0);
        order = textured ? GX_MODULATE : GX_PASSCLR;
        gxSetTevOpCached(0, order);
        break;
    case 0x30:
        gxSetBlendModeCached(3, 4, 1, 0);
        order = textured ? GX_MODULATE : GX_PASSCLR;
        gxSetTevOpCached(0, order);
        break;
    case 0x40:
        gxSetTevColorInCached(0, 0xf, 0xf, 0xf, 0xa);
        gxSetTevColorOpCached(0, 0, 0, 0, 1, 0);
        gxSetTevAlphaInCached(0, 7, 4, 5, 7);
        gxSetTevAlphaOpCached(0, 0, 0, 0, 1, 0);
        break;
    }
}

void fn_8000A388(u32 key, void (*callback)(void*, void*), void* arg);

}
