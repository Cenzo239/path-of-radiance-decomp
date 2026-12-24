#pragma force_active on
#include <dolphin/types.h>
#include <dolphin/gxdata.h>
#include "sdk/trk/EXI2_GDEV_GCN/main_open_close.h"

extern "C" {

extern "C" u8 gTRKFramingState[];
#pragma dont_inline on
#include "game/alloc.h"
#define DIRegs ((volatile u32*)0xCC006000)
s32 DVDCancelAsync(void*, void (*)(s32, void*));

#define AR_ALIGN32(p) ((u32*)(((u32)(p) + 0x1f) & ~0x1fu))
#define AR_WRITE(mram, aram) AR_DMA(mram, aram, 0)

s32 TRKInitializeSerialHandler(void);

extern "C" s32 DVDCancelAsync(void* block, void (*cb)(s32, void*));
extern "C" s32 TRKInitializeSerialHandler(void);

s32 TRKInitializeSerialHandler(void) {
    *(s32*)gTRKFramingState = -1;
    *(s32*)(gTRKFramingState + 0x8) = 0;
    *(s32*)(gTRKFramingState + 0xc) = 0;
    MWTRACE(1, "TRK_Packet_Header \t    %ld bytes\n", 0x40);
    MWTRACE(1, "TRK_CMD_ReadMemory     %ld bytes\n", 0x40);
    MWTRACE(1, "TRK_CMD_WriteMemory    %ld bytes\n", 0x40);
    MWTRACE(1, "TRK_CMD_Connect \t    %ld bytes\n", 0x40);
    MWTRACE(1, "TRK_CMD_ReplyAck\t    %ld bytes\n", 0x40);
    MWTRACE(1, "TRK_CMD_ReadRegisters\t%ld bytes\n", 0x40);
    return 0;
}

#pragma inline_depth(1)

#pragma inline_depth(smart)

}
