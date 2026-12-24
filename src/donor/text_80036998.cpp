#pragma force_active on
#include <dolphin/types.h>
#include "game/record/person_data.h"
#include "game/support.h"
#include "game/unit/unit_slot_lookup.h"
extern "C" {

extern "C" s32 fn_80036B20(void* unitRaw, s32 slot);

#include "game/alloc.h"
#include "game/unit_record.h"

#pragma dont_inline off

static inline u8 supportCapOf(u8* entry) {
    return (u8)(entry[6] + 1);
}

static inline u8* supportRecordAt(u8* list, s32 i) {
    u8* rec = list + i * 8;
    return rec + 8;
}

static inline u8* supportListOf(Unit* unit) {
    return (u8*)((PersonData*)unit->person)->supports;
}

void fn_80036998(Unit* unitRec, s32 slot) {
    u8* unit = (u8*)unitRec;
    u8* list;
    if ((u8)(u32)fn_80036B20(unitRec, slot) != 0) {
        return;
    }
    (unit + slot)[0x214]++;
    list = supportListOf(unitRec);
    if ((unit + slot)[0x214] > supportCapOf(supportRecordAt(list, slot))) {
        (unit + slot)[0x214] = ((u8(*)[8])list)[slot + 1][6] + 1;
    }
}

static inline u8 supportLevelAt(u8* entry, u8* unit, s32 i) {
    u8 points;

    if (entry == 0) {
        return 0;
    }
    points = unit[i + 0x214];
    if (points <= entry[4]) {
        return 0;
    }
    if (points <= entry[5]) {
        return 1;
    }
    if (points <= entry[6]) {
        return 2;
    }
    return 3;
}

static inline u8 supportRowLevel(u8* row, u8* unit, s32 i) {
    u8* entry = row + 8;
    return supportLevelAt(entry, unit, i);
}

s32 fn_80036A24(u8* unit) {
    u8* person = *(u8**)(unit + 0x188);
    if (*(void**)(person + 0x50) == 0) return 0;
    s32 total = 0;
    for (s32 i = 0; person = ((Unit*)unit)->person, i < personSupportCount(person); i++) {
        u8* row = *(u8**)(*(u8**)(unit + 0x188) + 0x50) + i * 8;
        if (*(void**)(row + 8) == 0) continue;
        switch (supportRowLevel(row, unit, i)) {
        case 3:
            total++;
        case 2:
            total++;
        case 1:
            total++;
        }
    }
    return total;
}

struct SupportEntry {
    void* partner;
    u8 threshold[4];
};
struct SupportList {
    u32 pad0;
    u32 count;
    SupportEntry entries[1];
};

struct SupportPerson {
    u8 pad[0x50];
    SupportList* supports;
};
struct SupportUnit {
    u8 pad[0x188];
    SupportPerson* person;
};

static inline s32 supportStarsOfPartner(u8* unit) {
    PersonData* person = (PersonData*)(*(u8**)(unit + 0x188));
    if (person->supports == 0) return 0;
    s32 total = 0;
    for (s32 i = 0; person = (PersonData*)(*(u8**)(unit + 0x188)), i < personSupportCount((u8*)person); i++) {
        SupportList* list = ((SupportUnit*)unit)->person->supports;

        if (*(void**)((u8*)list + i * 8 + 8) == 0) continue;
        u8* entry = (u8*)&list->entries[i];
        switch (supportLevelAt(entry, unit, i)) {
        case 3:
            total++;
        case 2:
            total++;
        case 1:
            total++;
        }
    }
    return total;
}

s32 fn_80036B20(void* unitRaw, s32 slot) {
    u8* unit = (u8*)unitRaw;
    SupportPerson* person = *(SupportPerson**)(unit + 0x188);
    u8* partner;
    u8* entry;
    u8 points;

    if (person->supports == 0) {
        return 0;
    }
    if (fn_80036A24(unit) >= 5) {
        return 0;
    }
    entry = *(u8**)(*(u8**)(unit + 0x188) + 0x50) + slot * 8;
    partner = (u8*)fn_80016B7C(*(void**)(entry + 8));
    if (partner == 0) {
        return 0;
    }
    if (supportStarsOfPartner(partner) >= 5) {
        return 0;
    }
    entry = (u8*)((PersonData*)((Unit*)unit)->person)->supports + slot * 8 + 8;
    if (entry == 0) {
        return 0;
    }
    points = unit[slot + 0x214];
    s32 result = 0;
    if (points == entry[4] || points == entry[5] || points == entry[6]) {
        result = 1;
    }
    return result;
}

unsigned long long fn_800378CC(void* unit, f32 biorhythm);

}
