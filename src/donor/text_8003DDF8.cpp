#pragma force_active on
#include <dolphin/types.h>
#include "game/team_record.h"
#include "game/map/map_move_costs.h"
#include "game/map/map_reach_buffer.h"
#include "game/map/map_reach_fill.h"
#include "game/unit/team_list.h"
#include "game/unit/team_relation.h"
#include "game/unit/unit_accessors.h"
#include "game/unit/unit_set_team.h"
#include "game/map/map_blocking_teams.h"
#include "game/unit/unit_init.h"
extern "C" {

extern "C" void   fn_800213D0(void*, u8, u8, s32, s32, s32);

extern "C" void fn_8004EA60(void* unit, s32 clearAll);
extern "C" void fn_8003EA24(void*, u8, u8);

#include "game/alloc.h"
#include "game/unit_record.h"

extern u8  lbl_802CA518[];

extern Teams lbl_802CA264;

#pragma dont_inline off

unsigned long long fn_800378CC(void* unit);

void fn_8003816C(void* unit, u8 col, u8 row);

static inline u8* unitPartnerPtr(Unit* unit) {
    return (u8*)unit->partner;
}

void fn_8003DDF8(void* unitRaw, void* outColRaw, void* outRowRaw) {
    Unit* unit = (Unit*)unitRaw;
    s8* outCol = (s8*)outColRaw;
    s8* outRow = (s8*)outRowRaw;
    u8* other = unitPartnerPtr(unit);
    u16 best;
    s32 y;
    s32 x;

    lbl_802CA518[unit->col + unit->row * 0x40 + 0xd] = 0;
    fn_80022FD8(lbl_802CA518, 5);
    fn_800227F8((Map*)lbl_802CA518, (void*)unit->job);
    fn_80022748(lbl_802CA518, (void*)(0));
    fn_800213D0(lbl_802CA518, *(u8*)&unit->col, *(u8*)&unit->row, 1000, 0, 0);
    fn_800227F8((Map*)lbl_802CA518, (void*)((Unit*)other)->job);
    fn_80022748(lbl_802CA518, (void*)((s32)((Unit*)other)->team));
    *outCol = -1;
    best = 0x7fff;
    *outRow = -1;
    for (y = *(s8*)(lbl_802CA518 + 9); y <= *(s8*)(lbl_802CA518 + 0xb) - 1; y++) {
        for (x = *(s8*)(lbl_802CA518 + 8); x <= *(s8*)(lbl_802CA518 + 0xa) - 1; x++) {
            if ((s16)fn_8002134C(lbl_802CA518, (s8)x, (s8)y) <= 30000) {
                if (lbl_802CA518[(s8)y * 0x40 + (s8)x + 0xd] == 0 &&
                    (u32)lbl_802CA518[(s8)y * 0x40 + (s8)x + 0x100d] != '7' &&
                    best > (u16)(*(s16**)(lbl_802CA518 + 0x14190))[(s8)x + (s8)y * 0x40]) {
                    best = (*(s16**)(lbl_802CA518 + 0x14190))[(s8)x + (s8)y * 0x40];
                    *outCol = x;
                    *outRow = y;
                }
            }
        }
    }
    lbl_802CA518[unit->col + unit->row * 0x40 + 0xd] = unit->id;
}

void fn_8003DFB8(Unit* unit);

static inline void unitRetireHeld(Unit* held) {
    fn_8004EA60(held, 1);
    if (fn_8003F1C0(fn_8003F1C8(held)) == 0) {
        fn_8003D68C(held, 5);
        fn_8003F1DC(fn_8003F21C(held), 0x4000);
    } else {
        fn_800156A0(fn_8003F1C8(held), held);
        fn_8003B6F0((u8*)held, -1);
        fn_80015718(fn_8003F1AC(4), held);
    }
}

static inline void unitReleaseRider(Unit* held) {
    if (fn_8003F204(held) != 0) {
        if (fn_8003F1D0(fn_8003F21C(held), 2) != 0) {
            u8* rider;

            rider = (u8*)fn_8003F204(held);
            fn_8003EA24(held, fn_8003F20C(held), fn_8003F214(held));
            fn_8003DFB8((Unit*)rider);
        } else if (fn_8003F1D0(fn_8003F21C(held), 4) != 0) {
            u8* rider;

            rider = (u8*)fn_8003F204(held);
            fn_8003EA24(rider, fn_8003F20C(held), fn_8003F214(held));
            fn_8003DFB8((Unit*)rider);
        }
    }
}

static inline void unitUnwindPair(Unit* partner) {
    if (partner->partner != 0) {
        if ((*(u32*)fn_8003F21C(partner) & 2) != 0) {
            u8* dropped;
            u8 col;
            u8 row;
            u8* held;

            held = (u8*)partner->partner;
            row = fn_8003F214(partner);
            col = fn_8003F20C(partner);
            dropped = (u8*)fn_8003F204(partner);

            fn_8003F1F4(fn_8003F21C(partner), 2);
            fn_8003F1F4(fn_8003F21C(dropped), 4);
            fn_8003F1EC(partner, 0);
            fn_8003F1EC(dropped, 0);
            fn_8003816C(dropped, col, row);
            fn_8003F1DC(fn_8003F21C(dropped), 1);
            unitReleaseRider((Unit*)held);
            unitRetireHeld((Unit*)held);
        } else if ((*(u32*)fn_8003F21C(partner) & 4) != 0) {
            u8* held;
            u8* dropped;
            u8 col;
            u8 row;

            held = (u8*)partner->partner;
            row = fn_8003F214(partner);
            col = fn_8003F20C(partner);
            dropped = (u8*)fn_8003F204((Unit*)held);

            fn_8003F1F4(fn_8003F21C(held), 2);
            fn_8003F1F4(fn_8003F21C(dropped), 4);
            fn_8003F1EC(held, 0);
            fn_8003F1EC(dropped, 0);
            fn_8003816C(dropped, col, row);
            fn_8003F1DC(fn_8003F21C(dropped), 1);
            unitReleaseRider((Unit*)held);
            unitRetireHeld((Unit*)held);
        }
    }
}

static inline void unitUnwindPairB(Unit* partner) {
    if (partner->partner != 0) {
        if ((*(u32*)fn_8003F21C(partner) & 2) != 0) {
            u8 row;
            u8 col;
            u8* dropped;
            u8* held;

            held = (u8*)partner->partner;
            row = fn_8003F214(partner);
            col = fn_8003F20C(partner);
            dropped = (u8*)fn_8003F204(partner);

            fn_8003F1F4(fn_8003F21C(partner), 2);
            fn_8003F1F4(fn_8003F21C(dropped), 4);
            fn_8003F1EC(partner, 0);
            fn_8003F1EC(dropped, 0);
            fn_8003816C(dropped, col, row);
            fn_8003F1DC(fn_8003F21C(dropped), 1);
            unitReleaseRider((Unit*)held);
            unitRetireHeld((Unit*)held);
        } else if ((*(u32*)fn_8003F21C(partner) & 4) != 0) {
            u8 row;
            u8 col;
            u8* dropped;
            u8* held;

            held = (u8*)partner->partner;
            row = fn_8003F214(partner);
            col = fn_8003F20C(partner);
            dropped = (u8*)fn_8003F204((Unit*)held);

            fn_8003F1F4(fn_8003F21C(held), 2);
            fn_8003F1F4(fn_8003F21C(dropped), 4);
            fn_8003F1EC(held, 0);
            fn_8003F1EC(dropped, 0);
            fn_8003816C(dropped, col, row);
            fn_8003F1DC(fn_8003F21C(dropped), 1);
            unitReleaseRider((Unit*)held);
            unitRetireHeld((Unit*)held);
        }
    }
}

static inline void unitRetirePartner(Unit* partner) {
    fn_8004EA60(partner, 1);
    u8* job = (u8*)partner->team;
    if (((Team*)job)->kind == 0) {
        fn_800156A0(fn_8003F1C8(partner), partner);
        fn_800157DC(fn_8003F1AC(5), partner);
        *(u32*)fn_8003F21C(partner) |= 0x4000;
    } else {
        fn_800156A0(job, partner);
        fn_8003B6F0((u8*)partner, -1);
        fn_80015718((void*)((u8*)&lbl_802CA264.teams[4]), partner);
    }
}

void fn_8003DFB8(Unit* unit) {
    Unit* partner = (Unit*)((u8*)(u32)unit->partner);

    if (partner != 0) {
        u32 flags = unit->flags;

        if ((flags & 2) != 0) {

            {
                u8 row = *(u8*)&unit->row;
                u8 col = *(u8*)&unit->col;
                unit->flags = flags & ~2u;
                partner->flags &= ~4u;
                unit->partner = 0;
                partner->partner = 0;
                fn_8003816C(partner, col, row);
            }
            partner->flags |= 1;
            unitUnwindPair(partner);
            unitRetirePartner(partner);
        } else if ((flags & 4) != 0) {

            Unit* dropped;

            {
                u8 row = *(u8*)&unit->row;
                u8 col = *(u8*)&unit->col;
                dropped = partner->partner;
                partner->flags &= ~2u;
                dropped->flags &= ~4u;
                partner->partner = 0;
                dropped->partner = 0;
                fn_8003816C(dropped, col, row);
            }
            dropped->flags |= 1;
            unitUnwindPairB(partner);
            unitRetirePartner(partner);
        }
    }

    fn_8004EA60(unit, 1);
    {
        Team* job = (Team*)((u8*)(u32)unit->team);
        if (job->kind == 0) {
            fn_800156A0(job, unit);
            fn_800157DC((void*)((u8*)&lbl_802CA264.teams[5]), unit);
            unit->flags |= 0x4000;
        } else {
            fn_800156A0(job, unit);
            fn_8003B6F0((u8*)unit, -1);
            fn_80015718((void*)((u8*)&lbl_802CA264.teams[4]), unit);
        }
    }
}

void fn_8003EA24(void* unit, u8 col, u8 row);

void fn_8004EA60(void* unit, s32 clearAll);

}
