#ifndef GAME_MAP_SCENERY_FLAGS_H
#define GAME_MAP_SCENERY_FLAGS_H

#include <dolphin/types.h>
struct SceneryEntry;
struct SceneryColour;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80049BD4(SceneryEntry* sceneryEntry, u8 enable);
void fn_80049C30(SceneryEntry* sceneryEntry, u8 enable);
void fn_80049C8C(SceneryEntry* sceneryEntry, u8 enable);
void fn_80049CB4(void* scenery, SceneryColour* sceneryColour);

#ifdef __cplusplus
}
#endif

#endif
