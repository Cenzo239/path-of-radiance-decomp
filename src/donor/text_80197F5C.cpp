#pragma force_active on
#include <dolphin/types.h>
#include "game/sound/sound_cue_manager.h"
#include "game/ui/digit_renderer.h"
#include "sdk/msl/msl_c/math_and_extras.h"

#include "game/alloc.h"
#include "game/class/scene_text_effect.h"
#include "game/record/level_up_panel_fields.h"
#include "game/record/battle_anim_settings.h"

extern u32 lbl_80368278;
extern f32 lbl_8036AEA0;
extern f32 lbl_8036AEA4;

extern u8 lbl_8027A780[];

#pragma dont_inline on

extern "C" void fn_80197F5C(LevelUpPanelFields* levelUpPanel) {
    void* rec;
    s32 left;
    f32 wave;
    f32 gone;
    void* pane;
    u8 dim;
    rec = *(void**)levelUpPanel;
    if (levelUpPanel->value > 0 &&
        levelUpPanel->target < levelUpPanel->value) {
        left = levelUpPanel->stepDelay - 1;
        levelUpPanel->stepDelay = left;
        if (left <= 0) {
            levelUpPanel->value = levelUpPanel->value - 1;
            levelUpPanel->stepDelay = 1;
            fn_80123300(levelUpPanel->digits, levelUpPanel->value);
            if (levelUpPanel->target == levelUpPanel->value ||
                levelUpPanel->value == 0) {
                fn_801232F4(levelUpPanel->digits, 1.0f,
                            ((BattleAnimSettings*)lbl_80368278)->gaugeNumSSpd);
                levelUpPanel->stepDelay = -1;
            }
        }
    }
    if (levelUpPanel->value < levelUpPanel->maximum &&
        levelUpPanel->target > levelUpPanel->value) {
        left = levelUpPanel->stepDelay - 1;
        levelUpPanel->stepDelay = left;
        if (left <= 0) {
            levelUpPanel->value = levelUpPanel->value + 1;
            levelUpPanel->stepDelay = 3;
            fn_801475FC((u8*)lbl_8027A780 + 0x8, 0x64);
            fn_80123300(levelUpPanel->digits, levelUpPanel->value);
            if (levelUpPanel->target == levelUpPanel->value) {
                levelUpPanel->stepDelay = -1;
            }
        }
    }
    if (levelUpPanel->percentTarget > levelUpPanel->percent) {
        left = levelUpPanel->stepDelay - 1;
        levelUpPanel->stepDelay = left;
        if (left <= 0) {
            levelUpPanel->percent = levelUpPanel->percent + 1;
            levelUpPanel->stepDelay = 1;
            fn_801475FC((u8*)lbl_8027A780 + 0x1c, 0x64);
            fn_80123300(levelUpPanel->digits, levelUpPanel->percent % 100);
            if (levelUpPanel->percentTarget == levelUpPanel->percent) {
                levelUpPanel->stepDelay = -1;
            }
        }
    }
    if (levelUpPanel->barKind != 2 && levelUpPanel->flashFrames == 0) {
        wave = lbl_8036AEA0 *
               (f32)sin((f32)(s32) * (s32*)((u8*)rec + 0x44) *
                                ((BattleAnimSettings*)lbl_80368278)->gaugeFlickPow);
        if (wave < 0.0f) {
            wave = wave * lbl_8036AEA4;
        }
        levelUpPanel->b = 0x40;
        levelUpPanel->g = 0x40;
        levelUpPanel->r = 0x40;
        levelUpPanel->a = (s32)wave;
    }
    if (levelUpPanel->flashFrames == 0) {
        return;
    }
    levelUpPanel->r = 0xff;
    levelUpPanel->b = 0x40;
    levelUpPanel->g = 0x40;
    levelUpPanel->a = (s32) levelUpPanel->flashAlpha;
    if (levelUpPanel->labelFades != 0) {
        pane = levelUpPanel->label;
        if (pane != 0) {
            ((SceneTextEffect*)pane)->setTint(0xff, 0xff, 0xff, levelUpPanel->a);
        }
    } else {
        dim = (u8)(0xff - levelUpPanel->a);
        ((SceneTextEffect*)levelUpPanel->digits)->setTint(0xff, dim, dim, 0xff);
    }
    gone = 0.0f;
    levelUpPanel->flashAlpha = levelUpPanel->flashAlpha + levelUpPanel->flashStep;
    if (levelUpPanel->flashAlpha < gone) {
        levelUpPanel->flashAlpha = gone;
        ((SceneTextEffect*)levelUpPanel->digits)->setTint(0xff, 0xff, 0xff, 0xff);
    }
    levelUpPanel->flashFrames = levelUpPanel->flashFrames - 1;
}
