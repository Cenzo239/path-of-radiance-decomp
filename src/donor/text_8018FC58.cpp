#pragma force_active on
#include <dolphin/types.h>
#include "game/itemslot_type.h"
#include "game/team_record.h"
#include "game/unit/unit_equip_slots.h"

extern "C" s32 fn_8018FC58(const void*);

#include "game/alloc.h"
#include "game/unit_record.h"

extern Teams lbl_802CA264;
extern u8 lbl_803200AC[];

#pragma dont_inline off

static inline void* unitNext(Unit* unit) {
    return (void*)unit->next;
}

static inline void* paneItem(const void* p) {
    return *(void* const*)((const u8*)p + 0x3c);
}

static inline void rosterItemCount(void*& unit, void* item, s32& total) {
    void* next;
    s32 mine;
    s32 i;
    void* held;
    for (; unit != 0; unit = next) {
        next = unitNext((Unit*)unit);
        mine = 0;
        if ((*(unsigned long long*)((u8*)item + 0x38) & 5ULL) != 0) {
            for (i = 0; i < 4; i++) {
                held = fn_80037BBC(unit, i);
                if (((ItemSlot*)held)->item == 0) {
                    break;
                }
                if (((ItemSlot*)held)->forge == 0 && item == ((ItemSlot*)held)->item) {
                    mine++;
                }
            }
        } else {
            for (i = 0; i < 4; i++) {
                held = (u8*)&((Unit*)unit)->skills[i];
                if (((ItemSlot*)held)->item == 0) {
                    break;
                }
                if (((ItemSlot*)held)->forge == 0 && item == ((ItemSlot*)held)->item) {
                    mine++;
                }
            }
        }
        total += mine;
    }
}

extern "C" s32 fn_8018FC58(const void* self) {
    s32 total;
    void* unit;
    void* other;
    void* item;
    item = *(void* const*)((const u8*)self + 0x3c);
    total = 0;
    if (item == 0) {
        return 0;
    }
    unit = (void*)lbl_802CA264.teams[0].first;
    rosterItemCount(unit, item, total);
    item = *(void* const*)((const u8*)self + 0x3c);
    other = (void*)lbl_802CA264.teams[5].first;
    rosterItemCount(other, item, total);
    {
        void* want = paneItem(self);
        void* held;
        s32 i;
        for (i = 0; i < 0xc8; i++) {
            held = *(void**)((u8*)lbl_803200AC + i * 8);
            if (held == 0) {
                continue;
            }
            if ((*(u8*)((u8*)lbl_803200AC + i * 8 + 0x5) & 0x3f) != 0) {
                continue;
            }
            if (want == held) {
                total++;
            }
        }
    }
    return total;
}
#pragma dont_inline on
