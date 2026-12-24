#ifndef GAME_RESIDENT_H
#define GAME_RESIDENT_H

#include <dolphin/types.h>

extern u8* lbl_80366DC0;

#define RES_DATA(h) ((h) + 0x20)
#define RES_RELOCS(h) ((h) + (*(u32*)((h) + 0x4) & ~3) + 0x20)
#define RES_SYMBOLS(h) (RES_RELOCS(h) + *(u32*)((h) + 0x8) * 4)
#define RES_NAMES(h) (RES_SYMBOLS(h) + (*(u32*)((h) + 0xc) * 8 + *(u32*)((h) + 0x10) * 8))

static inline u8 residentStampMatches(u8* h, u8* stamp) {
    s32 i;

    for (i = 0; i < 7; i++) {
        if ((s8)h[0x18 + i] != (s8)stamp[i]) {
            return 0;
        }
    }
    return 1;
}

static inline u8 residentStampIs(u8* h) {
    return residentStampMatches(h, lbl_80366DC0);
}

static inline u8* residentHeaderOf(u8* p) {
    u8* res = p;
    u8* stamp = lbl_80366DC0;

    if (residentStampMatches(p, stamp)) {
        return res;
    }
    res = p - 0x20;
    if (residentStampMatches(res, stamp)) {
        return res;
    }
    return 0;
}

#endif
