#include <dolphin/types.h>
#include "game/record/progressive_message_node.h"
#include <dolphin/gxdata.h>
#include "game/menu/dialog_and_menu_pane_virtuals.h"
#include "game/script/node_system.h"
#include "game/system/data_file_load.h"

struct Tint {
    Tint() {}
    u8 v[4];
};

extern "C" {

#pragma dont_inline on
#include "game/alloc.h"
extern "C" u8 fn_8005BA10(void*);
extern "C" u8 lbl_80281F00[];
extern u32 lbl_80368438;
u8 systemDataLanguageFromOS(void);
extern u8 lbl_80281F00[];
extern void* g_progressiveVideoModeMessTable[];
extern "C" void fn_800072B0(Tint, Tint, Tint, Tint);
s32 DVDCancelAsync(void*, void (*)(s32, void*));

extern "C" void fn_801FE488(ProgressiveMessageNode* self);
extern "C" s32 DVDCancelAsync(void* block, void (*cb)(s32, void*));

#pragma opt_common_subs off
void fn_801FE488(ProgressiveMessageNode* self) {
    if (fn_8005BA10(lbl_80281F00 + 0x4d) == 0 || fn_8005BA10(lbl_80281F00 + 0x64) == 0) {
        return;
    }
    if (lbl_80368438 == 0) {
        fn_8006EEFC((void**)&lbl_80368438, (u8*)((u32)lbl_80281F00 + 0x4d));
    }
    *(u32*)&self->resident = ((u32)fn_8003FCCC(lbl_80281F00 + 0x64));
    fn_8000C188((u8*)self);
}
#pragma opt_common_subs reset

}
