#ifndef GAME_EFFECT_EFFECT_UPDATE_H
#define GAME_EFFECT_EFFECT_UPDATE_H

#include <dolphin/types.h>
struct MapUnitEffectNode;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80052FB0(void* mapUnitEffect, f32* from, f32* to);
void fn_8005306C(MapUnitEffectNode* self);
void fn_80053260(MapUnitEffectNode* self);
void fn_800535B0(MapUnitEffectNode* node);

#ifdef __cplusplus
}
#endif

#endif
