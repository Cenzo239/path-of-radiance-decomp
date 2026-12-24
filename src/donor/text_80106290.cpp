#pragma force_active on
#include <dolphin/types.h>
#include "game/record/dispos_slot.h"
#include "game/record/dispos_node.h"
#include "game/record/spawn_record.h"
#include "game/unit_record.h"
#include "game/map_record.h"
#include "game/map/formation_record_spawn.h"
#include "game/unit/unit_slot_lookup.h"
#include "game/unit/units_anim_preload.h"
#include "game/map/map_move_costs.h"
#include "game/map/unit_anim_setup.h"
#include "game/system/heap_slots.h"

extern "C" void fn_80107B54(void*, void*, s32);
extern "C" void* fn_80107D64(void*, u8*, u8*, u8, s32, void*);

extern "C" void fn_8003816C(void*, u8, u8);
extern "C" void fn_80184750(void*, u8, s32, s32);

extern u8 lbl_802B14E4[];
extern Map lbl_802CA518;

#pragma dont_inline off

static inline void unitForOwner(u8 n, u8*& out) {
    if (n != 0) {
        out = (u8*)lbl_802B14E4 + (n - 1) * 0x280;
    }
}

static inline void slotNameCopy(u8* slot, u8* src) {
    u8* dst = ((DisposSlot*)slot)->path;
    if (src != 0) {
        for (;;) {
            u8 c = *src;
            if (c == 0x10) break;
            *dst = c;
            dst++;
            src++;
        }
    }
    *dst = 0x10;
}

static inline u8* slotRecordUnit(u8* slot, SpawnRecord* big) {
    u8* rec = ((DisposSlot*)slot)->record;
    u8* u;
    u8 own;
    s32 k;
    for (k = 0; k < 8; k++) {
        *(u32*)((u8*)big->items + k * 4) = 0;
        *(u8*)(big->itemFlags + k) = 0;
        *(u32*)((u8*)big->skills + k * 4) = 0;
    }
    fn_80107B54(slot, big, ((DisposSlot*)slot)->title);
    own = *(u8*)(rec + 0x3c);
    u = 0;
    if (own != 0) {
        unitForOwner(own, u);
    } else if ((((DisposSlot*)slot)->flags & 1) == 0) {
        if ((void*)big->person != 0) {
            if ((u = (u8*)fn_80016BDC((void*)big->person)) != 0) {
                rec[0x3c] = ((Unit*)u)->id;
            }
        }
    }
    if (u != 0) {
        if (((Unit*)u)->flags & 0x9d) {
            u = 0;
        }
    }
    return u;
}

extern "C" void fn_80106290(DisposNode* p) {
    u8 big[0x68];
    u8* slot;
    s32 off;
    s32 lim;
    u8* units;
    s32 i;
    if (p->started == 0) {
        i = p->progress;
        off = i * 0x110;
        for (; i < (lim = p->count); off += 0x110, i++) {
            u8 mode = p->mode;
            units = p->slots;
            slot = units + off;
            u8* src;
            switch ((s32)mode) {
            case 0:
            case 3:
                if ((u8)fn_80107468((DisposSlot*)slot) != 0) {
                    src = (u8*)fn_80107D64(((DisposSlot*)slot)->unit, (u8*)&((DisposSlot*)slot)->destCol, (u8*)&((DisposSlot*)slot)->destRow, 1,
                                           lim, units);
                    slotNameCopy(slot, src);
                }
                break;
            case 1:
                if ((u8)fn_80107468((DisposSlot*)slot) != 0) {
                    ((DisposSlot*)slot)->destCol = ((DisposSlot*)slot)->startCol;
                    ((DisposSlot*)slot)->destRow = ((DisposSlot*)slot)->startRow;
                    ((DisposSlot*)slot)->path[0] = 0x10;
                }
                break;
            case 2: {
                u8* u = slotRecordUnit(slot, (SpawnRecord*)big);
                ((DisposSlot*)slot)->unit = u;
                if (u != 0) {
                    src = (u8*)fn_80107D64(((DisposSlot*)slot)->unit, (u8*)&((DisposSlot*)slot)->destCol, (u8*)&((DisposSlot*)slot)->destRow, 1,
                                           lim, units);
                    slotNameCopy(slot, src);
                }
                break;
            } }
            if (((DisposSlot*)slot)->unit != 0) {
                fn_8003816C(((DisposSlot*)slot)->unit, (u8)((DisposSlot*)slot)->destCol, (u8)((DisposSlot*)slot)->destRow);
            }
        }
        i = 0;
        for (; i < (s32)p->count; i++) {
            u8* slot = p->slots + i * 0x110;
            u8* un = ((u8*)((DisposSlot*)slot)->unit);
            if (un != 0) {
                if (p->facing != 0) {
                    fn_80184750(un, p->facing, 0, 0);
                } else {
                    u8 last = 0x10;
                    u8 ch;
                    u8* cp;
                    for (cp = ((DisposSlot*)slot)->path; (ch = *cp) != 0x10; cp++) {
                        last = ch;
                    }
                    fn_80184750(un, last, 0, 0);
                }
                fn_8004FE98(un, 0);
            }
        }
        fn_8002297C((u8*)&lbl_802CA518);
        fn_800163F8();
    }
    fn_800C4588((u8*)p->slots);
    p->slots = 0;
}
extern "C" void fn_80107B54(void* cursor, void* recRaw, s32 tagArg);

#pragma dont_inline on
extern "C" void* fn_80107D64(void* mover, u8* pCol, u8* pRow, u8 wantPath, s32 nQueued,
                             void* queued);
#pragma dont_inline off

#pragma dont_inline on
