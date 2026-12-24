#pragma force_active on
#include <dolphin/types.h>
#include "game/unit_record.h"
#include "game/record/spawn_record.h"
#include "game/skill_code.h"
#include "game/record/person_data.h"
#include "game/record/job_data.h"
#include "game/system_data_record.h"
#include "game/game_data_record.h"
#include "game/itemslot.h"
#include "game/debug/debug_console_print.h"
#include "game/map/chapter_map_reload_and_release.h"
#include "game/map/unit_anim_clear.h"
#include "game/save/system_data.h"
#include "game/unit/support_reset.h"
#include "game/unit/unit_auto_level.h"
#include "game/unit/unit_biorhythm_randomize.h"
#include "game/unit/unit_bonus_stats.h"
#include "game/unit/unit_equip_slots.h"
#include "game/unit/unit_load_ai_tables.h"
#include "game/unit/unit_ai_fields_and_person_class.h"
#include "game/unit/unit_transform_gauge_and_ai_state_io.h"
#include "game/unit/unit_srank_weapon.h"
#include "game/unit/unit_status_slots_clear_and_wind_down.h"
#include "game/system/hash_table.h"
#include "game/unit/unit_effective_max_hp.h"
#include "game/unit/unit_equip_default.h"
#include "game/unit/unit_item_give.h"
#include "game/unit/unit_equip_accessory_and_weapon.h"
#include "sdk/msl/msl_c/string_strcmp.h"
extern "C" {

extern GameData lbl_80330708;

extern "C" u8     fn_80105BC0(void*, s32);

extern "C" u8     fn_80091D74(void*);

extern "C" void   fn_80105DAC(void*, void*);
extern "C" u8     fn_80092ADC(void*, u8);
extern "C" u8     fn_80093DA8(void*, void*);
extern "C" u8     fn_80094768(void*);
extern "C" void   fn_800946F0(void*);
extern "C" void fn_800381EC(void* unit, s8 hp);

#include "game/alloc.h"

extern GameData lbl_80330708;

#pragma dont_inline off

unsigned long long fn_800378CC(void* unit);

void fn_8003816C(void* unit, s32 col, s32 row);

void fn_800381EC(void* unit, s8 hp);

#pragma opt_propagation off
void fn_8003EA84(u8* carrier, u8* unit) {
    s32 y = carrier[0x19f];
    s32 x = carrier[0x19e];
    fn_8003816C(unit, x, y);
    ((Unit*)carrier)->flags |= 2;
    ((Unit*)unit)->flags |= 4;
    *(u32*)&((Unit*)carrier)->partner = (u32)unit;
    *(u32*)&((Unit*)unit)->partner = (u32)carrier;
}
#pragma opt_propagation reset

#define UNIT_PERSON(u) (*(u8**)((u8*)(u) + 0x188))
#define UNIT_CLASS(u) (*(u8**)((u8*)(u) + 0x18c))

typedef u8 WeaponRankRow[8];

static inline s8 personBaseLevel(u8* unit) {
    s8 level = *(s8*)(UNIT_PERSON(unit) + 0x1a);
    return level;
}

static inline u8* personRanks(u8* unit) {
    return UNIT_PERSON(unit) + 0x35;
}

#define ITEM_KIND(it) (u8)((it) ? ((u8*)(it))[0x12] : 0xc)
#define ITEM_NEED(it) (u8)((it) ? ((u8*)(it))[0x16] : 0)

static inline void unitRaiseRanksForItems(u8* unit) {
    ItemSlot* slot;
    bool filled;
    u8 kind;
    u8 need;
    s32 j;
    for (j = 0; j < 4; j++) {
        slot = (ItemSlot*)fn_80037BBC(unit, j);
        if (slot == 0) continue;
        filled = slot->item != 0;
        if (!filled) continue;
        if (fn_80093DA8(unit, slot->item)) continue;
        kind = ITEM_KIND(slot->item);
        if (kind >= 8) continue;
        if (!fn_80092ADC(unit, ITEM_KIND(slot->item))) {
            if (!slot->drops) ConsoleSetVisible(0);
            continue;
        }
        need = ITEM_NEED(slot->item);
        if (fn_80092ADC(unit, ITEM_KIND(slot->item)) < need) {
            (*(WeaponRankRow*)(unit + 0x20c))[ITEM_KIND(slot->item)] = ITEM_NEED(slot->item);
        }
    }
}
#pragma opt_propagation off

void fn_8003EAE8(u8* unit, u8* spawn) {
    UNIT_PERSON(unit) = fn_8000D354((u8*)((SpawnRecord*)spawn)->person);
    ((Unit*)unit)->exp = 0;
    ((Unit*)unit)->buildBonus = 0;
    ((Unit*)unit)->moveBonus = 0;
    ((Unit*)unit)->flags = 0;
    fn_80104410(&((Unit*)unit)->status);
    ((Unit*)unit)->partner = 0;
    ((u32*)((Unit*)unit)->skillFlags)[3] = 0;
    ((u32*)((Unit*)unit)->skillFlags)[2] = 0;
    ((u32*)((Unit*)unit)->skillFlags)[1] = 0;
    ((u32*)((Unit*)unit)->skillFlags)[0] = 0;
    ((Unit*)unit)->battles = 0;
    ((Unit*)unit)->wins = 0;
    ((Unit*)unit)->chapterKills = 0;
    ((Unit*)unit)->squaresMoved = 0;
    ((Unit*)unit)->record230 = 0;
    ((Unit*)unit)->record232 = 0;
    ((Unit*)unit)->deathChapter = 0;
    ((Unit*)unit)->record235 = 0;

    if (((SpawnRecord*)spawn)->job == 0) {
        UNIT_CLASS(unit) = fn_8000D354((u8*)(((PersonData*)UNIT_PERSON(unit))->job));
    } else {
        UNIT_CLASS(unit) = fn_8000D354((u8*)((SpawnRecord*)spawn)->job);
    }
    fn_8003816C(unit, ((SpawnRecord*)spawn)->col, ((SpawnRecord*)spawn)->row);

    PersonData* person = (PersonData*)UNIT_PERSON(unit);
    ((u32*)((Unit*)unit)->skillFlags)[0] |= person->skillFlags[0];
    ((u32*)((Unit*)unit)->skillFlags)[1] |= person->skillFlags[1];
    ((u32*)((Unit*)unit)->skillFlags)[2] |= person->skillFlags[2];
    ((u32*)((Unit*)unit)->skillFlags)[3] |= person->skillFlags[3];
    JobData* cls = (JobData*)UNIT_CLASS(unit);
    ((u32*)((Unit*)unit)->skillFlags)[0] |= cls->skillFlags[0];
    ((u32*)((Unit*)unit)->skillFlags)[1] |= cls->skillFlags[1];
    ((u32*)((Unit*)unit)->skillFlags)[2] |= cls->skillFlags[2];
    ((u32*)((Unit*)unit)->skillFlags)[3] |= cls->skillFlags[3];

    s32 i;
    u8* p = spawn;
    for (i = 0; i < 5; i++, p += 4) {
        void* skill = ((SpawnRecord*)p)->skills[0];
        if (skill) fn_80105DAC(unit + 0x1bc, skill);
    }

    if (strcmp((const u8*)((SpawnRecord*)spawn)->job, (const u8*)(((PersonData*)UNIT_PERSON(unit))->job)) != 0
        || ((SpawnRecord*)spawn)->level > personBaseLevel(unit)) {
        ((Unit*)unit)->level = ((SpawnRecord*)spawn)->level;
    } else {
        ((Unit*)unit)->level = ((PersonData*)UNIT_PERSON(unit))->level;
    }

    if (fn_80105BC0(unit + 0x1bc, SKILL_SUMMONED)) {
        if (fn_80028854()) fn_80028854();
        if (fn_80105BC0(unit + 0x1bc, SKILL_HIGHER)) {
            ((Unit*)unit)->level = 1;
        } else {
            ((Unit*)unit)->level = 10;
        }
    }
    fn_8003C1B4((Unit*)unit);
    if (((SpawnRecord*)spawn)->transformGauge != 0 && ((SpawnRecord*)spawn)->transformGauge < 0x14) ((Unit*)unit)->transformGauge = ((SpawnRecord*)spawn)->transformGauge;

    if (((SpawnRecord*)spawn)->flags & 1) {
        fn_8003D70C((Unit*)unit);
        fn_8001753C(unit + 0x228);
    }

    u8 bonus[8];
    bonus[0] = ((SpawnRecord*)spawn)->statBonus[0];
    bonus[1] = ((SpawnRecord*)spawn)->statBonus[1];
    bonus[2] = ((SpawnRecord*)spawn)->statBonus[2];
    bonus[3] = ((SpawnRecord*)spawn)->statBonus[3];
    bonus[4] = ((SpawnRecord*)spawn)->statBonus[4];
    bonus[5] = ((SpawnRecord*)spawn)->statBonus[5];
    bonus[6] = ((SpawnRecord*)spawn)->statBonus[6];
    bonus[7] = ((SpawnRecord*)spawn)->statBonus[7];
    fn_8003708C(unit, bonus);

    ((Unit*)unit)->growthCounters[0] = ((PersonData*)UNIT_PERSON(unit))->growthCounters[0];
    ((Unit*)unit)->growthCounters[1] = ((PersonData*)UNIT_PERSON(unit))->growthCounters[1];
    ((Unit*)unit)->growthCounters[2] = ((PersonData*)UNIT_PERSON(unit))->growthCounters[2];
    ((Unit*)unit)->growthCounters[3] = ((PersonData*)UNIT_PERSON(unit))->growthCounters[3];
    ((Unit*)unit)->growthCounters[4] = ((PersonData*)UNIT_PERSON(unit))->growthCounters[4];
    ((Unit*)unit)->growthCounters[5] = ((PersonData*)UNIT_PERSON(unit))->growthCounters[5];
    ((Unit*)unit)->growthCounters[6] = ((PersonData*)UNIT_PERSON(unit))->growthCounters[6];
    ((Unit*)unit)->growthCounters[7] = ((PersonData*)UNIT_PERSON(unit))->growthCounters[7];

    p = spawn;
    for (i = 0; i < 8; i++, p += 4) {
        void* item = ((SpawnRecord*)p)->items[0];
        if (item == 0) continue;
        if ((spawn[i + 0x30] & 2) && lbl_80330708.playthrough == 1) continue;
        fn_80094A54(unit, item);
        u8 f = spawn[i + 0x30];
        if (!(f & 1)) continue;
        if (f & 2) {
            fn_800946F0(unit);
            ItemSlot* s = (ItemSlot*)fn_80037BD0(unit, i);
            s->drops = 1;
        } else if (!fn_80094768(unit)) {
            ItemSlot* s = (ItemSlot*)fn_80037BD0(unit, i);
            s->drops = 1;
        }
    }

    fn_8003BD58(unit);
    ((Unit*)unit)->weaponRanks[0] = ((JobData*)UNIT_CLASS(unit))->weaponRanks[0];
    ((Unit*)unit)->weaponRanks[1] = ((JobData*)UNIT_CLASS(unit))->weaponRanks[1];
    ((Unit*)unit)->weaponRanks[2] = ((JobData*)UNIT_CLASS(unit))->weaponRanks[2];
    ((Unit*)unit)->weaponRanks[3] = ((JobData*)UNIT_CLASS(unit))->weaponRanks[3];
    ((Unit*)unit)->weaponRanks[4] = ((JobData*)UNIT_CLASS(unit))->weaponRanks[4];
    ((Unit*)unit)->weaponRanks[5] = ((JobData*)UNIT_CLASS(unit))->weaponRanks[5];
    ((Unit*)unit)->weaponRanks[6] = ((JobData*)UNIT_CLASS(unit))->weaponRanks[6];
    ((Unit*)unit)->weaponRanks[7] = ((JobData*)UNIT_CLASS(unit))->weaponRanks[7];
    fn_80092438((Unit*)unit);

    for (u8 kind = 0; kind < 8; kind++) {
        if (fn_80092ADC(unit, kind)) {
            u8* ranks = personRanks(unit);
            if (ranks[kind]) (*(WeaponRankRow*)(unit + 0x20c))[kind] = ranks[kind];
        }
    }

    if (((SpawnRecord*)spawn)->flags & 1) {
        unitRaiseRanksForItems(unit);
    }

    fn_80036834(unit);
    fn_800951D0(unit, -1);
    fn_80095070(unit, -1);
    s32 hp = fn_8003B2D0(unit);
    fn_800381EC(unit, hp);
    if (fn_80091D74(unit) && !fn_80105BC0(unit + 0x1bc, SKILL_LYCANTHROPE)) fn_8003BE50(unit);
    fn_8004FE58((Unit*)unit);
    if (((SpawnRecord*)spawn)->title) ((Unit*)unit)->title = ((SpawnRecord*)spawn)->title;
    if (((SpawnRecord*)spawn)->flags & 4) ((Unit*)unit)->flags |= 0x100;
    fn_8003C67C((Unit*)unit);
    fn_8003C4B0(unit, spawn);
    ((Unit*)unit)->aiPriority = ((SpawnRecord*)spawn)->aiPriority;
    if (((SpawnRecord*)spawn)->flags & 2) ((Unit*)unit)->aiFlags |= 0x2000000;
    if (((SpawnRecord*)spawn)->flags & 0x10) ((Unit*)unit)->aiFlags |= 0x10000000;
    if (((SpawnRecord*)spawn)->flags & 0x20) ((Unit*)unit)->aiFlags |= 0x20000000;
    if (((SpawnRecord*)spawn)->flags & 0x40) ((Unit*)unit)->aiFlags |= 0x20000;
    extern SystemData lbl_80331FB8;
    fn_801E35EC((void*)&lbl_80331FB8, (PersonData*)UNIT_PERSON(unit));
    ((Unit*)unit)->flags |= 0x80000;
}
#pragma opt_propagation reset

}
