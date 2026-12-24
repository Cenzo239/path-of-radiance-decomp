#ifndef SDK_DOLPHIN_AR_AR_INIT_H
#define SDK_DOLPHIN_AR_AR_INIT_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void ARStartDMA(u32 type, u32 mainmem, u32 aram, u32 length);
u32 ARAlloc(u32 size);
u32 ARInit(u32* blockLengths, u32 blockCount);

#ifdef __cplusplus
}
#endif

#endif
