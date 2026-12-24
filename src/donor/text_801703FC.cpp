#pragma force_active on
#include <dolphin/types.h>
#include "game/record/bases_outfit_proc_node.h"
#include "game/record/bases_popup_help_node.h"
#include "game/record/pad_record.h"
#include "game/bases/item_list_slot_at_cursor.h"
#include "game/map/map_help_balloon.h"
#include "game/menu/pane_layout_front_child.h"
#include "game/sound/sound_cue_manager.h"
#include "game/unit/item_slot_worth.h"
#include "game/script/node_system.h"

struct ScreenPoint {
    ScreenPoint() {}
    s16 x;
    s16 y;
};

#include "game/alloc.h"
#include "game/class/convoy_frame.h"
#include "game/version.h"

extern u32 lbl_80367110;
extern u32 lbl_80367240;
extern u32 lbl_80368DC4;

extern u8 lbl_80278080[];
extern u8 lbl_80294580[];
struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();
extern u8 lbl_80330D68[];

#pragma dont_inline on

static inline u32 padPressedNow(void) {
    PadRecord* pad = (PadRecord*)(*(u8**)&lbl_80367240);

    return pad->buttons & (pad->prevButtons ^ pad->buttons);
}

static inline u8 menuInputBlocked(void) {
    u8 busy = 0;

    if ((lbl_80367110 & 0x10) != 0) {
        if ((lbl_80367110 & 0x20) == 0) {
            busy = 1;
        }
    }
    return busy;
}

#pragma dont_inline off

extern "C" void fn_801703FC(void* basesOutfitProcNode) {
    void* list;
    void* sel;
    BasesPopupHelpNode* marker;
    u8* pad;
    u32 edge;
    ScreenPoint spotA;
    ScreenPoint spotB;
    ScreenPoint spotC;

    list = ((BasesOutfitProcNode*)basesOutfitProcNode)->itemList;
    sel = fn_80164BB0((ConvoyFrameFields*)list);
    fn_8013FDA0((ListPane*)basesOutfitProcNode);
    if (sel != fn_80164BB0((ConvoyFrameFields*)list)) {
        sel = fn_80164BB0((ConvoyFrameFields*)list);
        if ((u8)fn_80166D8C(lbl_80330D68) != 0) {
            if (sel != 0) {
                {
                    const ScreenPoint& at = ((ConvoyFrame*)list)->cursorScreenPos();
                    *(u32*)&spotA = *(u32*)&at;
                }
                fn_80166DD0(lbl_80330D68, (f32)spotA.x,
                            (f32)spotA.y, sel);
            } else {
                fn_801673D0(lbl_80330D68);
            }
        }
    }
    if (menuInputBlocked() != 0) {
        return;
    }
    edge = padPressedNow();
    if ((edge & 0x100) != 0 && sel != 0 && (u8)fn_80166D8C(lbl_80330D68) == 0) {
        if ((*(unsigned long long*)fn_8001CB64(sel) & 0x200ULL) != 0) {
            {
                const ScreenPoint& at = ((ConvoyFrame*)list)->cursorScreenPos();
                *(u32*)&spotB = *(u32*)&at;
            }
            marker = (BasesPopupHelpNode*)(((void*)fn_8000CAA0(lbl_80294580, (s32)basesOutfitProcNode)));
            marker->x = (f32)spotB.x;
            marker->y = (f32)spotB.y;
            marker->text = (u8*)lbl_80278080 + BY_VERSION(0x24f, 0x236);
        } else {
            fn_8000C188((u8*)basesOutfitProcNode);
        }
    } else if ((edge & 0x800) != 0 && (u8)fn_80166D8C(lbl_80330D68) == 0 && sel != 0) {
        {
            const ScreenPoint& at = ((ConvoyFrame*)list)->cursorScreenPos();
            *(u32*)&spotC = *(u32*)&at;
        }
        fn_8016746C(lbl_80330D68, (f32)spotC.x, (f32)spotC.y, basesOutfitProcNode,
                    sel);
        *(u32*)lbl_80330D68 = *(u32*)lbl_80330D68 | lbl_80368DC4;
    } else if ((edge & 0xa00) != 0 && (u8)fn_80166D8C(lbl_80330D68) != 0) {
        fn_801673D0(lbl_80330D68);
    } else if ((edge & 0x200) != 0 && (u8)fn_80166D8C(lbl_80330D68) == 0) {
        fn_8000C070((u8*)basesOutfitProcNode, 0x27);
        fn_801475FC((u8*)lbl_80278080 + BY_VERSION(0x206, 0x1ED), 0x64);
    }
}
