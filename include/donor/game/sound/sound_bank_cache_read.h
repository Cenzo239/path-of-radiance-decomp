#ifndef GAME_SOUND_SOUND_BANK_CACHE_READ_H
#define GAME_SOUND_SOUND_BANK_CACHE_READ_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

s32 soundBankReadPreferCache(void* offset, void* length);
void fn_800B4060(void);

#ifdef __cplusplus
}
#endif

#endif
