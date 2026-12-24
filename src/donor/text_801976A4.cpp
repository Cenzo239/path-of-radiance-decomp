#pragma force_active on
#include <dolphin/types.h>
#include "game/record/scene_text_effect_pane.h"
#include "game/record/level_up_panel_fields.h"
typedef struct LevelUpPanelFields LevelUpPanelFields;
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

static inline void healthBarBackPass(LevelUpPanelFields* levelUpPanelFields, void* drawArg, s32 over) {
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
    top = fn_800E2E58((SceneTextureFields*)levelUpPanelFields->skin);
    right = fn_800E2E50((SceneTextureFields*)levelUpPanelFields->skin);
    fn_800E2E68((SceneTextureFields*)levelUpPanelFields->skin);
    span = fn_800E2E60((SceneTextureFields*)levelUpPanelFields->skin);
    step = over * 5 + 1;
    box[0] = top;
    box[1] = right;
    box[2] = step + top;
    box[3] = span + right;
    pane = levelUpPanelFields->pane;
    edge[0] = (s32)(pane->offsetX +
                    (f32)(s32)(levelUpPanelFields->x + pane->x));
    edge[1] = levelUpPanelFields->y + pane->y;
    edge[2] = edge[0] + step;
    edge[1] = edge[1] - 1;
    edge[3] = edge[1] + span;
    fn_800E35F4(levelUpPanelFields->skin, drawArg, box, edge,
                levelUpPanelFields->depth, 0x5a, 0x5a, 0x5a,
                (s32)(255.0f * pane->fade), 0);
}

static inline void healthBarFacePass(LevelUpPanelFields* levelUpPanelFields, void* drawArg, s32 over, HbRect* rect) {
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
    top = fn_800E2E58((SceneTextureFields*)levelUpPanelFields->skin);
    right = fn_800E2E50((SceneTextureFields*)levelUpPanelFields->skin);
    fn_800E2E68((SceneTextureFields*)levelUpPanelFields->skin);
    span = fn_800E2E60((SceneTextureFields*)levelUpPanelFields->skin);
    step = over * 5 + 1;
    box[0] = top;
    box[1] = right;
    box[2] = step + top;
    box[3] = span + right;
    pane = levelUpPanelFields->pane;
    edge[0] = (s32)(pane->offsetX +
                    (f32)(s32)(levelUpPanelFields->x + pane->x));
    edge[1] = levelUpPanelFields->y + pane->y;
    edge[2] = edge[0] + step;
    edge[1] = edge[1] - 1;
    edge[3] = edge[1] + span;
    fn_800E35F4(levelUpPanelFields->skin, drawArg, box, edge,
                levelUpPanelFields->depth, 0xff, 0xff, 0xff,
                (s32)(255.0f * pane->fade), 0);
    rect->x0 = edge[0];
    rect->y0 = edge[1];
    rect->x1 = edge[2];
    rect->y1 = edge[3];
}

extern "C" void fn_801976A4(LevelUpPanelFields* levelUpPanel, void* drawArg) {
    HbRect rect;
    rect.y1 = 0;
    rect.x1 = 0;
    rect.y0 = 0;
    rect.x0 = 0;
    healthBarBackPass(levelUpPanel, drawArg, levelUpPanel->maximum);
    levelUpPanel->depth = levelUpPanel->depth - 1;
    healthBarFacePass(levelUpPanel, drawArg, levelUpPanel->value, &rect);
    healthBarFill((LevelUpPanelFields*)((LevelUpPanelFields*)(levelUpPanel)), rect);
}
#pragma opt_propagation reset
