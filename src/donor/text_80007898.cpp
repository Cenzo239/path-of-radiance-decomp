#pragma force_active on
#include <dolphin/types.h>
#include "game/record/draw_record_head.h"
#include "game/record/draw_list.h"
#include "game/record/draw_state_node.h"
#include "game/record/draw_text_record.h"
#include <dolphin/gxvert.h>
#include "game/render/gx_cache_channels.h"
#include "game/render/gx_cache_counts.h"
#include "game/render/gx_cache_zmode.h"
#include "game/text/int_format_render.h"
#include "sdk/dolphin/gx/GXAttr_vtx.h"
#include "sdk/dolphin/gx/GXTransform_viewport.h"
#include "sdk/dolphin/os/OSTime_get_time.h"
#include "game/system/word_memory.h"
#include "game/map/map_cursor_highlight_colours.h"
#include "sdk/dolphin/gx/GXTransform_projection.h"
#include "sdk/dolphin/gx/GXTransform_scissor.h"

extern "C" void C_MTXOrtho(void* m, f32 top, f32 bottom, f32 left, f32 right, f32 near, f32 far);
#ifndef GX_CACHE_MAPPED
extern "C" void gxSetChanCtrlCached(s32 chan, s32 enable, s32 ambSrc, s32 matSrc, s32 lightMask, s32 diffFn, s32 attnFn);
#endif
extern "C" void GXLoadPosMtxImm(void* a, s16 b);
extern "C" void fn_80009728(u16 flags, void* texture, void* tlut, void* tlutName);
extern "C" void fn_80009008(void* node, u8 alpha, u8 rgb);
#ifndef GX_CACHE_MAPPED
extern "C" void gxSetCurrentMtxCached(s16 mtx);
extern "C" void gxSetZCompLocCached(s32 beforeTexture);
#endif
extern "C" void OSPanic(u8*, int, u8*, ...);

extern u32 lbl_80367140;
extern u8 lbl_802837B0[];
extern const u8 lbl_80267C70[];

#include "game/alloc.h"
#include "game/render/gx_cache_us.h"

extern "C" {

#pragma dont_inline off

#define gGfx ((u8*)lbl_80367140)

static inline u8* gfxStateCacheFind(u8* sys) {
    u8* node;
    u8* prev = 0;

    for (node = ((DrawList*)sys)->stateNodes; node != 0; node = ((DrawStateNode*)node)->next) {
        if (((DrawStateNode*)node)->checksum == ((DrawList*)sys)->checksum &&
            fn_80006264((u32*)(node + 0x10), (u32*)(sys + 0x20), 0x70) == 0) {
            if (((DrawList*)gGfx)->stateNodes == node) {
                return node;
            }
            if (prev != 0) {
                *(u8**)prev = ((DrawStateNode*)node)->next;
            }
            ((DrawStateNode*)node)->next = ((DrawList*)gGfx)->stateNodes;
            ((DrawList*)gGfx)->stateNodes = node;
            return node;
        }
        prev = node;
    }
    return 0;
}

void fn_80007898(u8 kind) {
    DrawTextRecord* text;
    u8* sys;
    DrawStateNode* node;
    DrawRecordHead* rec;
    u32 size;
    u32 type;

    if (((DrawList*)gGfx)->statePhase == 2) {
        ((DrawList*)gGfx)->checksum = fn_80006AF4((u32*)(gGfx + 0x20));
        sys = gGfx;
        if (gfxStateCacheFind(sys) == 0) {
            node = (DrawStateNode*)(((DrawList*)gGfx)->cursor);

            ((DrawList*)gGfx)->cursor = (u8*)&node->state.matrix[12];
            node->next = ((DrawList*)gGfx)->stateNodes;
            ((DrawList*)gGfx)->stateNodes = (u8*)node;
            node->records = 0;
            node->mtxSlot = -1;
            node->checksum = ((DrawList*)gGfx)->checksum;
            fn_800062CC((u32*)((u8*)&node->state), (u32*)(gGfx + 0x20), 0x70);
            (((DrawList*)gGfx)->stateNodeCount)++;
        }
        ((DrawList*)gGfx)->statePhase = 3;
    }

    type = kind;
    switch (type) {
    case 1:
    case 4:
        size = 0x30;
        break;
    case 2:
        size = 0x50;
        break;
    case 3:
        size = 0x5c;
        break;
    case 5:
    case 6:
    case 7:
    case 10:
        size = 0x28;
        break;
    case 9:
        size = 0x38;
        break;
    case 11:
        size = 0x18;
        break;
    default:
        OSPanic((u8*)lbl_80267C70 + 0x1a, 0x54b, (u8*)lbl_80267C70 + 0x23);
        break;
    }

    rec = (DrawRecordHead*)(((DrawList*)gGfx)->cursor);
    ((DrawList*)gGfx)->cursor = (u8*)rec + size;
    rec->kind = kind;
    rec->size = size;
    rec->depth = 0.0f;
    *(s32*)&rec->colour[0] = -1;
    rec->next = *(u8**)(((DrawList*)gGfx)->stateNodes + 0x4);
    *(u8**)(((DrawList*)gGfx)->stateNodes + 0x4) = (u8*)rec;

    switch (type) {
    case 5:
    case 6:
    case 7:
    case 10: {
        u8* colour;

        text = (DrawTextRecord*)(*(u8**)(((DrawList*)gGfx)->stateNodes + 0x4));

        text->scale = 1.0f;
        text->slant = 0.0f;
        text->shadowSize = 0;
        text->outlineSize = 0;
        colour = ((u8*)fn_8018D900(1));
        text->colour2[0] = colour[0];
        text->colour2[1] = colour[1];
        text->colour2[2] = colour[2];
        text->colour2[3] = colour[3];
        break;
    }
    }
}

static inline void renderReset2D(void) {
    f32 proj[4][4];

    C_MTXOrtho(proj, 0.0f, 480.0f, 0.0f, 640.0f, 0.0f, (-1000.0f));
    GXSetProjection((const f32*)proj, 1);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xb, 1);
    GXSetVtxDesc(0xd, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 0xb, 1, 5, 0);
    GXSetVtxAttrFmt(0, 0xd, 1, 4, 0);
    gxSetNumChansCached(1);
    gxSetChanCtrlCached(4, 0, 0, 1, 0, 0, 2);
    gxSetNumTevStagesCached(1);
}

