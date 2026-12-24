#pragma force_active on
#include <dolphin/types.h>
#include "game/team_record.h"
#include "game/map_record.h"
#include "game/record/spawn_record.h"
#include "game/record/dispos_slot.h"
#include "game/map/stream_record_read.h"
#include "game/unit/team_relation.h"
#include "game/system/hash_table.h"
#include "sdk/msl/msl_c/signal.h"

extern "C" s32 fn_80107874(void*, u8*);

extern "C" void ConsolePrintf(void*, ...);

extern "C" s32 fn_8001B894(void*);
extern "C" s32 fn_8001B940(void*);

extern u8 lbl_802738F8[];
extern Teams lbl_802CA264;
extern Map lbl_802CA518;

#pragma opt_loop_invariants off
#pragma opt_dead_assignments off
#pragma dont_inline on
extern "C" s32 fn_80107874(void* name, u8* cursor) {
    SpawnRecord big;
    struct {
        s32 count;
        s32 flag;
        s32 size;
    } hdr;
    void* cur2;
    void* cur1;
    u8 cnt;
    s32 good;
    u8 flags;
    u8* m;
    DisposSlot* slot;
    s32 i;
    u32 a;
    s32 k;
    good = 0;
    flags = 0;
    for (k = 0; k < 8; k++) {
        *(u32*)&big.items[k] = 0;
        big.itemFlags[k] = 0;
        *(u32*)&big.skills[k] = 0;
    }
    if (((void*)fn_80234198((char*)name, (char*)((u8*)lbl_802738F8 + 0x58))) != 0) {
        flags |= 1;
    }
    if (fn_80015680((void*)&lbl_802CA264) == 0) {
        if (fn_80015680((u8*)&lbl_802CA264.teams[5]) == 0) {
            flags |= 2;
        }
    }
    cur1 = ((void*)fn_8000D2BC((u8*)name));
    if (cur1 == 0) {
        a = 0;
        goto join;
    }
    hdr.count = fn_8001B940(&cur1);
    switch ((s32)(u8)fn_8001B940(&cur1)) {
    case 2:
        hdr.flag = 1;
        hdr.size = 0;
        break;
    case 3:
        hdr.flag = fn_8001B940(&cur1);
        hdr.size = fn_8001B940(&cur1);
        fn_8001B894(&cur1);
        break;
    case 4:
        hdr.flag = fn_8001B940(&cur1);
        hdr.size = fn_8001B940(&cur1);
        break;
    }
    a = ((u32)cur1 + 3) & ~3u;
    cur1 = (void*)a;
join:
    cur2 = (void*)a;
    m = (u8*)&lbl_802CA518;
    cnt = hdr.count;
    slot = (DisposSlot*)cursor;
    for (i = 0; i < cnt; i++) {
        slot->unit = 0;
        slot->path[0] = 0x10;
        slot->title = 0;
        slot->record = (u8*)cur2;
        slot->flags = flags;
        slot->title = hdr.size;
        fn_80107B54(&cur2, (u8*)&big, slot->title);
        if ((u8)hdr.flag == 0) {
            s8 col = big.col;
            s8 row = big.row;
            u8* cell = (u8*)&lbl_802CA518 + col + (row << 6);
            if (*(u8*)(cell + 0xd) != 0 || *(u8*)(cell + 0x300d) != 0) {
                ConsolePrintf((u8*)lbl_802738F8 + 0x61, col, row, *(u32*)&big.person);
                continue;
            }
        }
        {
            s32 w = lbl_802CA518.width;
            s32 h;
            if ((s8)big.col >= w) {
                continue;
            }
            h = *(s32*)(m + 0x4);
            if ((s8)big.row >= h) {
                continue;
            }
            if ((s8)big.destCol >= w) {
                continue;
            }
            if ((s8)big.destRow >= h) {
                continue;
            }
        }
        good += 1;
        slot->unit = 0;
        slot->startCol = big.col;
        slot->startRow = big.row;
        slot->destCol = big.destCol;
        slot->destRow = big.destRow;
        slot++;
    }
    return good;
}
#pragma opt_dead_assignments reset
#pragma opt_loop_invariants reset

#pragma dont_inline off

#pragma dont_inline on
