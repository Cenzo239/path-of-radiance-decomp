#pragma force_active on
#include <dolphin/types.h>
#include "game/record/sheet_image_header.h"
#include "game/record/face_node.h"
#include "game/render/Prim2D_colour_flip.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"

extern "C" void fn_8007B4D8(s32, s32, s32, void*);

extern "C" void fn_80007818(f32, f32, f32, f32);
extern "C" void fn_80007838(f32, f32, f32, f32);
extern "C" void fn_80007884(void);
extern "C" void fn_80007898(s32);
extern "C" void fn_80009EB0(void*, s32, s32, s32);
extern "C" void* fn_8006EDD8(void*, s32);

static inline void emitQuad(FaceNode* spr, s32 layer, s32 px, s32 py, s32 tw, s32 th,
                            u8 tint, s32 alpha) {
    fn_8000A258();
    fn_80009EB0(spr->sheet, layer, spr->slot, 0x11);
    fn_8000A248();
    fn_80007898(1);
    if ((spr->flags & 1) != 0) {
        fn_80007838((f32)px, (f32)py, (f32)tw, 0.0f);
        f32 scale = spr->scale;
        fn_80007818((f32)tw * scale + (f32)px, (f32)th * scale + (f32)py, 0.0f, (f32)th);
    } else {
        fn_80007838((f32)px, (f32)py, 0.0f, 0.0f);
        f32 scale = spr->scale;
        fn_80007818((f32)tw * scale + (f32)px, (f32)th * scale + (f32)py, (f32)tw, (f32)th);
    }
    fn_800076AC(tint, tint, tint, alpha);
    fn_80007884();
}

#pragma opt_propagation off
#pragma opt_common_subs off
#pragma dont_inline off
extern "C" void fn_8007B1C4(void* self, s32 x, s32 y, s32 alpha, s32 kind) {
    u8 tint;
    PortraitRecord* rec;
    u8* sheet;
    s32 tw;
    s32 th;
    s16 w;
    s16 h;
    u8* spr;
    s32 cx;
    s32 cy;
    s32 layer;

    spr = (u8*)self;
    layer = kind;
    tint = ((FaceNode*)spr)->tint;
    if (layer == 7 || layer == 8 || layer == 9) {
        rec = ((FaceNode*)spr)->record;
        if (rec->eyeLeftX == rec->eyeRightX) {
            return;
        }
    }
    if (layer == 7) {
        rec = ((FaceNode*)spr)->record;
        w = rec->eyeLeftX;
        h = rec->eyeLeftY;
    } else {
        rec = ((FaceNode*)spr)->record;
        w = rec->eyeRightX;
        h = rec->eyeRightY;
    }
    if ((s16)w == -1) {
        return;
    }
    if ((((FaceNode*)spr)->record->overlays & 2) == 0) {
        layer = layer - 6;
    }
    sheet = *(u8**)fn_8006EDD8(((FaceNode*)spr)->sheet, 0);
    cx = ((SheetImageHeader*)sheet)->width;
    cy = ((SheetImageHeader*)sheet)->height;
    if ((((FaceNode*)spr)->flags & 1) != 0) {
        w = cx - w;
    }
    w += (x - (cx >> 1));
    h += y - cy;
    sheet = *(u8**)fn_8006EDD8(((FaceNode*)spr)->sheet, layer);
    tw = ((SheetImageHeader*)sheet)->width;
    th = ((SheetImageHeader*)sheet)->height;
    if ((((FaceNode*)spr)->flags & 1) != 0) {
        w = w - tw;
    }
    emitQuad((FaceNode*)spr, layer, w, h, tw, th, tint, alpha);
}
#pragma opt_common_subs reset
#pragma opt_propagation reset

extern "C" void fn_8007B4D8(s32 x, s32 y, s32 alpha, void* sprite) {
    PortraitRecord* rec;
    u8* sheet;
    u8 tint;
    s32 px;
    s32 py;
    s32 tw2;
    s32 th2;
    s32 ox;
    s32 oy;
    s32 th;
    s32 tw;
    s32 layer;
    s32 flags;
    u8* spr;

    spr = (u8*)sprite;
    tint = ((FaceNode*)spr)->tint;
    sheet = *(u8**)fn_8006EDD8(((FaceNode*)spr)->sheet, 0);
    th = ((SheetImageHeader*)sheet)->height;
    tw = ((SheetImageHeader*)sheet)->width;
    px = x - (tw >> 1);
    py = y - th;
    emitQuad((FaceNode*)spr, 0, px, py, tw, th, tint, alpha);
    rec = ((FaceNode*)spr)->record;
    if ((rec->overlays & 2) != 0) {
        flags = ((FaceNode*)spr)->flags;
        if ((flags & 2) != 0) {
            layer = 6;
        } else {
            layer = 3;
        }
        ox = rec->mouthX;
        oy = rec->mouthY;
        if ((flags & 1) != 0) {
            ox = tw - ox;
        }
        ox = ox + px;
        oy = oy + py;
        sheet = *(u8**)fn_8006EDD8(((FaceNode*)spr)->sheet, layer);
        tw2 = ((SheetImageHeader*)sheet)->width;
        th2 = ((SheetImageHeader*)sheet)->height;
        if ((((FaceNode*)spr)->flags & 1) != 0) {
            ox = ox - tw2;
        }
        emitQuad((FaceNode*)spr, layer, ox, oy, tw2, th2, tint, alpha);
    }
    if ((((FaceNode*)spr)->record->overlays & 1) != 0) {
        fn_8007B1C4(spr, x, y, alpha, 7);
        fn_8007B1C4(spr, x, y, alpha, 0xa);
    }
}