typedef void (*RenderNodeHook)(u16 flags, u32 arg, void* tex, void* mtx, u8 kind);

static inline void renderDrawNode(u8** at, u32* sx, u32* sy, u32* sw, u32* sh, u32* cx, u32* cy, u32* cw,
                                  u32* ch) {
    DrawStateNode* node;
    u16 fl;

    GXGetScissor((s32*)cx, (s32*)cy, (s32*)cw, (s32*)ch);
    if (*sx != *cx || *sy != *cy || *sw != *cw || *sh != *ch) {
        GXSetScissor(*sx, *sy, *sw, *sh);
    }

    node = (DrawStateNode*)(*at);
    fl = node->state.flags;
    if (fl & 0x1000) {
        (*(RenderNodeHook*)&node->state.hook)(fl, node->state.hookArg, node->state.texObj, node->state.tlutObj, node->state.palette);
    } else {
        fn_80009728(fl, node->state.texObj, node->state.tlutObj, (void*)node->state.palette);
    }

    if (*(s16*)(*at + 0xc) < 0) {
        u8** each = at;
        s32 i = 0;
        struct {
            s16* at;
        } slot;
        slot.at = (s16*)lbl_802837B0;

        while (*each != 0 && i < 10) {
            DrawStateNode* n = (DrawStateNode*)(*each);

            if (n->state.flags & 0x400) {
                n->mtxSlot = ((s16*)lbl_802837B0)[i];
                GXLoadPosMtxImm(*each + 0x50, ((s16*)lbl_802837B0)[i]);
                break;
            }
            n->mtxSlot = *slot.at;
            GXLoadPosMtxImm(*each + 0x50, *slot.at);
            each++;
            slot.at++;
            i++;
        }
    }
    gxSetCurrentMtxCached(*(s16*)(*at + 0xc));

    node = (DrawStateNode*)(*at);
    fl = node->state.flags;
    if (fl & 0x2000) {
        (*(RenderNodeHook*)&node->state.hook)(fl, node->state.hookArg, node->state.texObj, node->state.tlutObj, node->state.palette);
    }

    {
        u8 vol = ((DrawList*)lbl_80367140)->drawVolume;

        if (vol == 0xff || (*(u16*)(*at + 0x10) & 0x400)) {
            node = (DrawStateNode*)(*at);
            fn_80009008((void*)node->records, node->state.alphaScale, node->state.rgbScale);
        } else if (vol != 0) {
            node = (DrawStateNode*)(*at);
            fn_80009008((void*)node->records, (u8)((s32)(vol * node->state.alphaScale) >> 8),
                                   node->state.rgbScale);
        }
    }

    node = (DrawStateNode*)(*at);
    fl = node->state.flags;
    if (fl & 0x4000) {
        (*(RenderNodeHook*)&node->state.hook)(fl, node->state.hookArg, node->state.texObj, node->state.tlutObj, node->state.palette);
    }

    fl = *(u16*)(*at + 0x10);
    if (fl & 0x400) {
        if (!(fl & 0xF0)) {
            gxSetZModeCached(1, 3, 1);
            gxSetZCompLocCached(0);
            gxSetAlphaCompareCached(6, 0x80, 1, 0, 0);
        } else {
            gxSetZModeCached(1, 3, 0);
            gxSetZCompLocCached(1);
            gxSetAlphaCompareCached(7, 0, 1, 7, 0);
        }
        renderReset2D();
    }
}

static inline u8* drawScratchAlloc(s32 size) {
    u8* p = ((DrawList*)lbl_80367140)->cursor;
    ((DrawList*)lbl_80367140)->cursor = p + size;
    return p;
}

