#pragma force_active on
#include <dolphin/types.h>
#include <dolphin/gxdata.h>

extern "C" {

#pragma dont_inline on
#include "game/alloc.h"
s32 TRKTerminateSerialHandler(void);
#define DIRegs ((volatile u32*)0xCC006000)
s32 DVDCancelAsync(void*, void (*)(s32, void*));

#define AR_ALIGN32(p) ((u32*)(((u32)(p) + 0x1f) & ~0x1fu))
#define AR_WRITE(mram, aram) AR_DMA(mram, aram, 0)

extern "C" s32 DVDCancelAsync(void* block, void (*cb)(s32, void*));
extern "C" s32 TRKTerminateSerialHandler(void);

s32 TRKTerminateSerialHandler(void) { return 0; }

#pragma inline_depth(1)

#pragma inline_depth(smart)

}
