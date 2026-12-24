#ifndef FE9_MUSYX_ADSR_H
#define FE9_MUSYX_ADSR_H

#include <dolphin/types.h>

typedef struct ADSR_VARS {
    u8 mode;
    u8 state;
    u32 cnt;
    s32 currentVolume;
    s32 currentIndex;
    s32 currentDelta;
    union {
        struct {
            u32 aTime;
            u32 dTime;
            u16 sLevel;
            u32 rTime;
            u16 cutOff;
            u8 aMode;
        } dls;
        struct {
            u32 aTime;
            u32 dTime;
            u16 sLevel;
            u32 rTime;
        } linear;
    } data;
} ADSR_VARS;

#endif
