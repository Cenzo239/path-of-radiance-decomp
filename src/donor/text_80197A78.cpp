#pragma force_active on
#include <dolphin/types.h>
#include "game/record/level_up_panel_fields.h"
#include "game/record/scene_text_effect_pane.h"
typedef struct LevelUpPanelFields LevelUpPanelFields;
#include "game/battle/scene_texture_metrics.h"
#include "game/render/Prim2D_colour_flip.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/gfx_set_quad_rect.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/ui/experience_bar_draw.h"
#include "game/ui/health_bar_draw.h"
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

#pragma opt_propagation reset

#pragma opt_propagation off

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

static inline void healthBarFill2(LevelUpPanelFields* levelUpPanelFields, HbRect q) {
    s32 fade;
    s32 blue;
    s32 green;
    s32 red;
    s32 alpha;
    s32 tall;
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

static inline void levelBarPass(LevelUpPanelFields* levelUpPanelFields, void* drawArg) {
    s32 src[4];
    HbRect dst;
    s32 srcX;
    s32 srcY;
    s32 srcW;
    s32 srcH;
    s32 step;
    SceneTextEffectPane* pane;

    src[3] = 0;
    src[2] = 0;
    src[1] = 0;
    src[0] = 0;
    dst.y1 = 0;
    dst.x1 = 0;
    dst.y0 = 0;
    dst.x0 = 0;
    srcX = fn_800E2E58((SceneTextureFields*)levelUpPanelFields->skin);
    srcY = fn_800E2E50((SceneTextureFields*)levelUpPanelFields->skin);
    srcW = fn_800E2E68((SceneTextureFields*)levelUpPanelFields->skin);
    srcH = fn_800E2E60((SceneTextureFields*)levelUpPanelFields->skin);
    step = levelUpPanelFields->value * 5 + 1;
    src[1] = srcY;
    src[2] = srcX;
    src[3] = srcH + srcY;
    src[0] = step + srcX;
    pane = levelUpPanelFields->pane;
    dst.x0 = (levelUpPanelFields->x + pane->x) + (srcW - step);
    dst.y0 = levelUpPanelFields->y + pane->y;
    dst.x1 = dst.x0 + step;
    dst.y1 = dst.y0 + srcH;
    fn_800E35F4(levelUpPanelFields->skin, drawArg, src, &dst, levelUpPanelFields->depth, 0xff, 0xff, 0xff,
                 0xff, 0);
    healthBarFill((LevelUpPanelFields*)((LevelUpPanelFields*)(levelUpPanelFields)), dst);
}

static inline void percentBarPass(LevelUpPanelFields* levelUpPanelFields, void* drawArg) {
    s32 src[4];
    HbRect dst;
    SceneTextEffectPane* pane;
    s32 part;
    s32 srcX;
    s32 srcY;
    s32 srcW;
    s32 srcH;

    src[3] = 0;
    src[2] = 0;
    src[1] = 0;
    src[0] = 0;
    dst.y1 = 0;
    dst.x1 = 0;
    dst.y0 = 0;
    dst.x0 = 0;
    part = levelUpPanelFields->percent % 100;
    srcX = fn_800E2E58((SceneTextureFields*)levelUpPanelFields->skin);
    srcY = fn_800E2E50((SceneTextureFields*)levelUpPanelFields->skin);
    srcW = fn_800E2E68((SceneTextureFields*)levelUpPanelFields->skin);
    srcH = fn_800E2E60((SceneTextureFields*)levelUpPanelFields->skin);
    src[0] = srcX;
    src[1] = srcY;
    src[2] = srcW + srcX;
    src[3] = srcH + srcY;
    pane = levelUpPanelFields->pane;
    dst.x0 = levelUpPanelFields->x + pane->x;
    dst.y0 = levelUpPanelFields->y + pane->y;
    dst.x1 = dst.x0 + srcW * part / 100;
    dst.y1 = dst.y0 + srcH;
    fn_800E35F4(levelUpPanelFields->skin, drawArg, src, &dst, levelUpPanelFields->depth, 0xff, 0xff, 0xff,
                 0xff, 0);
    healthBarFill2(levelUpPanelFields, dst);
}

extern "C" void fn_80197A78(LevelUpPanelFields* levelUpPanel, void* drawArg) {
    switch (levelUpPanel->barKind) {
    case 0:
        if (levelUpPanel->maximum <= 0x28) {
            fn_801976A4(levelUpPanel, drawArg);
        } else {
            fn_80196F10(levelUpPanel, drawArg);
        }
        break;
    case 1:
        if (levelUpPanel->maximum <= 0x28) {
            levelBarPass(levelUpPanel, drawArg);
        } else {
            fn_80196AD0(levelUpPanel, drawArg);
        }
        break;
    case 2:
        percentBarPass(levelUpPanel, drawArg);
        break;
    }
}
#pragma opt_propagation reset
