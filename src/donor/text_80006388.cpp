#pragma force_active on
#include <dolphin/types.h>
#include "sdk/dolphin/os/OSInterrupt_enable.h"
#include "sdk/dolphin/os/OSThread_scheduler.h"

extern "C" void OSWakeupThread(void* queue);
extern "C" void OSSleepThread(void* queue);

extern u8 lbl_802A51C0[];
extern "C" void fn_80006388();
extern u8 lbl_80367138;
extern s8 lbl_80367131;
extern s8 lbl_80367130;

#include "game/alloc.h"

extern "C" {

#pragma dont_inline off

struct TexJob {
    u8* src;
    u8* dst;
    void (*done)(u32 arg, u8* src, u8* dst);
    u32 arg;
};

#define gTexJobs ((TexJob*)lbl_802A51C0)

static inline void lzDecode(u8* src, u8* dst) {
    u8* start = dst;
    s8 bits = 0;
    s8 flags;
    s32 i;
    u8* from;
    s32 len;
    s32 dist;
    s32 size;
    u8 hi;

    if (*src == 0x10) {
        size = src[1] + ((u8)src[2] << 8);
        size += (u8)src[3] << 16;

        src += 4;
        for (;;) {
            if (size == dst - start) {
                break;
            }
            if (bits == 0) {
                flags = *src++;
                bits = 8;
            }
            if (flags >= 0) {
                *dst++ = *src++;
            } else {
                hi = *src++;
                len = (hi >> 4) + 3;
                dist = (hi & 0xf) << 8;
                dist += *src++;
                from = dst - dist - 1;
                for (i = 0; i < len; i++) {
                    *dst++ = *from++;
                }
            }
            bits--;
            flags <<= 1;
        }
    }
}

void fn_80006388() {
    for (;;) {
        while (lbl_80367130 != lbl_80367131) {
            TexJob* job = &gTexJobs[lbl_80367130];
            lzDecode(job->src, job->dst);
            if (gTexJobs[lbl_80367130].done != 0) {
                u32 level = OSDisableInterrupts();

                OSDisableScheduler();
                gTexJobs[lbl_80367130].done(gTexJobs[lbl_80367130].arg,
                                                gTexJobs[lbl_80367130].src,
                                                gTexJobs[lbl_80367130].dst);
                OSEnableScheduler();
                OSRestoreInterrupts(level);
            }
            lbl_80367130 = (lbl_80367130 + 1) & 0x1f;
        }
        OSWakeupThread(&lbl_80367138);
        OSSleepThread(&lbl_80367138);
    }
}

void fn_8000A388(u32 key, void (*callback)(void*, void*), void* arg);

}
