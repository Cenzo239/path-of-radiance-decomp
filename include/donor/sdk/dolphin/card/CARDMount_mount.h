#ifndef SDK_DOLPHIN_CARD_CARDMOUNT_MOUNT_H
#define SDK_DOLPHIN_CARD_CARDMOUNT_MOUNT_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void __CARDMountCallback(s32 chan, s32 result);
s32 CARDMountAsync(s32 chan, void* work, void* detached, void* attached);
void DoUnmount(s32 chan, s32 result);

#ifdef __cplusplus
}
#endif

#endif
