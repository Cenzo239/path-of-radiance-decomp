#ifndef GAME_MAP_SCENERY_VISIBILITY_H
#define GAME_MAP_SCENERY_VISIBILITY_H

#include <dolphin/types.h>
struct SceneryEntry;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80049B1C(SceneryEntry* sceneryEntry, u8 enable);
void fn_80049B78(SceneryEntry* sceneryEntry, u8 enable);

#ifdef __cplusplus
}
#endif

#endif
