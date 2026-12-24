#pragma force_active on
#include <dolphin/types.h>
#include "game/record/hsd_archive_header.h"
#include "game/resident.h"
extern "C" {

#include "game/alloc.h"

#pragma dont_inline off

unsigned long long fn_800378CC(void* unit, f32 biorhythm);

#pragma opt_common_subs off
void* fn_8003F224(void* archive, s32 index) {
    u32* syms;
    u32* relocs;
    u32* sym;
    u32* reloc;
    u32 count;
    u32 i;

    HsdArchiveHeader* h = (HsdArchiveHeader*)residentHeaderOf((u8*)archive);
    u8* data = RES_DATA((u8*)h);
    relocs = (u32*)(data + (h->dataSize & ~3));
    count = h->relocCount;
    syms = (u32*)((u8*)relocs + count * 4);
    u8* names = (u8*)syms + h->publicCount * 8 + h->externCount * 8;
    sym = syms + index * 2;
    u8* name = names + sym[1];
    reloc = relocs;

    for (i = 0; i < count; i++) {
        if (sym[0] == *reloc) {
            break;
        }
        reloc++;
    }
    return name;
}
#pragma opt_common_subs reset

}
