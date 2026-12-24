#pragma force_active on
#include <dolphin/types.h>
#include "game/menu/pane_caption_from_id.h"
#include "game/menu/pane_children.h"
#include "game/menu/pane_find_child_alt.h"
#include "sdk/msl/msl_c/string_strlen.h"
#include "game/system/str_assign_buffer.h"

#include "game/alloc.h"
#include "game/record/framed_caption_fields.h"

extern const f32 lbl_8036AE40;

extern const u8 lbl_8027A360[];
extern u8 __vt__8UiObject[];
extern u8 __vt__7UiFrame[];
extern u8 __vt__13FramedCaption[];
extern u8 __vt__12CaptionFrame[];

#pragma opt_common_subs off
#pragma dont_inline on
extern "C" void fn_80194BF8(void* self) {
    void* shop = self;
    FramedCaptionFields* caption = (FramedCaptionFields*)(gameAlloc(0x5c));

    if (caption) {
        s32 zero = 0;
        caption->caption.frame.vtable = (void*)__vt__8UiObject;
        caption->caption.frame.refCount = (u32)zero;
        caption->caption.frame.vtable = (void*)__vt__7UiFrame;
        caption->caption.frame.id = -1;
        caption->caption.frame.left = (s16)zero;
        caption->caption.frame.top = 0x190;
        caption->caption.frame.right = 0x260;
        caption->caption.frame.bottom = 0x1c0;
        caption->caption.frame.innerLeft = (s16)zero;
        caption->caption.frame.innerTop = (s16)zero;
        caption->caption.frame.innerRight = 0x260;
        caption->caption.frame.innerBottom = 0x30;
        caption->caption.frame.ownerOffsetX = (s16)zero;
        caption->caption.frame.ownerOffsetY = (s16)zero;
        caption->caption.frame.red = 0xff;
        caption->caption.frame.green = 0xff;
        caption->caption.frame.blue = 0xff;
        caption->caption.frame.alpha = 0xff;
        caption->caption.frame.depth = 0x5a;
        caption->caption.frame.fadeFrames = (s16)zero;
        caption->caption.frame.scale = lbl_8036AE40;
        caption->caption.frame.fade = lbl_8036AE40;
        caption->caption.frame.shade = lbl_8036AE40;
        caption->caption.frame.drawFlags = (u32)zero;
        caption->caption.frame.owner = (void*)zero;
        caption->caption.frame.vtable = (void*)__vt__12CaptionFrame;
        caption->caption.captionLength = (u32)zero;
        caption->caption.captionCapacity = (u32)zero;
        caption->caption.captionText = (char*)zero;
        caption->caption.captionCapacity = (u32)zero;
        caption->caption.align = (u32)zero;
        caption->caption.colour = 1;
        caption->caption.marginLeft = (s16)zero;
        caption->caption.marginTop = (s16)zero;
        caption->caption.marginRight = (s16)zero;
        caption->caption.marginBottom = (s16)zero;
        caption->caption.frame.vtable = (void*)__vt__13FramedCaption;
        caption->backdropMode = 1;
        caption->caption.marginLeft = 0x30;
        caption->caption.marginRight = 0x30;
    }

    caption->caption.frame.id = -0x1000;
    caption->caption.align = 1;

    {
        s32 len = strlen((const char*)((u8*)lbl_8027A360 + 0x1c0));
        fn_800C96F8((void*)((u8*)&caption->caption.captionLength), (void*)((u8*)lbl_8027A360 + 0x1c0), len);
    }

    {
        u32 flags = caption->caption.frame.drawFlags;
        flags |= 0x10;
        caption->caption.frame.drawFlags = flags;
        caption->backdropMode = 1;
        fn_801400F4(shop, caption);
    }

    void* messages = (void*)*(u32*)((u8*)shop + 0x44);
    void* helpText = (void*)*(u32*)((u8*)messages + 0x2c);
    void* helpBar = fn_8013FF94(shop, -0x1000, 0);
    if (helpBar) {
        fn_801658DC(helpBar, helpText);
    }
}
#pragma opt_common_subs reset
