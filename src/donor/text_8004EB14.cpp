#pragma force_active on
#include <dolphin/types.h>
#include "game/skill_code.h"
#include "game/record/job_data.h"
#include "game/record/actor_node.h"
#include "game/record/anim_clip.h"
#include "game/unit_record.h"
#include "game/battle_record.h"
#include "game/game_data_record.h"
#include "game/map/anim_slot_base.h"
#include "game/map/unit_status_markers_and_tev_stage.h"
#include "game/map/unit_anim_motion_and_sheet_paths.h"
#include "game/map/unit_anim_entry_file_paths.h"
#include "game/unit/unit_equip_slots.h"
extern "C" {

extern Battle lbl_80330EAC;
extern GameData lbl_80330708;
extern u8  lbl_802B14E4[];

extern "C" int    ConsolePrintf(const char* fmt, ...);
extern "C" u8     fn_80105BC0(void*, s32);
extern "C" u8     fn_8014DA68(void);
extern "C" void fn_800351FC(void* fighter, s32 earned, void* unit, void* eventsRaw);
extern "C" s8     fn_801F1C5C(void*);
extern "C" s8     fn_801F1CE8(void*);

extern "C" s8 fn_8003AA40(void* unit);
extern "C" s8 fn_8003A778(void* unit);

extern "C" s8     fn_8003A778(void*);
extern "C" s8     fn_8003AA40(void*);
extern "C" u8* fn_8000D354(void*);

extern "C" void*  fn_8005C82C(void*, u16);
extern "C" void*  fn_8000CAF0(void*, s32);
extern "C" void   fn_80047B00(void*, s32, s32);

extern "C" void   fn_800C4588(void*);
#include "game/alloc.h"
extern "C" u16    fn_8005C144(void*);
extern "C" void   fn_80061824(void*);
extern "C" void   fn_8006140C(void*);
extern "C" void   fn_8005FEE8(void*, float);

extern "C" void*  fn_80060664(void*);
extern "C" u8     fn_800688D4(void*, s32, void*, s32);
extern u8 lbl_802EFFE8[];
extern "C" void*  fn_80060638(void*);

extern "C" void   fn_8005F7B0(void*, u8);

extern GameData lbl_80330708;

extern u32  lbl_803682A4;

extern u8     lbl_80285858[];

extern "C" void  sprintf(void*, const void*, ...);
extern "C" void  ConsoleSetVisible(u8);

extern u8    lbl_802EFFE8[];
extern const u8    lbl_8026AA98[];

extern "C" void fn_8004FE98(void* unit, s32 team);

extern const u8     lbl_8026AB18[];
extern void*  lbl_80366DC8;

extern "C" void   fn_8005F4F4(void*, void*);
extern "C" void   fn_8005F554(void*, void*);
extern "C" void   fn_8005F434(void*, void*, u16);
extern "C" s32    fn_8006135C(void*, void*);

extern "C" u8     fn_8005BA10(void*);
extern "C" void   fn_8005C870(void*, u16);

void fn_8004EB14(void* unitRaw, s32 kind);
void fn_8004EB14(void* unitRaw, s32 kind);

extern u8     lbl_80285A00[];
extern u8     lbl_802859E0[];
extern u8     lbl_80285968[];
extern u8     lbl_80285990[];

extern "C" void*  fn_8000CAF0(void*, s32);

extern u32    lbl_80367240;
extern u32    lbl_803682A4;

#pragma dont_inline off
void fn_800351FC(void* fighter, s32 earned, void* unit, void* eventsRaw)
;

unsigned long long fn_800378CC(void* unit);

s8 fn_8003A778(void* unit);

s8 fn_8003AA40(void* unit);

void fn_80047B00(void* scenery, s32 first, s32 end)
;

s32 fn_8004ABD4(void* slotRaw, u8 ignoreReach);

#include "game/unitanim.h"

#pragma opt_propagation off
void fn_8004EB14(void* unitRaw, s32 kind) {
    u8* unit = (u8*)unitRaw;
    if (unit[3] & 2) return;
    unit[3] &= ~1;
    unit[3] |= 2;
    void* name = unitAnimName(unit);
    ActorNode* actor = (ActorNode*)(unit + 0x1c);
    ((Unit*)unit)->figure.animEntry = (struct AnimData*)name;
    fn_80061824(actor);
    actor->layer = 1;
    void* file = fn_8004B158(name);
    kind = (u16)kind | 8;
    ((Unit*)unit)->figure.resident = fn_8005C82C(file, kind);
    fn_8005F4F4(actor, fn_8004B0C8((AnimData*)name));
    fn_8005F554(actor, fn_8004B110((AnimData*)name));
    fn_8005F434(actor, unitTeamSheet(unit, unitAnimName(unit)), kind);
    fn_8006140C(actor);
    if (actor->skinMatrices != 0) ConsoleSetVisible(0);
    if (unit[3] & 0x10) {
        fn_8004FE98(unit, 0xb);
        if (unit[3] & 2) {
            u8* a = unit + 0x1c;
            AnimClip* model = (AnimClip*)((u8*)fn_80060664(a));
            if (model && model->pending == 0) fn_8005FEE8(a, (-1.0f));
        }
        unit[3] &= ~0x10;
    } else {
        fn_8004FE98(unit, 0);
    }
    actor->flags |= 0x61108000;
    ((Unit*)unit)->figure.offset[0] = 0.0f;
    ((Unit*)unit)->figure.offset[1] = 0.0f;
    ((Unit*)unit)->figure.offset[2] = 0.0f;
    ((Unit*)unit)->figure.scale[0] = 0x3c;
    ((Unit*)unit)->figure.scale[1] = 0x3c;
    ((Unit*)unit)->figure.scale[2] = 0x3c;
    s32 tags[2];
    s32* tp = tags;
    tp[0] = fn_8006135C(actor, (void*)(lbl_8026AB18 + 0x8f));
    tp[1] = fn_8006135C(actor, (void*)(lbl_8026AB18 + 0x92));
    unit[0x168] = tp[0];
    unit[0x169] = tp[1];
    ActorNode* body = (ActorNode*)(unit + 0x1c);
    fn_800688D4(fn_80060638(body), 0, (void*)fn_8004B3DC, 0x4000);
    *(u8**)&body->owner = unit;
    fn_8005F7B0(body, 0);
    ActorNode* shadow = (ActorNode*)(unit + 0xbc);
    fn_80061824(shadow);
    *(void**)&shadow->parent = lbl_802EFFE8;
    fn_8006140C(shadow);
    shadow->flags |= 0x100;
    shadow->parent = 0;
}
#pragma opt_propagation reset

static inline u8* unitAnimDataOf(Unit* unit) {
    u8* data = unit->job;
    if (unit->figure.animFlags & 0x4) {
        void* key = (void*)((JobData*)data)->nextClass;
        data = key ? fn_8000D354(key) : 0;
    }
    return data;
}

static inline u8* unitAnimKeyOf(u8* unit) {
    JobData* data = (JobData*)unitAnimDataOf((Unit*)unit);
    s32 slot = 0;
    if (fn_80105BC0(unit + 0x1bc, SKILL_ANIMALIZE)) {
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

static inline void* animNameLookup(char* path) {
    void* name = fn_8000D354(path);
    return name;
}

static inline void* unitAnimNameOf(u8* unit) {
    s32 cls = unitAnimClass(unit);
    u8* key = unitAnimKeyOf(unit);
    if (key == 0 || *(s8*)key == 0) {
        return fn_8000D354((void*)(lbl_8026AB18 + 0x53));
    }
    char path[0x20];
    sprintf(path, lbl_8026AB18 + 0x5f, key, fn_8004B1A0(cls));
    void* name = fn_8000D354(path);
    if (name == 0) {
        ConsoleSetVisible(0);
        return fn_8000D354((void*)(lbl_8026AB18 + 0x53));
    }
    sprintf(path, lbl_8026AB18 + 0x64, fn_8004B158(name));
    if (fn_8005C144(path) == 0x8000) {
        ConsolePrintf((const char*)lbl_8026AB18 + 0x67, path);
        return fn_8000D354((void*)(lbl_8026AB18 + 0x53));
    }
    return name;
}

static inline void* unitAnimNameResolve(u8* unit) {
    u32 cls = unitAnimClass(unit);
    u8* key = unitAnimKeyOf(unit);
    if (key == 0 || *(s8*)key == 0) {
        return fn_8000D354((void*)(lbl_8026AB18 + 0x53));
    }
    char path[0x20];
    sprintf(path, lbl_8026AB18 + 0x5f, key, fn_8004B1A0(cls));
    void* name = animNameLookup(path);
    if (name == 0) {
        ConsoleSetVisible(0);
        return fn_8000D354((void*)(lbl_8026AB18 + 0x53));
    }
    sprintf(path, lbl_8026AB18 + 0x64, fn_8004B158(name));
    if (fn_8005C144(path) == 0x8000) {
        ConsolePrintf((const char*)lbl_8026AB18 + 0x67, path);
        return fn_8000D354((void*)(lbl_8026AB18 + 0x53));
    }
    return name;
}

u8 fn_8004F128(void* unitRaw) {
    u8* unit = (u8*)unitRaw;
    if (((Unit*)unit)->figure.animFlags & 2) return 1;
    if (!(((Unit*)unit)->figure.animFlags & 1)) return 1;
    void* name = unitAnimNameOf(unit);
    if (!fn_8005BA10(fn_8004B158(name))) return 0;
    if (!fn_8004AF74((u8*)name, (((Unit*)unit)->team)[8])) {
        void* sheet = unitTeamSheet(unit, unitAnimNameResolve(unit));
        if (sheet != lbl_80366DC8 && !fn_8005BA10(sheet)) return 0;
    }
    return 1;
}

void fn_8004F5EC(void* unitRaw, s32 kind) {
    u8* unit = (u8*)unitRaw;
    if ((((Unit*)unit)->figure.animFlags & 3) != 0 && !(((Unit*)unit)->figure.animFlags & 4)) return;
    void* name = unitAnimNameOf(unit);
    void* file = fn_8004B158(name);
    kind = (u16)kind | 8;
    fn_8005C870(file, kind);
    if (!fn_8004AF74((u8*)name, (((Unit*)unit)->team)[8])) {
        void* sheet = unitTeamSheet(unit, unitAnimNameResolve(unit));
        if (sheet != lbl_80366DC8) fn_8005C870(sheet, kind);
    }
    ((Unit*)unit)->figure.animFlags |= 1;
}

void fn_8004FE98(void* unit, s32 team);

void fn_80050268(void* unit);

}
