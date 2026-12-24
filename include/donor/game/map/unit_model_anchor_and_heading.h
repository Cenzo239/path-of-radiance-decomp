#ifndef GAME_MAP_UNIT_MODEL_ANCHOR_AND_HEADING_H
#define GAME_MAP_UNIT_MODEL_ANCHOR_AND_HEADING_H

#include <dolphin/types.h>
struct Unit;

#ifdef __cplusplus
extern "C" {
#endif

void fn_8004BD1C(void* unit, void* out, float scale);
float fn_8004BDA8(Unit* unit, float x, float y);
float fn_8004BE18(Unit* from, Unit* unit);

#ifdef __cplusplus
}
#endif

#endif
