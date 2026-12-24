#ifndef GAME_SKILLOFFER_H
#define GAME_SKILLOFFER_H

#include <dolphin/types.h>

extern "C" s32 fn_80105BC0(void*, s32);
extern "C" void* fn_80105C5C(void*, u8);

static inline u8 skillUnflagged(u8* skill) {
    u8 unflagged = 0;
    if (skill[0x19] != 0 && skill[0x1a] == 0)
        unflagged = 1;
    return unflagged;
}

static inline u8 skillSpent(u8* skill) {
    if (skill[0x19] != 0)
        return skillUnflagged(skill);
    return 0;
}

static inline u8 skillOwned(void* menu, u8* skill) {
    return skill[0x19] != 0 ? fn_80105BC0(*(u8**)(*(u8**)((u8*)menu + 0x4c) + 0x18c) + 0x1c, skill[0x18]) : 0;
}

static inline u32 skillsOnOffer(void* menu) {
    u32 count = 0;
    u8* list;
    s32 i = count;
    list = *(u8**)((u8*)menu + 0x4c);
    for (; i < 0x62; i++) {
        u8* skill = (u8*)fn_80105C5C(list + 0x1bc, (u8)i);
        if (skill == 0 || skill[0x19] == 0)
            continue;
        if (skillOwned(menu, skill) || skillSpent(skill))
            continue;
        count++;
    }
    return count;
}

static inline u32 skillsSpentCount(void* menu) {
    u32 count = 0;
    u8* list;
    s32 i = count;
    list = *(u8**)((u8*)menu + 0x4c);
    for (; i < 0x62; i++) {
        u8* skill = (u8*)fn_80105C5C(list + 0x1bc, (u8)i);
        if (skill == 0 || skill[0x19] == 0)
            continue;
        if (skillOwned(menu, skill) || !skillSpent(skill))
            continue;
        count++;
    }
    return count;
}

#endif
