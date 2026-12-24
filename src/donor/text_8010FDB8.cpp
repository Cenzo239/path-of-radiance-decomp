#pragma force_active on
#include <dolphin/types.h>
#include "game/record/item_data.h"
#include "game/record/map_obj_table.h"

#pragma dont_inline off

#pragma dont_inline on

#pragma opt_propagation off
#pragma push
#pragma scheduling once
extern "C" void fn_8010FDB8(MapObjTable* mapObjTable, s8 x, s8 y, u8 w, ItemData* item) {
    u8 kind = 7;
    u32 count = mapObjTable->count;
    u32 offset = count * 8;
    u8* e = (u8*)mapObjTable + offset;
    u16 id = item->number;
    u8 none;
    u8 b = item->uses;
    none = 0;
    e[0x0] = x;
    e[0x1] = y;
    e[0x2] = kind;
    e[0x3] = w;
    e[0xa] = none;
    mapObjTable->count += 1;
    e[0x4] = id;
    e[0x5] = b;
    e[0x6] = none;
    e[0x7] = none;
}
#pragma pop
#pragma opt_propagation reset
