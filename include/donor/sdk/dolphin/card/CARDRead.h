#ifndef SDK_DOLPHIN_CARD_CARDREAD_H
#define SDK_DOLPHIN_CARD_CARDREAD_H

#include <dolphin/types.h>

struct CARDControlData;
struct CARDFileInfoData;

#ifdef __cplusplus
extern "C" {
#endif

s32 __CARDSeek(CARDFileInfoData* fileInfo, s32 length, s32 offset, CARDControlData** pcard);
s32 CARDRead(CARDFileInfoData* fileInfo, void* buf, s32 length, s32 offset);

#ifdef __cplusplus
}
#endif

#endif
