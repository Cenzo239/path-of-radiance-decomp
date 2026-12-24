#ifndef GAME_MAP_SCENERY_RENDER_UPDATE_H
#define GAME_MAP_SCENERY_RENDER_UPDATE_H

#include <dolphin/types.h>
struct Scenery;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80040B78(void* scenery, void* name);
void fn_80040DA4(Scenery* scenery);
void fn_80040F90(void* scenery);

#ifdef __cplusplus
}
#endif

#endif
