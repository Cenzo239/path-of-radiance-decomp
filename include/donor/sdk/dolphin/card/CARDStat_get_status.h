#ifndef SDK_DOLPHIN_CARD_CARDSTAT_GET_STATUS_H
#define SDK_DOLPHIN_CARD_CARDSTAT_GET_STATUS_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

s32 CARDGetStatus(s32 chan, s32 fileNo, u8* out);

#ifdef __cplusplus
}
#endif

#endif
