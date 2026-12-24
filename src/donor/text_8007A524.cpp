#include <dolphin/types.h>
#include "game/record/sheet_image_header.h"
#include "game/record/face_overlay_node.h"
#include "game/record/face_node.h"
#include "game/menu/dialog_and_menu_pane_virtuals.h"
#include "game/render/Prim2D_colour_flip.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/system/random.h"
#include "game/render/gfx_state_load_sheet_texture_and_palette.h"

extern "C" void fn_8007A524(void*, s32, s32);

extern f32 lbl_80366E00;

static inline void portraitOverlayQuadDraw(FaceOverlayNode* self, FaceNode* spr, s32 layer, s16 w, s16 h) {
    s32 cy;
    s32 cx;
    SheetImageHeader* sheet;
    s32 y;
    s32 x;
    s32 th;
    s32 tw;

    sheet = (SheetImageHeader*)(*(u8**)fn_8006EDD8(spr->sheet, 0));
    spr = self->card;
    cx = sheet->width;
    cy = sheet->height;
    if ((spr->flags & 1) != 0) {
        w = (s16)(cx - w);
    }
    x = (s32)((f32)(s16)w + (spr->x - (f32)(cx >> 1)));
    y = (s32)((f32)(s16)h + (spr->y - (f32)cy));
    sheet = (SheetImageHeader*)(*(u8**)fn_8006EDD8(spr->sheet, layer));
    spr = self->card;
    tw = sheet->width;
    th = sheet->height;
    if ((spr->flags & 1) != 0) {
        x = (s16)(x - tw);
    }
    fn_8000A258();
    spr = self->card;
    f32 z = spr->scale;
    fn_80009D74(0.0f, 0.0f,
                lbl_80366E00
                    + (f32)(u32)spr->record->depthBias / 255.0f, z);
    spr = self->card;
    fn_80009EB0((void*)(spr->sheet), layer, spr->slot, 0x11);
    fn_8000A248();
    fn_80007898(1);
    if ((self->card->flags & 1) != 0) {
        fn_80007838((f32)(s16)x, (f32)(s16)y, (f32)tw, 0.0f);
        fn_80007818((f32)((s16)x + tw), (f32)((s16)y + th), 0.0f, (f32)th);
    } else {
        fn_80007838((f32)(s16)x, (f32)(s16)y, 0.0f, 0.0f);
        fn_80007818((f32)((s16)x + tw), (f32)((s16)y + th), (f32)tw, (f32)th);
    }
    spr = self->card;
    fn_800076AC(spr->tint, spr->tint, spr->tint,
                spr->alpha);
    fn_80007884();
}

#pragma opt_propagation off
#pragma opt_common_subs off
#pragma dont_inline off

extern "C" void fn_8007A524(void* eyeNode, s32 shade, s32 kind) {
    u8* self;
    PortraitRecord* rec;
    u8* spr;
    s16 w;
    s16 h;
    s32 layer;

    self = (u8*)eyeNode;
    layer = kind;
    spr = ((u8*)((FaceOverlayNode*)self)->card);
    rec = ((FaceNode*)spr)->record;
    if ((rec->overlays & 2) == 0) {
        layer = layer - 6;
    }
    if (layer == 7 || layer == 8 || layer == 9) {
        if (rec->eyeLeftX == rec->eyeRightX) {
            return;
        }
    }
    if (kind == 7) {
        w = rec->eyeLeftX;
        h = rec->eyeLeftY;
    } else {
        w = rec->eyeRightX;
        h = rec->eyeRightY;
    }
    switch (shade) {
    case 0:
        break;
    case 1:
    case 3:
        layer = layer + 1;
        break;
    case 2:
        layer = layer + 2;
        break;
    }
    portraitOverlayQuadDraw((FaceOverlayNode*)self, (FaceNode*)spr, layer, w, h);
}
#pragma opt_common_subs reset
#pragma opt_propagation reset

#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" void fn_8007A8D8(FaceOverlayNode* faceOverlay) {
    FaceOverlayNode* self;
    u8* spr;
    s16 h;
    s16 w;
    s32 flags;
    s32 layer;
    s32 left;
    s32 base;

    self = faceOverlay;
    left = self->mode;
    if (left > 0) {
        self->mode = left - 1;
        if (self->mode == 0) {
            self->mode = fn_8000CEE4(8) + 1;
            self->speed = (self->speed + 1) & 3;
        }
    }
    spr = ((u8*)self->card);
    flags = (u16)*(u16*)(spr + 0x46);
    w = *(u16*)(*(u8**)(spr + 0x34) + 0x14);
    h = *(u16*)(*(u8**)(spr + 0x34) + 0x16);
    base = (flags & 2) ? 4 : 1;
    layer = base;
    switch (self->speed) {
    case 0:
        if ((flags & 0x20) != 0) {
            self->mode = -1;
        }
        break;
    case 1:
    case 3:
        layer = layer + 1;
        if ((flags & 0x40) != 0) {
            self->mode = -1;
        }
        break;
    case 2:
        layer = layer + 2;
        if ((flags & 0x80) != 0) {
            self->mode = -1;
        }
        break;
    }
    portraitOverlayQuadDraw(self, (FaceNode*)(((u8*)self->card)), layer, w, h);
}
#pragma opt_common_subs reset
#pragma opt_propagation reset
