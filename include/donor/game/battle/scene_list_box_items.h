#ifndef GAME_BATTLE_SCENE_LIST_BOX_ITEMS_H
#define GAME_BATTLE_SCENE_LIST_BOX_ITEMS_H

#include <dolphin/types.h>
struct SceneListBoxFields;

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_800DC38C(void* listBox, u32 index);
s32 fn_800DC3B0(void* p);
void* fn_800DC3B8(void* p);
void* fn_800DC3C0(void* listBox);
void fn_800DC408(void* listBox, s32 index, void* text);
u32 fn_800DC44C(SceneListBoxFields* p);
void fn_800DC454(SceneListBoxFields* sceneListBox);
void fn_800DC494(SceneListBoxFields* sceneListBox, s32 index);
void fn_800DC518(void* listBox, void* text, s32 value);
void fn_800DC598(SceneListBoxFields* sceneListBox);

#ifdef __cplusplus
}
#endif

#endif
