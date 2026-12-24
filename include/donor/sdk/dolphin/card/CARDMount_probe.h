#ifndef SDK_DOLPHIN_CARD_CARDMOUNT_PROBE_H
#define SDK_DOLPHIN_CARD_CARDMOUNT_PROBE_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

s32 IsCard(u32 spec);
s32 CARDProbeEx(s32 chan, u32* memSize, u32* sectorSize);

#ifdef __cplusplus
}
#endif

#endif
