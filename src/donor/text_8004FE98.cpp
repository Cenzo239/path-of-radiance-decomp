#pragma force_active on
#include <dolphin/types.h>
#include "game/skill_code.h"
#include "game/record/job_data.h"
#include "game/unit_record.h"
#include "game/map/unit_anim_motion_and_sheet_paths.h"
#include "game/map/unit_anim_entry_file_paths.h"
#include "game/unit/unit_equip_slots.h"
#include "game/model/GActor.h"
#include "game/system/hash_table.h"
extern "C" {

extern "C" int    ConsolePrintf(const char* fmt, ...);
extern "C" u8     fn_80105BC0(void*, s32);

#include "game/alloc.h"
extern "C" u16    fn_8005C144(void*);

extern "C" void  sprintf(void*, const void*, ...);
extern "C" void  ConsoleSetVisible(s32);

extern "C" void fn_8004FE98(u8* unit, s32 team);

extern const u8     lbl_8026AB18[];
extern void*  lbl_80366DC8;

#pragma dont_inline off

unsigned long long fn_800378CC(void* unit);

s32 fn_8004ABD4(void* slotRaw, u8 ignoreReach);

static inline u8* unitAnimKey(u8* unit) {
    JobData* data = (JobData*)(((Unit*)unit)->job);
    if (((Unit*)unit)->figure.animFlags & 0x4) {
        void* key = (void*)data->nextClass;
        data = (JobData*)(key ? fn_8000D354((u8*)key) : 0);
    }
    s32 slot = 0;
    u8* bits = unit + 0x1bc;
    if (fn_80105BC0(bits, 8)) {
        if (fn_80105BC0((u8*)data->skillFlags, SKILL_LYCANTHROPE)) slot = 1;
    } else if (fn_80105BC0((u8*)data->skillFlags, SKILL_HIGHER)) {
        slot = 1;
    }
    u8* key = ((u8**)(((Unit*)unit)->person + 0x5c))[slot];
    if (key == 0) key = (u8*)data->animKey;
    if (key == 0) {
        ConsoleSetVisible(0);
        key = (u8*)lbl_8026AB18 + 0x52;
    }
    return key;
}

static inline s32 unitAnimClass(Unit* unit) {
    s32 cls = unit->figure.weaponClass;
    if (cls >= 0)
        return cls;
    return fn_8004ABD4(fn_80037D54(unit), 0);
}

static inline void* unitAnimName(u8* unit) {
    s32 cls = unitAnimClass((Unit*)unit);
    u8* key = unitAnimKey(unit);
    if (key == 0 || *(s8*)key == 0) {
        return fn_8000D354((u8*)((lbl_8026AB18 + 0x53)));
    }
    char path[0x20];
    u32 clsName = fn_8004B1A0(cls);
    sprintf(path, lbl_8026AB18 + 0x5f, key, clsName);
    void* name = fn_8000D354((u8*)path);
    if (name == 0) {
        ConsoleSetVisible(0);
        return fn_8000D354((u8*)((lbl_8026AB18 + 0x53)));
    }
    void* file = fn_8004B158(name);
    sprintf(path, lbl_8026AB18 + 0x64, file);
    if (fn_8005C144(path) == 0x8000) {
        ConsolePrintf((const char*)lbl_8026AB18 + 0x67, path);
        return fn_8000D354((u8*)((lbl_8026AB18 + 0x53)));
    }
    return name;
}

static inline void* unitTeamSheet(Unit* unit, void* name) {
    void* sheet;
    switch ((unit->team)[8]) {
    case 0:
        sheet = fn_8004B078(name, 0);
        break;
    case 1:
        sheet = fn_8004B078(name, 1);
        break;
    case 2:
        sheet = fn_8004B078(name, 2);
        break;
    case 3:
        sheet = fn_8004B078(name, 3);
        break;
    default:
        sheet = fn_8004B078(name, 0);
        break;
    }
    if (sheet == 0 || fn_8005C144(sheet) == 0x8000) sheet = lbl_80366DC8;
    return sheet;
}

static inline void unitClipSet(Unit* unit, u8* actor, void* clip, s32 team) {
    if (clip) {
        fn_8005FA14((ActorNode*)actor, 1);
        fn_8005F5B4(actor, clip);
        unit->figure.motion = team;
    }
}

#pragma opt_propagation off

void fn_8004FE98(u8* unit, s32 team) {
    if (!(unit[3] & 2)) return;
    *(void**)(unit + 0x17c) = unitAnimName(unit);
    u8* actor = unit + 0x1c;
    void* name = unitAnimName(unit);
    unitClipSet((Unit*)unit, actor, fn_8004AFD4(name, team), team);
}
#pragma opt_propagation reset

#pragma opt_propagation off
void fn_80050268(u8* unit) {
    if (!(((Unit*)unit)->figure.animFlags & 2)) return;
    u8* actor = unit + 0x1c;
    void* name = unitAnimName(unit);
    void* sheet = unitTeamSheet((Unit*)unit, name);
    fn_8005F434((ActorNode*)actor, sheet, (void*)(8));
}
#pragma opt_propagation reset

}
