#ifndef GAME_EFFECT_EFFECT_LIST_H
#define GAME_EFFECT_EFFECT_LIST_H

#include <dolphin/types.h>
struct MapUnitEffectNode;
struct EffectSearch;

#ifdef __cplusplus
extern "C" {
#endif

void fn_800536B0(MapUnitEffectNode* mapUnitEffect, float x, float y, float z);
void fn_800536CC(MapUnitEffectNode* node, void* unit);
void fn_800536D8(MapUnitEffectNode* node, void* unit);
void fn_800536E4(MapUnitEffectNode* node, EffectSearch* effectSearch);
void* fn_800536FC(s16 id);
void fn_80053750(MapUnitEffectNode* node, EffectSearch* effectSearch);
void fn_8005376C(void);
u32 fn_800537E8(void);

#ifdef __cplusplus
}
#endif

#endif
