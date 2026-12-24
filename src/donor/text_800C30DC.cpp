#pragma force_active on
#include <dolphin/types.h>

#include "game/alloc.h"

extern "C" void __copy(void*, void*, s32);

#pragma dont_inline on

#pragma dont_inline off

struct ForgeEntry {
      s8 kind;
      char name[15];
      s8 bonus[4];
      union {
        u32 word;
        u8 c[4];
    } base;
};

static inline u8 forgeEntryIsBlank(ForgeEntry* e) {
    return e->name[0] == 0 && e->bonus[0] == 0 && e->bonus[1] == 0 && e->bonus[2] == 0 && e->bonus[3] == 0 &&
           e->base.c[0] == 0x80 && e->base.c[1] == 0x80 && e->base.c[2] == 0x80 && e->base.c[3] == 0xff;
}

static inline s32 forgeEntryKeep(ForgeEntry* entries, s32 idx) {
    if (forgeEntryIsBlank(&entries[idx - 1])) {
        entries[idx - 1].kind = 0;
        entries[idx - 1].name[0] = 0;
        entries[idx - 1].bonus[0] = entries[idx - 1].bonus[1] = entries[idx - 1].bonus[2] = entries[idx - 1].bonus[3] = 0;
        entries[idx - 1].base.c[0] = entries[idx - 1].base.c[1] = entries[idx - 1].base.c[2] = 0x80;
        entries[idx - 1].base.c[3] = 0xff;
        return 0;
    }
    return idx;
}

extern "C" s32 fn_800C30DC(void* forgeEntry, s32 idx, const void* srcRaw) {
    ForgeEntry* entries = (ForgeEntry*)forgeEntry;
    ForgeEntry* src = (ForgeEntry*)srcRaw;

    entries[idx - 1].kind = src->kind;
    __copy(entries[idx - 1].name, src->name, 0xf);
    entries[idx - 1].bonus[0] = src->bonus[0];
    entries[idx - 1].bonus[1] = src->bonus[1];
    entries[idx - 1].bonus[2] = src->bonus[2];
    entries[idx - 1].bonus[3] = src->bonus[3];
    entries[idx - 1].base.word = src->base.word;
    return forgeEntryKeep(entries, idx);
}
#pragma dont_inline off
