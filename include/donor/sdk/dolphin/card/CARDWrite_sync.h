#ifndef SDK_DOLPHIN_CARD_CARDWRITE_SYNC_H
#define SDK_DOLPHIN_CARD_CARDWRITE_SYNC_H

#include <dolphin/types.h>

struct CARDFileInfoData;

#ifdef __cplusplus
extern "C" {
#endif

s32 CARDWrite(CARDFileInfoData* fileInfo, void* buf, s32 length, s32 offset);

#ifdef __cplusplus
}
#endif

#endif
