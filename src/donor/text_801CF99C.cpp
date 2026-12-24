#pragma force_active on
#include <dolphin/types.h>
#include "game/system/resident_path_flags.h"
#include "game/menu/dialog_and_menu_pane_virtuals.h"
#include "game/script/node_system.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
#include "game/alloc.h"

extern u8 lbl_8027DF20[];
s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern u8 lbl_80331D00[];

extern "C" {

#pragma dont_inline on

#pragma dont_inline off

static inline u8 loadMapArt(u8* set) {
    if ((fn_8005C6A0((u8*)lbl_8027DF20 + 0x13e) & 0x2000) == 0) {
        goto missing;
    }
    if ((fn_8005C6A0(set + 0x12c) & 0x2000) != 0) {
        goto present;
    }
missing:
    return 0;
present:
    fn_8006EEFC((void**)set, (u8*)lbl_8027DF20 + 0x13e);
    fn_8006EEFC((void**)(set + 0x4), set + 0x12c);
    return 1;
}

#pragma opt_common_subs off
void fn_801CF99C(void* node) {
    if (loadMapArt((u8*)lbl_80331D00 + *(u8*)((u8*)node + 0x30) * 0x15c) != 0) {
        fn_8000C188((u8*)node);
    }
}
#pragma opt_common_subs reset

#pragma dont_inline on

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
