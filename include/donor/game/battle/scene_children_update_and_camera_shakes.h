#ifndef GAME_BATTLE_SCENE_CHILDREN_UPDATE_AND_CAMERA_SHAKES_H
#define GAME_BATTLE_SCENE_CHILDREN_UPDATE_AND_CAMERA_SHAKES_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void fn_800E76D0(void* p, u8 v);
void fn_800E76D8(void* p, u8 v);
void fn_800E76E0(void* scene, f32 strength);
void fn_800E77A0(void* scene, u8 secondAxis, s32 frames, f32 strength);
void fn_800E788C(void* p, void* scene);
void fn_800E78B0(void* scene, void* label);
void fn_800E78DC(void);
void fn_800E78E0(void* scene);
void fn_800E7970(void* scene);
void fn_800E79D4(void* scene);
void fn_800E7A38(void* scene, void* unusedArg);
s32 fn_800E7AD4(void* scene, void* shotName, void* shotData, u8 mirrored, u8 squashed);

#ifdef __cplusplus
}
#endif

#endif
