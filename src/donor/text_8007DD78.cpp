#pragma force_active on
#include <dolphin/types.h>
#include "game/unit/skill_flags.h"
#include "game/unit_record.h"
#include "game/record/job_data.h"
#include "game/record/skill_record.h"
#include "game/record/unit_info_card.h"

extern "C" void fn_8007DD78(u8*);

#pragma dont_inline on

extern "C" void fn_8007DD78(u8* self) {
    UnitInfoCard* card;
    s32 found;
    s32 j;
    s32 i;
    s32 k;
    s32 m;
    SkillRecord* entry;
    void* owned;
    s32 count;

    count = 0;
    i = 0;
    card = (UnitInfoCard*)self;
    ((UnitInfoCard*)self)->skills[0] = 0;
    ((UnitInfoCard*)self)->skills[1] = 0;
    ((UnitInfoCard*)self)->skills[2] = 0;
    ((UnitInfoCard*)self)->skills[3] = 0;
    ((UnitInfoCard*)self)->skills[4] = 0;
    ((UnitInfoCard*)self)->skills[5] = 0;
    ((UnitInfoCard*)self)->skills[6] = 0;
    ((UnitInfoCard*)self)->skills[7] = 0;
    do {
        entry = (SkillRecord*)fn_80105C5C(((JobData*)card->unit->job)->skillFlags, (u8)i);
        if (entry != 0 && entry->icon != 0) {
            card->skills[count] = (u32)entry;
            count++;
        }
        i++;
    } while (i < 0x62);
    found = 0;
    k = 0;
    do {
        entry = (SkillRecord*)fn_80105C5C((u32*)card->unit->skillFlags, (u8)k);
        if (entry != 0 && entry->icon != 0) {
            j = 0;
            do {
                owned = fn_80105C5C(((JobData*)card->unit->job)->skillFlags, (u8)j);
                if (owned != 0) {
                    u8 fresh;
                    if (*(u32*)entry == *(u32*)owned) {
                        break;
                    }
                    fresh = 0;
                    if (entry->icon != 0 && entry->cost == 0) {
                        fresh = 1;
                    }
                    if (fresh == 0) {
                        break;
                    }
                }
                j++;
            } while (j < 0x62);
            if (j == 0x62) {
                card->skills[found + 2] = (u32)entry;
                found++;
            }
        }
        k++;
    } while (k < 0x62);
    m = 0;
    do {
        entry = (SkillRecord*)fn_80105C5C((u32*)card->unit->skillFlags, (u8)m);
        if (entry != 0 && entry->icon != 0) {
            j = 0;
            do {
                owned = fn_80105C5C(((JobData*)card->unit->job)->skillFlags, (u8)j);
                if (owned != 0) {
                    u8 fresh;
                    if (*(u32*)entry == *(u32*)owned) {
                        break;
                    }
                    fresh = 0;
                    if (entry->icon != 0 && entry->cost == 0) {
                        fresh = 1;
                    }
                    if (fresh != 0) {
                        break;
                    }
                }
                j++;
            } while (j < 0x62);
            if (j == 0x62) {
                card->skills[found + 2] = (u32)entry;
                found++;
            }
        }
        m++;
    } while (m < 0x62);
}
