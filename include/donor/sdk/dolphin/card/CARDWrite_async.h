#ifndef SDK_DOLPHIN_CARD_CARDWRITE_ASYNC_H
#define SDK_DOLPHIN_CARD_CARDWRITE_ASYNC_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

s32 CARDWriteAsync(u8* file, void* addr, s32 length, s32 offset, void* done);

#ifdef __cplusplus
}
#endif

#endif
