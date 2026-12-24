#ifndef GAME_SAVE_CARD_WRITE_H
#define GAME_SAVE_CARD_WRITE_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void fn_800E9B80(void* buffer, s32 length, s32 offset, s32 commentAddr, void* owner);
void fn_800E9BCC(void* node);

#ifdef __cplusplus
}
#endif

#endif
