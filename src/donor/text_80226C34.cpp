#include <dolphin/types.h>
#include <dolphin/gxdata.h>
#include "sdk/trk/nubevent_construct.h"
#include "sdk/trk/nubevent_post.h"
#include "sdk/trk/serpoll_test_packet.h"
#include "sdk/trk/msgbuf_buffers.h"

extern "C" {

extern "C" u8 gTRKFramingState[];
#pragma dont_inline on
#include "game/alloc.h"
#define DIRegs ((volatile u32*)0xCC006000)
s32 DVDCancelAsync(void*, void (*)(s32, void*));

#define AR_ALIGN32(p) ((u32*)(((u32)(p) + 0x1f) & ~0x1fu))
#define AR_WRITE(mram, aram) AR_DMA(mram, aram, 0)

void TRKGetInput(void);

extern "C" s32 DVDCancelAsync(void* block, void (*cb)(s32, void*));
extern "C" void TRKProcessInput(s32 arg);
extern "C" void TRKGetInput(void);

void TRKProcessInput(s32 arg) {
    u32 msg[3];

    TRKConstructEvent(msg, 2);
    *(s32*)gTRKFramingState = -1;
    msg[2] = (u32)arg;
    TRKPostEvent(msg);
}

void TRKGetInput(void) {
    u32 msg[3];
    s32 which = TRKTestForPacket();

    if (which == -1) {
        return;
    }
    TRKGetBuffer(which);
    TRKConstructEvent(msg, 2);
    *(s32*)gTRKFramingState = -1;
    msg[2] = which;
    TRKPostEvent(msg);
}

#pragma inline_depth(1)

#pragma inline_depth(smart)

}
