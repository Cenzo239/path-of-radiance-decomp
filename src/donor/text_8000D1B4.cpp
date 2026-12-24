#pragma force_active on
#include <dolphin/types.h>
#include "game/record/ident_hash_table.h"
#include "game/record/ident_hash_node.h"

extern u8 lbl_802ADB20[];

#include "game/alloc.h"

extern "C" {

void fn_8000A388(u32 key, void (*callback)(void*, void*), void* arg);

#pragma dont_inline off

u8* fn_8000D1B4(u32 index) {
    u8* table = (u8*)lbl_802ADB20;
    u32 offset = index << 4;
    u8* entry = ((IdentHashTable*)table)->pool;
    entry = entry + offset;
    return (u8*)((IdentHashNode*)entry)->name;
}

}
