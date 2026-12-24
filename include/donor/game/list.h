#ifndef GAME_LIST_H
#define GAME_LIST_H

#include <dolphin/types.h>

static inline void* listWalk(s16 n, void* node) {
    if (n >= 0) {
        while (n > 0) {
            node = *(void**)((u8*)node + 0x4);
            n--;
        }
    } else {
        while (n < 0) {
            node = *(void**)((u8*)node + 0x0);
            n++;
        }
    }
    return node;
}

static inline u8* listNode(u8* list, s32 idx) {
    s16 i = idx;
    return (u8*)listWalk(i, *(void**)(list + 0x8));
}

static inline void* listData(u8* list, s32 idx) {
    s16 i = idx;
    return *(void**)((u8*)listWalk(i, *(void**)(list + 0x8)) + 0x8);
}

static inline void* listAt(u8* list, s32 idx) {
    s16 i = idx;
    if (i < 0 || *(u32*)list <= (u32)i) {
        return 0;
    }
    return *(void**)((u8*)listWalk(i, *(void**)(list + 0x8)) + 0x8);
}

#endif
