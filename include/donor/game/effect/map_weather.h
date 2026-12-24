#ifndef GAME_EFFECT_MAP_WEATHER_H
#define GAME_EFFECT_MAP_WEATHER_H

#include <dolphin/types.h>
struct MapWeatherRootNode;

#ifdef __cplusplus
extern "C" {
#endif

void* fn_80123BA8(void);
void fn_80123BE8(void);
void fn_80123BEC(MapWeatherRootNode* mapWeatherRoot);
void fn_80123C2C(void* node);
void fn_80123CA0(void* node);
void fn_80123CFC(void* node);

#ifdef __cplusplus
}
#endif

#endif
