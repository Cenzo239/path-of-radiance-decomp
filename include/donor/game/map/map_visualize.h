#ifndef GAME_MAP_MAP_VISUALIZE_H
#define GAME_MAP_MAP_VISUALIZE_H

#include <dolphin/types.h>
struct MapVisualizeNode;

#ifdef __cplusplus
extern "C" {
#endif

void fn_800AA134(void);
void fn_800AA15C(void);
s32 fn_800AA188(void);
void fn_800AA1CC(void);
void fn_800AA208(void);
void fn_800AA244(void);
s32 fn_800AA268(MapVisualizeNode* p);
void fn_800AA27C(MapVisualizeNode* p);
void* fn_800AA288(void* scenery);

#ifdef __cplusplus
}
#endif

#endif
