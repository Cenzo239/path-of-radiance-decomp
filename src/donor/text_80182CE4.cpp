#include <dolphin/types.h>
typedef struct Team Team;

struct FighterSetup {
    u32 w0;
    u32 w1;
    u32 w2;
    u32 w3;
};

extern "C" u8 fn_80015610(void*, Team*);
extern "C" s32 fn_8001D500(void*);
extern "C" void* fn_80037BBC(void*, s32);
extern "C" s32 fn_80037E00(void*);
extern "C" s32 fn_8009339C(void*, void*);
#include "game/alloc.h"
#include "game/battle_record.h"
#include "game/action_record.h"
#include "game/unit_record.h"

extern "C" s32 fn_80182CE4(Unit* unit);
extern "C" void fn_801A6F34(void*, s32);
extern "C" void fn_801A7A68(Battle*, void*, void*);

extern u8 lbl_80278B98[];
extern u8 lbl_80278BA8[];
struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();
extern ActionData lbl_802EF4C8;
extern Battle lbl_80330EAC;

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on
extern "C" void fn_8017A4CC(void* stream, unsigned long long v);
#pragma dont_inline on
extern "C" unsigned long long fn_8017A860(void* byteCursor);
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

static inline s8 unitStrongestSlot(void* unit) {
    s8 pick = -1;
    s32 best = 0;
    s32 i = best;
    void* slot;
    do {
        slot = fn_80037BBC(unit, i);
        if (*(void**)slot == 0)
            break;
        if ((u8)fn_8009339C(unit, *(void**)slot) != 0) {
            if ((u8)best < (u8)fn_8001D500(slot)) {
                best = fn_8001D500(slot);
                pick = (s8)i;
            }
        }
        i++;
    } while (i < 4);
    return pick;
}

extern "C" s32 fn_80182CE4(Unit* unit) {
    FighterSetup theirs;
    FighterSetup ours;
    Unit* other;
    other = (Unit*)lbl_802EF4C8.actor;
    if ((u8)fn_80015610((void*)unit->team, (Team*)other->team) != 1) {
        return 0;
    }
    theirs = *(FighterSetup*)lbl_80278B98;
    *(void**)&theirs = (u8*)other;
    *(u8*)((u8*)&theirs + 0x4) = *(u8*)&other->col;
    *(u8*)((u8*)&theirs + 0x5) = *(u8*)&other->row;
    *(s8*)((u8*)&theirs + 0x6) = unitStrongestSlot(other);
    ours = *(FighterSetup*)lbl_80278BA8;
    *(void**)&ours = unit;
    *(u8*)((u8*)&ours + 0x4) = *(u8*)&unit->col;
    *(u8*)((u8*)&ours + 0x5) = *(u8*)&unit->row;
    *(u8*)((u8*)&ours + 0x6) = fn_80037E00(unit);
    fn_801A7A68((Battle*)((u8*)&lbl_80330EAC), &theirs, &ours);
    fn_801A6F34((u8*)&lbl_80330EAC, 0xf);
    return (((lbl_80330EAC.sides[0].attack - lbl_80330EAC.sides[1].defence) *
             ((lbl_80330EAC.sides[0].battleHit != 0) ? 1 : 0)) > 0)
               ? 1
               : 0;
}
#pragma dont_inline off
