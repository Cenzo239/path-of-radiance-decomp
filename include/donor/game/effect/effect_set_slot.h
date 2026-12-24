#ifndef GAME_EFFECT_EFFECT_SET_SLOT_H
#define GAME_EFFECT_EFFECT_SET_SLOT_H

#include <dolphin/types.h>
struct MapUnitEffectNode;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80053658(void* node, s32 index, void* value);
void fn_8005366C(MapUnitEffectNode* node, s32 index, void* value);

#ifdef __cplusplus
}
#endif

#endif
