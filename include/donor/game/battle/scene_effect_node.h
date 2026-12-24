#ifndef GAME_BATTLE_SCENE_EFFECT_NODE_H
#define GAME_BATTLE_SCENE_EFFECT_NODE_H

#include <dolphin/types.h>
struct SceneEffectBaseFields;

#ifdef __cplusplus
extern "C" {
#endif

void fn_800DF584(void* node, void* arg);
void fn_800DF5E0(void* p);
void fn_800DF60C(void* p);
void fn_800DF638(void* node, void*);
void fn_800DF664(void* p);
void fn_800DF670(void* p);
void fn_800DF67C(void* node, void* name);
u8 fn_800DF6A8(void* p);
s32 fn_800DF6B0(SceneEffectBaseFields* p);
void fn_800DF6B8(void* p, void* node);
void fn_800DF6DC(void* p, void* node);
void fn_800DF700(void* p, void* node);
void* fn_800DF724(void* node, s16 freeFlag);

#ifdef __cplusplus
}
#endif

#endif
