#ifndef GAME_BATTLE_SCENE_PANEL_H
#define GAME_BATTLE_SCENE_PANEL_H

#include <dolphin/types.h>
struct ScenePanelFields;
struct ScenePlacementFields;

#ifdef __cplusplus
extern "C" {
#endif

void* fn_800DB18C(ScenePanelFields* panel, s16 freeFlag);
void fn_800DB1FC(void* window, void* caption);
void fn_800DB228(void* window);
void* fn_800DB338(ScenePanelFields* panel, void* owner, void* config);
void fn_800DB520(void);
void fn_800DB524(void);
void fn_800DB528(void);
void* fn_800DB52C(ScenePlacementFields* placement, s16 freeFlag);
void fn_800DB58C(ScenePlacementFields* scenePlacement);
s32 fn_800DB668(ScenePlacementFields* p);

#ifdef __cplusplus
}
#endif

#endif
