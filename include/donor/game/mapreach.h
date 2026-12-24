#ifndef GAME_MAPREACH_H
#define GAME_MAPREACH_H

#include <dolphin/types.h>
#include "game/macros.h"

static inline void mapMarkReach(u8* map, s8 cx, s8 cy, s8 radius) {
    for (s8 row = 0; row < *(s32*)(map + 4); row++) {
        for (s8 col = 0; col < *(s32*)map; col++) {
            if (ABS(col - cx) + ABS(row - cy) <= radius) {
                map[0x200d + row * 0x40 + col] = 1;
            }
        }
    }
}

#endif
