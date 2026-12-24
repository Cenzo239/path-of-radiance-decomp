#ifndef GAME_MENU_UNIT_LIST_LINK_COND_H
#define GAME_MENU_UNIT_LIST_LINK_COND_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_80131464(void* self, void* entryRef, u32 column);
void* fn_801314DC(void* self, s32 column);
void fn_80131524(void* self, s32 column, s32* outLeft, s32* outTop, s32* outRight, s32* outBottom);

#ifdef __cplusplus
}
#endif

#endif
