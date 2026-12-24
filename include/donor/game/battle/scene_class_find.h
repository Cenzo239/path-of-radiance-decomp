#ifndef GAME_BATTLE_SCENE_CLASS_FIND_H
#define GAME_BATTLE_SCENE_CLASS_FIND_H

#include <dolphin/types.h>
struct SceneEffectBaseFields;

#ifdef __cplusplus
extern "C" {
#endif

u8 fn_800E7C80(SceneEffectBaseFields* p);
void fn_800E7C88(SceneEffectBaseFields* p);
void fn_800E7C94(void* pane, void* name, s32 fadeState, f32 fadeStep);
void fn_800E7D10(void* pane, void* name);
void* fn_800E7DA4(void* pane, void* name);
void* fn_800E7DF8(void* pane, void* name);
void* fn_800E7E4C(void* pane, void* name);
void* fn_800E7EA0(void* pane);
void* fn_800E7F60(void* pane, void* name);
void* fn_800E7FB4(void* pane, void* name);
void* fn_800E8008(void* pane, void* name);
void* fn_800E805C(void* pane, void* className, void* objectName);
void* fn_800E80D8(void* pane, void* className, void* objectName);
void fn_800E8154(void* pane, void* resource);

#ifdef __cplusplus
}
#endif

#endif
