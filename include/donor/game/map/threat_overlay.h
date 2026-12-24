#ifndef GAME_MAP_THREAT_OVERLAY_H
#define GAME_MAP_THREAT_OVERLAY_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_800FCF74(void* actor, s32 maxEnemies);
void fn_800FD774(void* actor);
void fn_800FDDBC(s32 col, s32 row, s32 minRange, s32 distance, void* channel);
void fn_800FDF38(s32 col, s32 row, u8* path, void* channel, u16 value);

#ifdef __cplusplus
}
#endif

#endif
