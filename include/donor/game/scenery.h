#ifndef GAME_SCENERY_H
#define GAME_SCENERY_H

#include <dolphin/types.h>

#include "game/record/scenery_class.h"
#include "game/record/scenery_entry.h"
#include "game/record/scenery.h"

static inline bool sceneryAnimates(const u32 flags) {
    if (flags & 0x10) return false;
    if (flags & 0x800) return true;
    if (flags & 0x1000) return true;
    return false;
}

static inline bool sceneryCovers(SceneryEntry* e, s32 col, s32 row) {
    if (col >= e->left && col <= e->right && row >= e->top && row <= e->bottom) {
        return true;
    }
    return false;
}

static inline SceneryEntry* sceneryFindCovering(Scenery* sc, s32 col, s32 row, u32 avoid, u32 need) {
    for (s32 i = sc->entryCount - 1; i >= 0; i--) {
        u32 flags = sc->entries[i].cls->flags;
        if ((flags & avoid) == 0 && (need == 0 || (need & flags) == need)
            && sceneryCovers(&sc->entries[i], col, row)) {
            return &sc->entries[i];
        }
    }
    return 0;
}

static inline u8 dirBit(s32 k) {
    switch (k) {
    case 0:
        return 1;
    case 1:
        return 2;
    case 2:
        return 4;
    case 3:
        return 8;
    default:
        return 0x10;
    }
}

static inline s32 dirStepX(u8 dir) {
    switch (dir) {
    case 1:
        return -1;
    case 2:
        return 1;
    default:
        return 0;
    }
}

static inline s32 dirStepY(u8 dir) {
    switch (dir) {
    case 4:
        return 1;
    case 8:
        return -1;
    default:
        return 0;
    }
}

static inline bool sceneryFrozen(const u32 flags) {
    if (flags & 0x10) return false;
    if (flags & 0x100000) return true;
    return false;
}

static inline u8 sceneryIdle(SceneryEntry* e) {
    return (e->b2 & 3) == 0;
}

#endif
