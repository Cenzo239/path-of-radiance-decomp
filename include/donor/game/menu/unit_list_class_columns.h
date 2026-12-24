#ifndef GAME_MENU_UNIT_LIST_CLASS_COLUMNS_H
#define GAME_MENU_UNIT_LIST_CLASS_COLUMNS_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void* fn_801321F4(void* self, void* entryRef, u32 column);
s32 fn_8013236C(void* self, void* entryRef, u32 column);
void* fn_80132414(void* self, s32 column);
void fn_801324A0(void* self, s32 column, s32* outLeft, s32* outTop, s32* outRight, s32* outBottom);
void* fn_801325A8(void* self, void* entryRef, u32 column);
s32 fn_80132624(void* self, void* entryRef, u32 column);
void* fn_80132688(void* self, s32 column);
void fn_801326D0(void* self, s32 column, s32* outLeft, s32* outTop, s32* outRight, s32* outBottom);

#ifdef __cplusplus
}
#endif

#endif
