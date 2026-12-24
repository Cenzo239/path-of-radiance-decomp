#pragma force_active on
#include <dolphin/types.h>
#include "game/record/hsd_symbol.h"
#include "game/record/hsd_archive_header.h"
#include "game/resident.h"
#include "game/system/hash_table.h"
extern "C" {

#include "game/alloc.h"

#pragma dont_inline off

unsigned long long fn_800378CC(void* unit, f32 biorhythm);

#pragma opt_common_subs off
u8* fn_8003FCF0(void* data) {
    return residentHeaderOf((u8*)data);
}
#pragma opt_common_subs reset

struct ResidentHeader {
    u32 w[8];
};

#pragma opt_common_subs off
void fn_8003FED8(HsdArchiveHeader* hsdArchiveHeader) {

    u32 off4  = hsdArchiveHeader->dataSize & ~3u;
    u32 off8  = hsdArchiveHeader->relocCount;
    u32 offc  = hsdArchiveHeader->publicCount;
    u32 off10 = hsdArchiveHeader->externCount;

    u8* relocTable = (u8*)((ResidentHeader*)hsdArchiveHeader + 1) + off4;
    u8* stringTable;
    u8* symbol = relocTable + off8*4;
    stringTable = symbol + offc*8 + off10*8;

    for (u32 symIndex = 0; symIndex < hsdArchiveHeader->publicCount; symIndex++) {
        void* name = (void*)(stringTable + ((HsdSymbol*)symbol)->nameOffset);

        u8* scan = relocTable;
        for (u32 i = 0; i < hsdArchiveHeader->relocCount; i++) {
            if (((HsdSymbol*)symbol)->dataOffset == *(u32*)scan) break;
            scan += 4;
        }
        fn_8000D1D0((u8*)name);
        symbol += 8;
    }

    hsdArchiveHeader->linked = 0;
}
#pragma opt_common_subs reset

}
