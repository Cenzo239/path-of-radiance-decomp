#ifndef SDK_DOLPHIN_CARD_CARDSTATEX_H
#define SDK_DOLPHIN_CARD_CARDSTATEX_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

s32 CARDSetStatus(s32 chan, s32 fileNo, void* stat);
s32 __CARDGetStatusEx(s32 chan, s32 fileNo, void* out);

#ifdef __cplusplus
}
#endif

#endif
