#pragma force_active on
#include <dolphin/types.h>
#include "game/skilloffer.h"

#include "game/alloc.h"

extern "C" void* fn_8013F748(void*, void*, void*);

struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();

#pragma dont_inline off

extern "C" void fn_8017BA98(void* self, const void* list) {
    s16 where[2];
    s16 pos[2];
    s32 base = (s16)*(const s16*)((const u8*)list + 0x3e);
    s32 spent = skillsSpentCount((void*)list);

    pos[0] = 0x8b;
    pos[1] = ((s16)base + spent) * 32 + 0x46;
    *(u32*)self = *(u32*)fn_8013F748((void*)list, where, pos);
}
