#ifndef GAME_BATTLE_SCENE_TWEEN_H
#define GAME_BATTLE_SCENE_TWEEN_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_800DF258(void* entry, void* name);
s32 fn_800DF298(void* entry, void* key);
void fn_800DF2D8(void* tween);
void fn_800DF410(void* src, void* dst);
void fn_800DF41C(void* p, void* dst1, void* dst2, f32);
void fn_800DF430(void* src, void* dest);
void fn_800DF44C(void* tween, f32 x, f32 y, f32 z, s32 frames);
void fn_800DF478(void* tween, f32 x, f32 y, f32 z);

#ifdef __cplusplus
}
#endif

#endif
