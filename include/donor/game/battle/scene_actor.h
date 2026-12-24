#ifndef GAME_BATTLE_SCENE_ACTOR_H
#define GAME_BATTLE_SCENE_ACTOR_H

#include <dolphin/types.h>
struct ScenePropFields;

#ifdef __cplusplus
extern "C" {
#endif

u8 fn_800E49D0(void);
void fn_800E4A78(void* outNode, void* rig);
void fn_800E4B44(void* actor);
void fn_800E4B64(void* actor);
void fn_800E4B84(void* actor);
void fn_800E4BA4(void* actor, u8 priority);
u32 fn_800E4BD8(void* p);
void fn_800E4BE0(void* actor, s32 tintLevel, f32 tintStep, s32 frames);
void fn_800E4C14(void* p, f32 v);
void fn_800E4C1C(ScenePropFields* sceneProp);
void* fn_800E4C5C(ScenePropFields* sceneProp, void* boneTag0, void* boneTag1, u8 highlight);
void fn_800E4D24(void* actor);
void fn_800E4E3C(void* actor);
void fn_800E4E5C(void* actor);
void* fn_800E4F0C(void* p, void* tag);
void* actorRootNode(void* actor);
void fn_800E4F30(ScenePropFields* sceneProp);
void fn_800E4FE8(void* actor, void* target, void* tag);
void fn_800E5044(void* p, void* q);
u32 fn_800E5068(void* p);
void* fn_800E5070(void* actor, s32 index);
void* fn_800E509C(void* owner, void* motion, void* name);
void fn_800E51A8(void* out, void* actor);
s32 fn_800E5200(void* actor, s32 clip, s32 extra);
u8 fn_800E5248(void* actor, u32 id);
s32 fn_800E5270(void* owner, void* bindingName, void* motion, s32 frame);
void fn_800E5418(u8* self, void* resourceName);
void fn_800E5600(void* actor, s32 frame, u8 stopPlaying);
void* fn_800E5674(void* actor);
u32 fn_800E5690(void* p);
void fn_800E5698(void* p, void* actor);
u32 fn_800E56BC(void* p);
u8 fn_800E56C4(void* p);
void fn_800E56CC(void* p);
void fn_800E56D8(ScenePropFields* sceneProp, u8 loop);
void fn_800E574C(void* actor, void* clipName, u8 loop, u8 compensateRoot, f32 speed, u8 useRootShift, void* blendFrames);
void fn_800E59BC(ScenePropFields* sceneProp);
void fn_800E5A4C(ScenePropFields* sceneProp);
void fn_800E5B68(ScenePropFields* sceneProp);
void fn_800E5CF8(ScenePropFields* sceneProp);
void fn_800E5DEC(void* actor);
void* fn_800E5F84(ScenePropFields* sceneProp, s16 freeFlag);
void* fn_800E6058(ScenePropFields* sceneProp, void* owner, void* config);

#ifdef __cplusplus
}
#endif

#endif
