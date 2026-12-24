#ifndef GAME_BATTLE_BATTLE_EVENT_PUSH_H
#define GAME_BATTLE_BATTLE_EVENT_PUSH_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void fn_80033E90(void* queue, u8 button);
u8 fn_80033F18(void* queue, u8 eventCode);
void fn_80034068(void* queue, u8 eventCode, s8 value);

#ifdef __cplusplus
}
#endif

#endif
