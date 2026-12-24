#ifndef DOLPHIN_WGPIPE_H
#define DOLPHIN_WGPIPE_H

#include <dolphin/types.h>

typedef union {
    volatile u8 u8;
    volatile s8 s8;
    volatile u16 u16;
    volatile s16 s16;
    volatile u32 u32;
    volatile s32 s32;
    volatile f32 f32;
} PPCWGPipe;

volatile PPCWGPipe GXWGFifo : 0xCC008000;

#endif
