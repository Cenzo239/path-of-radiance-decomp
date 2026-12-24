#pragma force_active on
#include <dolphin/types.h>
#include "game/skill_code.h"
#include "game/map_record.h"
#include "game/event/event_slot_bits.h"
#include "game/event/talk_event_start.h"
#include "game/text/message_prefixes.h"
#include "game/system/hash_table.h"
#include "game/unit/skill_flags.h"

#include "game/alloc.h"
#include "game/battle_record.h"
#include "game/action_record.h"
#include "game/game_data_record.h"
#include "game/unit_record.h"

extern u8 lbl_8026FC78[];
extern Map lbl_802CA518;
extern ActionData lbl_802EF4C8;
extern GameData lbl_80330708;
extern Battle lbl_80330EAC;

#pragma dont_inline on

#pragma dont_inline off

#pragma opt_common_subs off
#pragma opt_lifetimes off
#pragma dont_inline on
extern "C" s32 fn_800BF9D8(void* parent) {
    u8* g = (u8*)&lbl_80330EAC;
    void* obj;
    u8* key;
    void* o;
    if ((*(u32*)(g + 0xcac) & 0x1000) == 0) {
        return 0;
    }
    obj = *(void**)(g + 0x280);
    if ((u8)fn_80105BC0((u32*)(((u8*)obj + 0x1bc)), SKILL_TRI_A) != 0) {
        key = (u8*)&lbl_80330708.chapterTable;
        if ((u8)fn_800BDD08(key, (void*)((u8*)&lbl_8026FC78 + 0x128)) != 0) {
            return 0;
        }
        fn_800BDC68(key, (void*)((u8*)&lbl_8026FC78 + 0x128));
    }
    if ((u8)fn_80105BC0((u32*)(((u8*)obj + 0x1bc)), SKILL_TRI_B) != 0) {
        key = (u8*)&lbl_80330708.chapterTable;
        if ((u8)fn_800BDD08(key, (void*)((u8*)&lbl_8026FC78 + 0x130)) != 0) {
            return 0;
        }
        fn_800BDC68(key, (void*)((u8*)&lbl_8026FC78 + 0x130));
    }
    o = fn_800A8704((void*)((Unit*)obj)->person);
    if ((u32)((s32)fn_8000D354((u8*)o)) == 0) {
        return 0;
    }
    fn_8011D908(o, parent);
    return 1;
}
#pragma opt_lifetimes reset
#pragma opt_common_subs reset
