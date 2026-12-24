#ifndef SDK_DOLPHIN_OS_OSREBOOT_SAVE_REGION_H
#define SDK_DOLPHIN_OS_OSREBOOT_SAVE_REGION_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void OSSetSaveRegion(u32 a, u32 b);
void OSGetSaveRegion(u32* a, u32* b);

#ifdef __cplusplus
}
#endif

#endif
