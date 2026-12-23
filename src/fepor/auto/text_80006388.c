/* Functions from 0x80006264 to 0x80011968, found by decomp-toolkit. */
#include "common.h"
#include "process.h"

typedef struct {
    void *unk0;
    void *unk4;
    s32 unk8;
} Struct_8000B090;

extern s32 lbl_802AEE20[5]; // array of 5 pointers
extern f64 lbl_80368C28;    // global float constant
extern u16 jumptable_80283AE8[];

#pragma optimization_level 2
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma optimization_level reset

#pragma opt_unroll off

#pragma global_optimizer reset

#pragma global_optimizer on
#pragma opt_strength_reduction on

#pragma optimization_level 3
typedef struct {
    u8 *src;
    u8 *dst;
    void (*done)(s32, void *, void *);
    s32 arg;
} LzRequest;

static inline s32 LzSize(u8 *p) {
    s32 size = p[1] + ((p[2] << 8) & 0xFF00);
    size += (p[3] << 16) & 0xFF0000;
    return size;
}
static inline s32 LzOffset(u8 b0, u8 b1) {
    s32 o = (b0 & 0xF) << 8;
    o += b1;
    return o;
}
/* Decompression thread: unpack each queued LZ77 block (type 0x10), then call its callback. */
void fn_80006388(void) {
    s32 OSDisableInterrupts(void);
    void OSDisableScheduler(void);
    void OSEnableScheduler(void);
    void OSRestoreInterrupts(s32);
    void OSSleepThread(void *);
    void OSWakeupThread(void *);
    extern LzRequest lbl_802A51C0[];
    extern s8 lbl_80367130;
    extern s8 lbl_80367131;
    extern s32 lbl_80367138;
    s8 bitCount;
    s32 enabled;
    s8 flags;
    u8 *src;
    u8 *dst;
    u8 *start;
    u8 *back;
    s32 size;
    s32 i;
    s32 len;
    s32 b0;
    s32 b1;

    while (1) {
        while (lbl_80367130 != lbl_80367131) {
            bitCount = 0;
            src = lbl_802A51C0[lbl_80367130].src;
            dst = lbl_802A51C0[lbl_80367130].dst;
            start = dst;
            if (*src == 0x10) {
                size = LzSize(src);
                src += 4;
                for (;;) {
                    if (size == dst - start) break;
                    if (bitCount == 0) {
                        flags = *src++;
                        bitCount = 8;
                    }
                    if (flags >= 0) {
                        *dst++ = *src++;
                    } else {
                        b0 = *src++;
                        b1 = *src++;
                        len = (b0 >> 4) + 3;
                        back = dst - LzOffset(b0, b1) - 1;
                        for (i = 0; i < len; i++) {
                            *dst++ = *back++;
                        }
                    }
                    bitCount--;
                    flags <<= 1;
                }
            }
            if (lbl_802A51C0[lbl_80367130].done != NULL) {
                enabled = OSDisableInterrupts();
                OSDisableScheduler();
                lbl_802A51C0[lbl_80367130].done(lbl_802A51C0[lbl_80367130].arg, lbl_802A51C0[lbl_80367130].src,
                                                lbl_802A51C0[lbl_80367130].dst);
                OSEnableScheduler();
                OSRestoreInterrupts(enabled);
            }
            lbl_80367130 = (lbl_80367130 + 1) & 0x1F;
        }
        OSWakeupThread(&lbl_80367138);
        OSSleepThread(&lbl_80367138);
    }
}
#pragma optimization_level reset
