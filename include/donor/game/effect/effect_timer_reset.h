#ifndef GAME_EFFECT_EFFECT_TIMER_RESET_H
#define GAME_EFFECT_EFFECT_TIMER_RESET_H

#include <dolphin/types.h>
struct MapUnitShootNode;
struct MapUnitEffectNode;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80052F90(MapUnitShootNode* node);
u32 fn_80052F9C(MapUnitEffectNode* node);

#ifdef __cplusplus
}
#endif

#endif
