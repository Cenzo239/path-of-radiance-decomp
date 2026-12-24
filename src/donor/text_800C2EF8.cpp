#pragma force_active on
#include <dolphin/types.h>
#include <game/forge.h>
#include "game/text/escape_code_string_metrics.h"

extern "C" void* memset(void*, int, u32);

#include "game/alloc.h"

#pragma dont_inline on

#pragma dont_inline off

static inline u8 forgeIsWidePair(const u8* at) {
    u8 wide;

    if (((at[0] >= 0x81 && at[0] <= 0x9f) || (at[0] >= 0xe0 && at[0] <= 0xfc)) &&
        ((at[1] >= 0x40 && at[1] <= 0x7e) || (at[1] >= 0x80 && at[1] <= 0xfc))) {
        wide = 1;
    } else {
        wide = 0;
    }
    return wide;
}

struct ForgeColourEntry {
      s8 kind;
      char name[15];
      s8 bonus[4];
      union {
        u32 word;
        u8 c[4];
    } base;
};

static inline u8 forgeEntryIsBlank(ForgeColourEntry* e) {
    u8 blank = 0;

    if (e->name[0] == 0 && e->bonus[0] == 0 && e->bonus[1] == 0 && e->bonus[2] == 0 && e->bonus[3] == 0 &&
        e->base.c[0] == 0x80 && e->base.c[1] == 0x80 && e->base.c[2] == 0x80 && e->base.c[3] == 0xff) {
        blank = 1;
    }
    return blank;
}

static inline s32 forgeEntryKeep(ForgeColourEntry* entries, s32 idx) {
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

extern "C" s32 fn_800C2EF8(void* forgeColourEntry, s32 idx, u8* srcRaw) {
    ForgeColourEntry* entries = (ForgeColourEntry*)forgeColourEntry;
    u8* src = srcRaw;
    u8* dst = (u8*)entries[idx - 1].name;
    u32 i;

    memset(entries[idx - 1].name, 0, 0xf);
    for (i = 0; *(s8*)src != 0 && i < 0xe; i++) {
        src += fn_80010710(src);
        if (*(s8*)src == 0) {
            break;
        }
        if (forgeIsWidePair(src)) {
            u8 second;
            u8 first;
            first = src[0];
            second = src[1];
            src += 2;
            dst[0] = first;
            dst[1] = second;
            dst += 2;
        } else {
            u8 first = src[0];
            src += 1;
            dst[0] = first;
            dst += 1;
        }
    }
    return forgeEntryKeep(entries, idx);
}
#pragma dont_inline off
