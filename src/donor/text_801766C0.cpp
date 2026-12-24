#pragma force_active on
#include <dolphin/types.h>
#include "game/bases/reinforce_proc_create_and_exit_confirm.h"
#include "game/bases/prep_proc.h"
#include "game/menu/pane_children.h"
#include "game/menu/pane_find_child_alt.h"
#include "sdk/msl/msl_c/string_strlen.h"
#include "game/system/str_assign_buffer.h"

#include "game/alloc.h"
#include "game/action_record.h"
#include "game/version.h"
#include "game/record/framed_caption_fields.h"

extern const u8 lbl_80278080[];
extern u8 __vt__8UiObject[];
extern u8 __vt__7UiFrame[];
extern u8 __vt__13FramedCaption[];
extern u8 __vt__12CaptionFrame[];
struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();
extern ActionData lbl_802EF4C8;

#pragma dont_inline on

extern "C" void fn_801766C0(void* self) {
    FramedCaptionFields* curtain;
    void* screen;
    f32 zero;
    curtain = (FramedCaptionFields*)(gameAlloc(0x5c));
    if (curtain != 0) {
        curtain->caption.frame.vtable = (void*)__vt__8UiObject;
        curtain->caption.frame.refCount = 0;
        curtain->caption.frame.vtable = (void*)__vt__7UiFrame;
        curtain->caption.frame.id = -1;
        zero = 1.0f;
        curtain->caption.frame.left = 0;
        curtain->caption.frame.top = 0x190;
        curtain->caption.frame.right = 0x260;
        curtain->caption.frame.bottom = 0x1c0;
        curtain->caption.frame.innerLeft = 0;
        curtain->caption.frame.innerTop = 0;
        curtain->caption.frame.innerRight = 0x260;
        curtain->caption.frame.innerBottom = 0x30;
        curtain->caption.frame.ownerOffsetX = 0;
        curtain->caption.frame.ownerOffsetY = 0;
        curtain->caption.frame.red = 0xff;
        curtain->caption.frame.green = 0xff;
        curtain->caption.frame.blue = 0xff;
        curtain->caption.frame.alpha = 0xff;
        curtain->caption.frame.depth = 0x64;
        curtain->caption.frame.fadeFrames = 0;
        curtain->caption.frame.scale = zero;
        curtain->caption.frame.fade = zero;
        curtain->caption.frame.shade = zero;
        curtain->caption.frame.drawFlags = 0;
        curtain->caption.frame.owner = 0;
        curtain->caption.frame.vtable = (void*)__vt__12CaptionFrame;
        curtain->caption.captionLength = 0;
        curtain->caption.captionCapacity = 0;
        curtain->caption.captionText = 0;
        curtain->caption.captionCapacity = 0;
        curtain->caption.align = 0;
        curtain->caption.colour = 1;
        curtain->caption.marginLeft = 0;
        curtain->caption.marginTop = 0;
        curtain->caption.marginRight = 0;
        curtain->caption.marginBottom = 0;
        curtain->caption.frame.vtable = (void*)__vt__13FramedCaption;
        curtain->backdropMode = 1;
        curtain->caption.marginLeft = 0x30;
        curtain->caption.marginRight = 0x30;
    }
    curtain->caption.frame.id = -0x1000;
    curtain->caption.align = 1;
    fn_800C96F8((u8*)&curtain->caption.captionLength, (u8*)lbl_80278080 + BY_VERSION(0x33, 0x424),
                strlen((const char*)((u32)lbl_80278080 + BY_VERSION(0x33, 0x424))));
    curtain->caption.frame.drawFlags |= 0x10;
    curtain->backdropMode = 1;
    fn_801400F4(self, curtain);
    lbl_802EF4C8.target = 0;
    if ((u8)fn_8011AC10() == 0) {
        if ((u8)fn_801EAA88() == 0) {
            return;
        }
    }
    screen = fn_8013FF94(self, -0x1000, 0);
    if (screen != 0) {
        ((FramedCaptionFields*)screen)->backdropMode = 0;
    }
}
