#ifndef GAME_TEXT_MESSAGE_SLOTS_H
#define GAME_TEXT_MESSAGE_SLOTS_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void fn_8000D864(u32 slot, u8* text);
u8* fn_8000D8BC(u32 slot, s32 value);

#ifdef __cplusplus
}
#endif

#endif