static inline void drawListFillAndSort(u8* list) {
    DrawStateNode* pb;
    u8* p;
    u32 nfl;
    u8 swapped;
    u8* fill;
    DrawStateNode* node;
    s32 i;
    DrawStateNode* pa;
    fill = list;
    swapped = 1;
    for (node = (DrawStateNode*)(((DrawList*)lbl_80367140)->stateNodes); node != 0; node = (DrawStateNode*)(node->next)) {
        *(u8**)fill = (u8*)node;
        fill += 4;
        nfl = node->state.flags;
        if (!(nfl & 0xF0)) {
            if (nfl & 0x800)
                *(float*)&node->state.depth = 2000.0f;
            else
                *(float*)&node->state.depth = 2001.0f;
        } else {
            if (nfl & 0x800)
                *(float*)&node->state.depth += 1000.0f;
        }
    }

    while (swapped) {
        swapped = 0;
        p = list;
        for (i = 0; i < ((DrawList*)lbl_80367140)->stateNodeCount - 1; i++) {
            pa = (DrawStateNode*)(*(u8**)p);
            pb = (DrawStateNode*)(*(u8**)(p + 4));
            if (*(float*)&pa->state.depth < *(float*)&pb->state.depth) {
                *(u8**)p = (u8*)pb;
                swapped = 1;
                *(u8**)(p + 4) = (u8*)pa;
            }
            p += 4;
        }
    }
    ((u8**)list)[((DrawList*)lbl_80367140)->stateNodeCount] = 0;
}

static inline u8* drawListBuild(u8* list) {
    drawListFillAndSort(list);
    return list;
}

#pragma always_inline on

void fn_80007B04() {
    u32 sx;
    u32 sy;
    u32 sw;
    u32 sh;
    u32 cx;
    u32 cy;
    u32 cw;
    u32 ch;
    u8* list;
    u8** at;

    ((DrawList*)lbl_80367140)->frameTicks = OSGetTick();
    renderReset2D();

    list = drawListBuild(drawScratchAlloc((((DrawList*)lbl_80367140)->stateNodeCount + 1) * 4));

    at = (u8**)list;
    GXGetScissor((s32*)&sx, (s32*)&sy, (s32*)&sw, (s32*)&sh);
    GXSetViewport(0.0f, 0.0f, 640.0f, 480.0f,
                  ((DrawList*)lbl_80367140)->depthRange[2], ((DrawList*)lbl_80367140)->depthRange[3]);
    gxSetZModeCached(1, 3, 1);
    gxSetZCompLocCached(0);
    gxSetAlphaCompareCached(6, 0x80, 1, 0, 0);
    for (; *at != 0; at++) {
        u16 fl = *(u16*)(*at + 0x10);

        if (fl & 0xF0) {
            goto layered;
        }
        if (fl & 0x800) {
            break;
        }
        renderDrawNode(at, &sx, &sy, &sw, &sh, &cx, &cy, &cw, &ch);
    }

    GXSetViewport(0.0f, 0.0f, 640.0f, 480.0f,
                  ((DrawList*)lbl_80367140)->depthRange[0], ((DrawList*)lbl_80367140)->depthRange[1]);
    for (; *at != 0; at++) {
        if (*(u16*)(*at + 0x10) & 0xF0) {
            break;
        }
        renderDrawNode(at, &sx, &sy, &sw, &sh, &cx, &cy, &cw, &ch);
    }

layered:
    GXSetViewport(0.0f, 0.0f, 640.0f, 480.0f,
                  ((DrawList*)lbl_80367140)->depthRange[0], ((DrawList*)lbl_80367140)->depthRange[1]);
    gxSetZModeCached(1, 3, 0);
    gxSetZCompLocCached(1);
    gxSetAlphaCompareCached(7, 0, 1, 7, 0);
    for (; *at != 0; at++) {
        if (!(*(u16*)(*at + 0x10) & 0x800)) {
            break;
        }
        renderDrawNode(at, &sx, &sy, &sw, &sh, &cx, &cy, &cw, &ch);
    }

    GXSetViewport(0.0f, 0.0f, 640.0f, 480.0f,
                  ((DrawList*)lbl_80367140)->depthRange[2], ((DrawList*)lbl_80367140)->depthRange[3]);
    for (; *at != 0; at++) {
        renderDrawNode(at, &sx, &sy, &sw, &sh, &cx, &cy, &cw, &ch);
    }

    ((DrawList*)lbl_80367140)->frameTicks = OSGetTick() - ((DrawList*)lbl_80367140)->frameTicks;
    ((DrawList*)lbl_80367140)->drawVolume = 0xff;
}
#pragma always_inline off

void fn_80009008(void* node, u8 alpha, u8 rgb);

void fn_80009728(u16 flags, void* texture, void* tlut, void* tlutName);

void fn_8000A388(u32 key, void (*callback)(void*, void*), void* arg);

}
