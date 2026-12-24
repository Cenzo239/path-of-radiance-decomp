#include <dolphin/types.h>
#include "game/record/prep_proc_node.h"
#include "game/record/framed_caption_fields.h"
typedef struct Node Node;
#include "game/bases/team_list_rebuild_by_flags.h"
#include "game/menu/pane_children.h"
#include "game/menu/pane_find_child_alt.h"
#include "sdk/msl/msl_c/string_strlen.h"
#include "game/script/node_system.h"
#include "game/system/str_assign_buffer.h"

#include "game/alloc.h"
#include "game/action_record.h"
#include "game/version.h"

extern const u8 lbl_80274508[];
extern u8 __vt__8UiObject[];
extern u8 __vt__7UiFrame[];
extern u8 __vt__13FramedCaption[];
extern u8 __vt__12CaptionFrame[];
extern ActionData lbl_802EF4C8;

#pragma opt_common_subs off
#pragma dont_inline on

extern "C" void fn_80117F98(void* prepProcNode) {
    FramedCaptionFields* o;

    switch ((s32)lbl_802EF4C8.kind) {
    case 0x81: {
            fn_8000C070((u8*)prepProcNode, 0x13);
            break;
        }
    default: {
            fn_8000A420((Node*)((u8*)(((PrepProcNode*)prepProcNode)->cursorNode)));
            if ((o = (FramedCaptionFields*)gameAlloc(0x5c)) != 0) {
                o->caption.frame.vtable = (void*)__vt__8UiObject;
                o->caption.frame.refCount = 0;
                o->caption.frame.vtable = (void*)__vt__7UiFrame;
                o->caption.frame.id = -1;
                o->caption.frame.left = 0;
                o->caption.frame.top = 400;
                o->caption.frame.right = 0x260;
                o->caption.frame.bottom = 0x1c0;
                o->caption.frame.innerLeft = 0;
                o->caption.frame.innerTop = 0;
                o->caption.frame.innerRight = 0x260;
                o->caption.frame.innerBottom = 0x30;
                o->caption.frame.ownerOffsetX = 0;
                o->caption.frame.ownerOffsetY = 0;
                o->caption.frame.red = 0xff;
                o->caption.frame.green = 0xff;
                o->caption.frame.blue = 0xff;
                o->caption.frame.alpha = 0xff;
                o->caption.frame.depth = 0x316;
                o->caption.frame.fadeFrames = 0;
                o->caption.frame.scale = 1.0f;
                o->caption.frame.fade = 1.0f;
                o->caption.frame.shade = 1.0f;
                o->caption.frame.drawFlags = 0;
                o->caption.frame.owner = 0;
                o->caption.frame.vtable = (void*)__vt__12CaptionFrame;
                o->caption.captionLength = 0;
                o->caption.captionCapacity = 0;
                o->caption.captionText = 0;
                o->caption.captionCapacity = 0;
                o->caption.align = 0;
                o->caption.colour = 1;
                o->caption.marginLeft = 0;
                o->caption.marginTop = 0;
                o->caption.marginRight = 0;
                o->caption.marginBottom = 0;
                o->caption.frame.vtable = (void*)__vt__13FramedCaption;
                o->backdropMode = 1;
                o->caption.marginLeft = 0x30;
                o->caption.marginRight = 0x30;
            }
            o->caption.frame.id = -0x1000;
            o->caption.align = 1;
            fn_800C96F8((u8*)&o->caption.captionLength, (u8*)lbl_80274508 + BY_VERSION(0x101, 0x161),
                        strlen((const char*)((u8*)lbl_80274508 + BY_VERSION(0x101, 0x161))));
            o->caption.frame.drawFlags |= 0x10;
            o->backdropMode = 1;
            fn_801400F4(prepProcNode, o);
            {
                void* prev = fn_8013FF94(prepProcNode, -0x1000, 0);
                if (prev != 0) {
                    ((FramedCaptionFields*)prev)->backdropMode = 0;
                }
            }
            fn_8011ACFC();
            fn_8000C188((u8*)prepProcNode);
            break;
        }
    }
}
#pragma opt_common_subs reset
