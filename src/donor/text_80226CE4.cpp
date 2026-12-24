#pragma force_active on
#include <dolphin/types.h>
#include <dolphin/gxdata.h>
#include "sdk/trk/dolphin_trk_glue_uart.h"
#include "sdk/trk/msgbuf_read_append.h"
#include "sdk/trk/EXI2_GDEV_GCN/main_open_close.h"
#include "sdk/trk/msgbuf_buffers.h"

extern "C" {

extern "C" u8 lbl_802822F0[];
#pragma dont_inline on
#include "game/alloc.h"
#define DIRegs ((volatile u32*)0xCC006000)
s32 DVDCancelAsync(void*, void (*)(s32, void*));

#define AR_ALIGN32(p) ((u32*)(((u32)(p) + 0x1f) & ~0x1fu))
#define AR_WRITE(mram, aram) AR_DMA(mram, aram, 0)

s32 TRKTestForPacket(void);

extern "C" s32 DVDCancelAsync(void* block, void (*cb)(s32, void*));
extern "C" s32 TRKTestForPacket(void);

s32 TRKTestForPacket(void) {
    u8* msgs = lbl_802822F0;
    s32 handle;
    void* buffer;
    u8 head[0x40];
    u8 body[0x888];
    s32 result;

    if (TRKPollUART() <= 0) {
        return -1;
    }
    result = TRKGetFreeBuffer(&handle, &buffer);
    MWTRACE(4, (const char*)(msgs + 0xd0), result);
    TRKSetBufferPosition(buffer, 0);
    if (TRKReadUARTN(head, 0x40) != 0) {
        goto headFailed;
    }
    TRKAppendBuffer_ui8((u8*)buffer, head, 0x40);
    result = handle;
    s32 rest = *(u32*)head - 0x40;
    if (rest > 0) {
        MWTRACE(1, (const char*)(msgs + 0xf4), rest);
        if (TRKReadUARTN(body, *(u32*)head - 0x40) != 0) {
            goto bodyFailed;
        }
        TRKAppendBuffer_ui8((u8*)buffer, body, *(u32*)head);
    }
    goto done;
bodyFailed:
    MWTRACE(8, (const char*)(msgs + 0x110));
    TRKReleaseBuffer(result);
    result = -1;
    goto done;
headFailed:
    MWTRACE(8, (const char*)(msgs + 0x144));
    TRKReleaseBuffer(result);
    result = -1;
done:
    MWTRACE(1, (const char*)(msgs + 0x16c), result);
    return result;
}

#pragma inline_depth(1)

#pragma inline_depth(smart)

}
