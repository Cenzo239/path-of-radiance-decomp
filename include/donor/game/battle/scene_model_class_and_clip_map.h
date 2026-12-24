#ifndef GAME_BATTLE_SCENE_MODEL_CLASS_AND_CLIP_MAP_H
#define GAME_BATTLE_SCENE_MODEL_CLASS_AND_CLIP_MAP_H

#include <dolphin/types.h>
struct ActorNode;
struct SceneModelClassFields;

#ifdef __cplusplus
extern "C" {
#endif

s32 strIsEmpty(void* str);
s32 fn_800DDAA4(void* modelClass, void* key);
void fn_800DDAE0(void* modelClass, void* clipName, void* stem);
void* fn_800DDB94(void* scene, void* name);
void* fn_800DDC04(void* scene, void* name);
void fn_800DDC2C(void* modelClass, ActorNode* actor);
void* fn_800DDC90(SceneModelClassFields* sceneModelClass);
void* fn_800DDD08(u8* scene, s16 del);
void* fn_800DDE28(void* modelClass, void* pane, void* config);
void* fn_800DE4F0(void* modelClass, void* owner, void* label, void* stem);
void* fn_800DE99C(void* str, s16 freeFlag);
void fn_800DE9FC(void** iter);
void fn_800DEF00(void* tree);
void fn_800DEF4C(u8* tree, const u8* less, void* alloc);
void* fn_800DEF6C(void* treePtr, void* parent, u8 onLeft, u8 remember, const void* entry);

#ifdef __cplusplus
}
#endif

#endif
