#ifndef GAME_SAVE_CARD_SUSPEND_SAVE_H
#define GAME_SAVE_CARD_SUSPEND_SAVE_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void fn_801E0154(void* imageRaw, void* owner);
void fn_801E047C(void* cardRaw, void* ownerRaw);
void fn_801E080C(u8** image);
void* fn_801E09B4(void* image);

#ifdef __cplusplus
}
#endif

#endif
