#pragma force_active on
#include <dolphin/types.h>
#include "game/record/scene_text_effect_pane.h"
#include "game/record/level_up_panel_fields.h"
#include "game/battle/scene_texture_metrics.h"
#include "game/render/Prim2D_colour_flip.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/gfx_set_quad_rect.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/render/gfx_state_load_texture.h"

#include "game/alloc.h"
extern "C" void fn_800E35F4(void*, void*, void*, void*, s32, s32, s32, s32,
                            s32, s32);

#pragma dont_inline off

struct HbRect {
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;
};

static inline void healthBarFill(LevelUpPanelFields* levelUpPanelFields, HbRect q) {
    s32 tall;
    s32 fade;
    s32 blue;
    s32 green;
    s32 red;
    s32 alpha;
    fade = (s32)(levelUpPanelFields->pane->fade *
                 (f32)(u32) levelUpPanelFields->a);
    tall = q.y1 - q.y0;
    blue = levelUpPanelFields->b;
    green = levelUpPanelFields->g;
    red = levelUpPanelFields->r;
    alpha = fade;
    fn_8000A258();
    fn_80009D74(0.0f, 0.0f,
                (f32)(s32)(levelUpPanelFields->depth - 1), 1.0f);
    fn_8000A174((u32*)(0), 0x20);
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8((f32)(s32)q.x0, (f32)(s32)q.y0,
                (f32)(s32)(q.x1 - q.x0), (f32)(s32)tall);
    fn_800076AC(red, green, blue, (u8)alpha);
    fn_80007884();
}

#pragma opt_propagation off
static inline void expBarOverflow(LevelUpPanelFields* self, void* drawArg, s32 wide, s32 span, s32 top, s32 right,
                                  s32 notches, s32* box, HbRect& edge) {
    s32 step = notches * 5 + 1;
    s32 half = span / 2;
    s32 left;
    SceneTextEffectPane* pane;
    box[1] = right;
    box[2] = top;
    box[0] = step + top;
    box[3] = half + right;
    pane = self->pane;
    left = self->x;
    edge.x0 = (left + pane->x) + (wide - step);
    edge.y0 = self->y + half + pane->y;
    edge.x1 = edge.x0 + step;
    edge.y1 = edge.y0 + half;
    fn_800E35F4(self->skin, drawArg, box, &edge, self->depth,
                0xff, 0xff, 0xff, 0xff, 0);
    healthBarFill((LevelUpPanelFields*)((LevelUpPanelFields*)(self)), edge);
}

static inline void healthBarFillMain(LevelUpPanelFields* levelUpPanelFields, HbRect q) {
    s32 fade;
    s32 blue;
    s32 green;
    s32 red;
    s32 tall;
    s32 alpha;
    fade = (s32)(levelUpPanelFields->pane->fade *
                 (f32)(u32) levelUpPanelFields->a);
    tall = q.y1 - q.y0;
    blue = levelUpPanelFields->b;
    green = levelUpPanelFields->g;
    red = levelUpPanelFields->r;
    alpha = fade;
    fn_8000A258();
    fn_80009D74(0.0f, 0.0f,
                (f32)(s32)(levelUpPanelFields->depth - 1), 1.0f);
    fn_8000A174((u32*)(0), 0x20);
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8((f32)(s32)q.x0, (f32)(s32)q.y0,
                (f32)(s32)(q.x1 - q.x0), (f32)(s32)tall);
    fn_800076AC(red, green, blue, (u8)alpha);
    fn_80007884();
}

static inline void expBarMain(LevelUpPanelFields* self, void* drawArg, s32 wide, s32 span, s32 top, s32 right,
                              s32 notches, s32* box, HbRect& edge) {
    s32 step = notches * 5 + 1;
    s32 half = span / 2;
    SceneTextEffectPane* pane;
    box[1] = right;
    box[2] = top;
    box[0] = step + top;
    box[3] = half + right;
    pane = self->pane;
    edge.x0 = (self->x + pane->x) + (wide - step);
    edge.y0 = self->y + pane->y;
    edge.x1 = edge.x0 + step;
    edge.y1 = edge.y0 + half;
    fn_800E35F4(self->skin, drawArg, box, &edge, self->depth,
                0xff, 0xff, 0xff, 0xff, 0);
    healthBarFillMain(self, edge);
}

extern "C" void fn_80196AD0(LevelUpPanelFields* levelUpPanel, void* drawArg) {
    s32 box[4];
    HbRect edge;
    s32 wide;
    s32 span;
    s32 top;
    s32 right;
    s32 over;
    box[3] = 0;
    box[2] = 0;
    box[1] = 0;
    box[0] = 0;
    edge.y1 = 0;
    edge.x1 = 0;
    edge.y0 = 0;
    edge.x0 = 0;
    wide = fn_800E2E68((SceneTextureFields*)levelUpPanel->skin);
    span = fn_800E2E60((SceneTextureFields*)levelUpPanel->skin);
    top = fn_800E2E58((SceneTextureFields*)levelUpPanel->skin);
    right = span + fn_800E2E50((SceneTextureFields*)levelUpPanel->skin);
    over = levelUpPanel->value - 0x28;
    if (over >= 0) {
        expBarOverflow((LevelUpPanelFields*)(levelUpPanel), drawArg, wide, span, top, right, over, box, edge);
    }
    over = levelUpPanel->value;
    if (over > 0x28) {
        over = 0x28;
    }
    expBarMain((LevelUpPanelFields*)(levelUpPanel), drawArg, wide, span, top, right, over, box, edge);
}
#pragma opt_propagation reset

