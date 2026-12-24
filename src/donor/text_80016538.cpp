#pragma force_active on
#include <dolphin/types.h>
#include "game/team_record.h"
#include "game/unit.h"
#include "game/title/title_resources.h"
#include "game/unit/team_list.h"
#include "game/unit/team_relation.h"
#include "game/unit/units_anim_preload.h"
#include "game/unit/unit_init.h"

extern "C" {

extern "C" int  ConsolePrintf(const char* fmt, ...);
#include "game/alloc.h"
#include "game/unit_record.h"
extern "C" u8 fn_8003C830(void*, void*);

extern Teams lbl_802CA264;
extern u8   lbl_802B14E4[];
extern u8   lbl_802680A8[];

#pragma dont_inline off

#pragma opt_loop_invariants off

static inline void dumpNamedUnit(Unit* unit, void* nameId) {
    u8 a;
    s8 b;
    s8 c;
    u32 v;

    v = unit->flags;
    c = unit->row;
    b = unit->col;
    a = unit->id;
    ConsolePrintf((const char*)(lbl_802680A8 + 0x3b), a, (s32)b, (s32)c, v, fn_800A8A88(nameId));
}

void fn_80016538(void) {
    s32 i;
    Unit* unit;
    i = 0;
    while (i < 8) {
        u32* team = (u32*)&lbl_802CA264 + i * 3;
        s32 n = fn_80015680(team);
        ConsolePrintf((const char*)(lbl_802680A8 + 0x23), i, n);
        unit = (Unit*)((u8*)*team);
        while (unit) {
            void* nameId = (void*)unit->person;
            if (nameId) {
                dumpNamedUnit(unit, nameId);
            } else {
                s8 b2 = unit->col;
                s8 c2 = unit->row;
                u8 a2 = unit->id;
                u32 flags2 = unit->flags;
                ConsolePrintf((const char*)(lbl_802680A8 + 0x59), a2, (s32)b2, (s32)c2, flags2);
            }
            unit = unit->next;
        }
        i++;
    }
}
#pragma opt_loop_invariants reset

#pragma dont_inline off

static inline void unitsReadAllImpl(void* stream) {
    u8* units;
    s32 i;
    s32 m;
    u8* teams;
    s32 j;
    u8* team4;
    u8* init;
    u8* loaded;
    s32 k;
    u8* teamBase;

    fn_8001594C((void*)((u8*)lbl_802CA264.teams), 0);
    fn_8001594C((void*)((u8*)&lbl_802CA264.teams[1]), 1);
    fn_8001594C((void*)((u8*)&lbl_802CA264.teams[2]), 2);
    fn_8001594C((void*)((u8*)&lbl_802CA264.teams[3]), 3);
    team4 = (u8*)&lbl_802CA264.teams[4];
    fn_8001594C(team4, 4);
    fn_8001594C((void*)((u8*)&lbl_802CA264.teams[5]), 5);
    fn_8001594C((void*)((u8*)&lbl_802CA264.teams[6]), 6);
    fn_8001594C((void*)((u8*)&lbl_802CA264.teams[7]), 7);

    units = lbl_802B14E4;
    init = units;
    for (i = 0; i < 0x9f; i++) {
        fn_8003B6F0(init, i + 1);
        fn_80015718(team4, init);
        init += 0x280;
    }
    loaded = units;
    for (k = 0; k < 0x9f; k++) {
        fn_800156A0(team4, loaded);
        if (fn_8003C830(loaded, stream) == 0) {
            fn_80015718(team4, loaded);
        }
        loaded += 0x280;
    }
    teams = (u8*)&lbl_802CA264;
    for (j = 0; j < 8; j++) {
        if (j != 4) {
            fn_800158A0((Team*)teams);
        }
        teams += 0xc;
    }
    teamBase = (u8*)&lbl_802CA264;
    for (m = 0; m < 0x9f; m++) {
        if (*(u32*)(units + 0x180) == 0 && *(u32*)(units + 0x184) == 0) {
            Team* team = (Team*)(*(u8**)(units + 0x190));

            fn_80015718((void*)(teamBase + team->kind * 0xc), units);
        }
        units += 0x280;
    }
}

void fn_80016628(void* stream) {
    unitsReadAllImpl(stream);
}
#pragma dont_inline reset

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline on
#pragma dont_inline off

namespace _merged_fn_80016FC4 {
extern "C" {
extern u8 lbl_802B14E4[];

void fn_80016EE8(void);

#pragma init (fn_80016EE8)

}
}

}
