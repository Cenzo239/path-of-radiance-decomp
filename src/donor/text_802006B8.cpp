#include <dolphin/types.h>
#include "game/record/eu_rgb60_hz_message_node.h"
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
#include "game/version.h"
extern "C" u8 lbl_802820B8[];
extern "C" u8 fn_8005BA10(void*);
extern u32 lbl_80368448;
u8 systemDataLanguageFromOS(void);
extern u8 lbl_802820B8[];
extern void* g_eurgb60VideoModeMessTable[];
extern "C" void fn_800072B0(Tint, Tint, Tint, Tint);
s32 DVDCancelAsync(void*, void (*)(s32, void*));

extern "C" void fn_802006B8(EuRgb60HzMessageNode* self);
extern "C" s32 DVDCancelAsync(void* block, void (*cb)(s32, void*));

#pragma opt_common_subs off
void fn_802006B8(EuRgb60HzMessageNode* self) {
    if (fn_8005BA10(lbl_802820B8 + 0x53) == 0 ||
        fn_8005BA10(lbl_802820B8 + 0x68) == 0) {
        return;
    }
    if (lbl_80368448 == 0) {
        fn_8006EEFC((void**)&lbl_80368448, (u8*)((u32)lbl_802820B8 + 0x53));
    }
    self->messageData = ((u32)fn_8003FCCC(lbl_802820B8 + 0x68));
    fn_8000C188((u8*)self);
}
#pragma opt_common_subs reset

}
