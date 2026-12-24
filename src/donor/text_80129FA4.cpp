#pragma force_active on
#include <dolphin/types.h>
#include "game/effect/effect_create_in_list.h"
#include "game/effect/effect_list.h"
#include "game/map/scenery_anim_dispatch.h"
#include "game/map/scenery_root.h"
#include "game/menu/menu_node_and_item_default_virtuals.h"
#include "game/sound/sound_cue_manager.h"
#include "game/map/map_light_step.h"
#include "sdk/dolphin/mtx/mtx_concat.h"
#include "sdk/dolphin/mtx/mtx_identity.h"
#include "sdk/dolphin/mtx/mtx_rotaxisrad.h"
#include "sdk/dolphin/mtx/mtx_scale.h"
#include "sdk/dolphin/mtx/mtx_trans.h"

#include "game/alloc.h"
#include "game/record/map_unit_effect_node.h"
#include "game/record/build_rock_state.h"
#include "game/record/build_rock_node.h"

extern u32 lbl_80367240;

extern u8 lbl_80275740[];

#pragma dont_inline off

struct SceneryRootXform {
      u8 head[0x6c];
      f32 scale;
      f32 mtx[3][4];
};

static inline SceneryRootXform* sceneryXform(void* scenery) {
    return (SceneryRootXform*)scenery;
}
#pragma push
#pragma opt_propagation off

extern "C" void fn_80129FA4(BuildRockNode* buildRock) {
    u8 buf98[0x30];
    u8 buf68[0x30];
    u8 buf38[0x30];
    u8 buf8[0x30];
    void* model;
    SceneryRootXform* root;
    f32 scale;
    ((BuildRockState*)(void*)buildRock->state)->spin = 0.0f;
    PSMTXIdentity((f32*)((BuildRockState*)(void*)buildRock->state)->mtx);
    void* scenery = fn_80040844();
    root = sceneryXform(scenery);
    {
        BuildRockState* o = (BuildRockState*)(buildRock->state);
        u8* axis = (u8*)o->axis;
        model = *(void**)o;
        PSMTXRotAxisRad((f32*)buf38, (f32*)axis, 0.0174532924f * o->spin);
    }
    PSMTXConcat((f32*)buf38, (f32*)((BuildRockState*)(void*)buildRock->state)->mtx, (f32*)((BuildRockState*)(void*)buildRock->state)->mtx);
    PSMTXTrans((f32*)buf68, (-2.5f), (-2.0f), (-2.5f));
    PSMTXConcat((f32*)((BuildRockState*)(void*)buildRock->state)->mtx, (f32*)buf68, (f32*)buf38);
    PSMTXTrans((f32*)buf68, 2.5f, 2.0f, 2.5f);
    PSMTXConcat((f32*)buf68, (f32*)buf38, (f32*)buf98);
    scale = root->scale;
    PSMTXScale((f32*)buf8, scale, scale, scale);
    PSMTXConcat((f32*)buf8, (f32*)buf98, (f32*)buf98);
    {
        BuildRockState* o2 = (BuildRockState*)(buildRock->state);
        PSMTXTrans((f32*)buf68, 5.0f * (o2->x * scale), 5.0f * (-o2->z * scale), 5.0f * (o2->y * scale));
    }
    PSMTXConcat((f32*)buf68, (f32*)buf98, (f32*)buf98);
    PSMTXConcat((f32*)(root->mtx), (f32*)buf98, (f32*)((u8*)model + 0x24));
    {
        BuildRockState* o3 = (BuildRockState*)(buildRock->state);
        f32 fall = o3->turned;
        s32 after;
        s32 before;
        before = (s32)(fall / 180.0f);
        after = (s32)((fall + o3->spin) / 180.0f);
        if (0.0f == fall || before != after) {
            fn_80147578((u8*)lbl_80275740 + 0x16f, 0x64,
                        0.5f + o3->x,
                        0.5f + o3->y, o3->z);
        }
    }
    {
        BuildRockState* o4 = (BuildRockState*)(buildRock->state);
        o4->turned = o4->turned + o4->spin;
    }
    fn_800498A4(buildRock->state->scenery, buildRock, 0);
    {
        BuildRockState* o5 = (BuildRockState*)(buildRock->state);
        fn_80147578((u8*)lbl_80275740 + 0x182, 0x64,
                    0.5f + o5->x,
                    0.5f + o5->y, o5->z);
    }
    fn_80025624((PadRecord*)lbl_80367240, 8);
    fn_8018CFA4((void*)(0x1e), 6, (void*)(2), 0, buildRock);
    {
        void* res = fn_80053AE8((u8*)lbl_80275740 + 0x165, buildRock);
        BuildRockState* o6 = (BuildRockState*)(buildRock->state);
        fn_800536B0((MapUnitEffectNode*)res, 0.5f + o6->x,
                    0.5f + o6->y, o6->z);
        *(f32*)((u8*)((MapUnitEffectNode*)res)->state + 0x18) = 0.5f;
    }
}
#pragma pop
