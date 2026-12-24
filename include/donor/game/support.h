#ifndef GAME_SUPPORT_H
#define GAME_SUPPORT_H

#include <dolphin/types.h>

static inline u8 personSupportCount(u8* person) {
    u8* list = *(u8**)(person + 0x50);
    return list == 0 ? 0 : (u8)*(u32*)(list + 4);
}

static inline u8* personSupportPartner(u8* person, s32 i) {
    return *(u8**)(*(u8**)(person + 0x50) + i * 8 + 8);
}

static inline s8 unitSupportIndex(u8* unit, u8* person) {
    u8* mine = *(u8**)(unit + 0x188);
    for (s32 i = 0; i < personSupportCount(mine); i++) {
        if (personSupportPartner(*(u8**)(unit + 0x188), i) == person) return i;
    }
    return -1;
}

#endif
