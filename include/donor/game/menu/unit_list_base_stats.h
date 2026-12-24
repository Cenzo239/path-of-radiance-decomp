#ifndef GAME_MENU_UNIT_LIST_BASE_STATS_H
#define GAME_MENU_UNIT_LIST_BASE_STATS_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void* fn_80131C78(void* self, void* entryRef, u32 column);
s32 fn_80131F70(void* self, void* entryRef, u32 column);
void* fn_80132018(void* self, u32 column);
void fn_801320B8(void* self, u32 column, s32* outLeft, s32* outTop, s32* outRight, s32* outBottom);

#ifdef __cplusplus
}
#endif

#endif
