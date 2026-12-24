#ifndef SDK_DOLPHIN_CARD_CARDOPEN_OPEN_H
#define SDK_DOLPHIN_CARD_CARDOPEN_OPEN_H

#include <dolphin/types.h>

struct CARDControlData;
struct CARDDirData;

#ifdef __cplusplus
extern "C" {
#endif

s32 __CARDIsWritable(CARDControlData* card, CARDDirData* ent);
s32 __CARDIsReadable(CARDControlData* card, CARDDirData* ent);
s32 __CARDGetFileNo(CARDControlData* card, const char* fileName, s32* pfileNo);
s32 CARDOpen(s32 chan, u8* fileName, u8* fileInfoIn);
s32 CARDClose(u8* fileInfoIn);

#ifdef __cplusplus
}
#endif

#endif
