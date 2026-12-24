#ifndef SDK_DOLPHIN_CARD_CARDSTAT_SET_STATUS_ASYNC_H
#define SDK_DOLPHIN_CARD_CARDSTAT_SET_STATUS_ASYNC_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

s32 CARDSetStatusAsync(s32 chan, s32 slot, u8* stat, void* done);

#ifdef __cplusplus
}
#endif

#endif
