#ifndef SDK_DOLPHIN_CARD_CARDCREATE_SYNC_H
#define SDK_DOLPHIN_CARD_CARDCREATE_SYNC_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

s32 CARDCreate(s32 chan, const char* name, u32 size, void* fileInfo);

#ifdef __cplusplus
}
#endif

#endif
