#ifndef SDK_DOLPHIN_OS_OSCACHE_H
#define SDK_DOLPHIN_OS_OSCACHE_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void DCEnable(void);
void DCInvalidateRange(void* addr, u32 nBytes);
void DCFlushRange(void* addr, u32 nBytes);
void DCStoreRange(void* addr, u32 nBytes);
void DCFlushRangeNoSync(void* addr, u32 nBytes);
void DCStoreRangeNoSync(void* addr, u32 nBytes);
void DCZeroRange(void* addr, u32 nBytes);
void ICInvalidateRange(void* addr, u32 nBytes);
void ICFlashInvalidate(void);
void ICEnable(void);
void __LCEnable(void);
void LCEnable(void);
void LCDisable(void);
void LCLoadBlocks(u32 a, u32 b, u32 c);
void LCStoreBlocks(u32 a, u32 b, u32 c);
u32 LCStoreData(u8* dst, u8* src, u32 len);
void LCQueueWait(u32 val);
void L2GlobalInvalidate(void);
void DMAErrorHandler(s32 error, u8* context, ...);
void __OSCacheInit(void);

#ifdef __cplusplus
}
#endif

#endif
