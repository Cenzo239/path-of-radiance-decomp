#pragma force_active on
#include <dolphin/types.h>
#include <game/forge.h>
#include "game/text/escape_code_string_metrics.h"

#include "game/alloc.h"

extern "C" void sprintf(void*, void*, ...);

extern const u8 lbl_80270088[];
extern u8 lbl_80320B6C[];

#pragma dont_inline on

extern "C" void* fn_800C2E3C(void* table, s32 index) {
    u8* p = (u8*)table + (index - 1) * 0x18 + 1;
    s32 h = (s16)fn_80010B78(p, 1.0f, -1);
    if (h < 0x70) {
        return p;
    }
    sprintf((void*)&lbl_80320B6C, (void*)((u8*)&lbl_80270088 + 8),
        (u8)(s32)(64.0f * (112.0f / (f32)h)), p);
    return (void*)&lbl_80320B6C;
}
