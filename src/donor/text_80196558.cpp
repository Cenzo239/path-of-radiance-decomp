#pragma force_active on
#include <dolphin/types.h>
#include "game/unit_record.h"
#include "game/record/item_data.h"

extern "C" unsigned long long* fn_8001CB64(void*);
extern "C" s8 fn_8003A778(void*);
extern "C" s8 fn_8003AA40(void*);
extern "C" s8 fn_8003ACF8(void*);
extern "C" s8 fn_8003AEB0(void*);
extern "C" s8 fn_8003AF28(void*);
extern "C" s8 fn_8003AFA0(void*);
extern "C" s8 fn_8003B258(void*);
#include "game/alloc.h"

#pragma dont_inline on

#pragma cplusplus off
s32 fn_80196558(Unit* unit, ItemData* itemData) {
    s8 level = *(s8*)&unit->hp;
    s8 magic = fn_8003B258(unit);
    s8 skill = fn_8003AFA0(unit);
    s8 defense = fn_8003AF28(unit);
    s8 speed = fn_8003AEB0(unit);
    s8 build = fn_8003ACF8(unit);
    s8 magicDefence = fn_8003AA40(unit);
    s8 resistance = fn_8003A778(unit);
    s16 levelNow = level;
    s16 magicNow = magic;
    s16 skillNow = skill;
    s16 defenseNow = defense;
    s16 speedNow = speed;
    s16 buildNow = build;
    s16 magicDefenceNow = magicDefence;
    s16 resistanceNow = resistance;
    u8 same;

    levelNow += *(u8*)&itemData->statBonus[0];
    magicNow += *(u8*)&itemData->statBonus[1];
    skillNow += *(u8*)&itemData->statBonus[2];
    defenseNow += *(u8*)&itemData->statBonus[3];
    speedNow += *(u8*)&itemData->statBonus[4];
    buildNow += *(u8*)&itemData->statBonus[5];
    magicDefenceNow += *(u8*)&itemData->statBonus[6];
    resistanceNow += *(u8*)&itemData->statBonus[7];

    if (level != (s8)levelNow) {
        same = 0;
    } else if (magic != (s8)magicNow) {
        same = 0;
    } else if (skill != (s8)skillNow) {
        same = 0;
    } else if (speed != (s8)speedNow) {
        same = 0;
    } else if (defense != (s8)defenseNow) {
        same = 0;
    } else if (build != (s8)buildNow) {
        same = 0;
    } else if (magicDefence != (s8)magicDefenceNow) {
        same = 0;
    } else if (resistance != (s8)resistanceNow) {
        same = 0;
    } else {
        same = 1;
    }
    return !same;
}
#pragma cplusplus reset