static inline void healthBarGrey(LevelUpPanelFields* levelUpPanelFields, void* drawArg, s32 over, s32 yoff) {
    s32 shade = 0x5a;
    s32 box[4];
    s32 edge[4];
    SceneTextEffectPane* pane;
    s32 top;
    s32 right;
    s32 span;
    s32 step;
    box[3] = 0;
    box[2] = 0;
    box[1] = 0;
    box[0] = 0;
    edge[3] = 0;
    edge[2] = 0;
    edge[1] = 0;
    edge[0] = 0;
    fn_800E2E68((SceneTextureFields*)levelUpPanelFields->skin);
    span = fn_800E2E60((SceneTextureFields*)levelUpPanelFields->skin);
    top = fn_800E2E58((SceneTextureFields*)levelUpPanelFields->skin);
    right = fn_800E2E50((SceneTextureFields*)levelUpPanelFields->skin);
    step = over * 5 + 1;
    box[0] = top;
    box[1] = span + right;
    box[2] = step + top;
    box[3] = span + (span + right);
    pane = levelUpPanelFields->pane;
    edge[0] = (s32)(pane->offsetX +
                    (f32)(s32)(levelUpPanelFields->x + pane->x));
    edge[1] = levelUpPanelFields->y + pane->y;
    edge[2] = edge[0] + step;
    edge[1] = edge[1] + yoff;
    edge[3] = edge[1] + span;
    fn_800E35F4(levelUpPanelFields->skin, drawArg, box, edge,
                levelUpPanelFields->depth, shade, shade, shade,
                (s32)(255.0f * pane->fade), 0);
}

static inline void healthBarWhiteFrame(LevelUpPanelFields* levelUpPanelFields, void* drawArg, s32 over, s32 yoff, HbRect* rect) {
    s32 shade = 0xff;
    s32 box[4];
    s32 edge[4];
    SceneTextEffectPane* pane;
    s32 top;
    s32 right;
    s32 span;
    s32 step;
    box[3] = 0;
    box[2] = 0;
    box[1] = 0;
    box[0] = 0;
    edge[3] = 0;
    edge[2] = 0;
    edge[1] = 0;
    edge[0] = 0;
    fn_800E2E68((SceneTextureFields*)levelUpPanelFields->skin);
    span = fn_800E2E60((SceneTextureFields*)levelUpPanelFields->skin);
    top = fn_800E2E58((SceneTextureFields*)levelUpPanelFields->skin);
    right = fn_800E2E50((SceneTextureFields*)levelUpPanelFields->skin);
    step = over * 5 + 1;
    box[0] = top;
    box[1] = span + right;
    box[2] = step + top;
    box[3] = span + (span + right);
    pane = levelUpPanelFields->pane;
    edge[0] = (s32)(pane->offsetX +
                    (f32)(s32)(levelUpPanelFields->x + pane->x));
    edge[1] = levelUpPanelFields->y + pane->y;
    edge[2] = edge[0] + step;
    edge[1] = edge[1] + yoff;
    edge[3] = edge[1] + span;
    fn_800E35F4(levelUpPanelFields->skin, drawArg, box, edge,
                levelUpPanelFields->depth, shade, shade, shade,
                (s32)(255.0f * pane->fade), 0);
    rect->x0 = edge[0];
    rect->y0 = edge[1];
    rect->x1 = edge[2];
    rect->y1 = edge[3];
}

static inline void healthBarWhite(LevelUpPanelFields* levelUpPanel, void* drawArg, s32 over, s32 yoff, HbRect* rect) {
    healthBarWhiteFrame(levelUpPanel, drawArg, over, yoff, rect);
}

#pragma opt_propagation off
extern "C" void fn_80196F10(LevelUpPanelFields* levelUpPanel, void* drawArg) {
    HbRect rect;
    s32 over;
    s32 base;
    rect.y1 = 0;
    rect.x1 = 0;
    rect.y0 = 0;
    rect.x0 = 0;
    over = levelUpPanel->maximum - 0x28;
    healthBarGrey((LevelUpPanelFields*)(levelUpPanel), drawArg, over, 4);
    levelUpPanel->depth = levelUpPanel->depth - 1;
    over = levelUpPanel->value - 0x28;
    if (over >= 0) {
        healthBarWhite(levelUpPanel, drawArg, over, 4, &rect);
        healthBarFill((LevelUpPanelFields*)((LevelUpPanelFields*)(levelUpPanel)), rect);
        levelUpPanel->depth = levelUpPanel->depth + 1;
    }
    base = levelUpPanel->value;
    if (base > 0x28) {
        base = 0x28;
    }
    healthBarGrey((LevelUpPanelFields*)(levelUpPanel), drawArg, 0x28, -8);
    levelUpPanel->depth = levelUpPanel->depth - 1;
    healthBarWhite(levelUpPanel, drawArg, base, -8, &rect);
    healthBarFillMain(levelUpPanel, rect);
}
#pragma opt_propagation reset
