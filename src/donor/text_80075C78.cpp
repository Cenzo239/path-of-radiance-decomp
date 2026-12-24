#include <dolphin/types.h>
#include "game/record/action_menu_node.h"
#include "game/map/active_unit_equip_slot.h"
#include "game/map/map_help_balloon.h"
#include "game/unit/item_slot_worth.h"
#include "game/menu/menu_sequence_rebuild.h"
#include "game/script/node_system.h"
#include "game/class/menu_node.h"
#include "game/action_record.h"
#include "game/version.h"
#include "game/record/menu_row.h"
#include "game/node_record.h"

extern "C" void* fn_8000E0E4(void*);
extern "C" void* fn_801475FC(void* cueName, s32 level);

extern u8 lbl_8026C0B8[];
extern u8 lbl_802872B0[];
extern ActionData lbl_802EF4C8;

struct ItemSlotFlagBits {
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 1;
    u8 b4 : 1;
    u8 b5 : 1;
    u8 b6 : 1;
    u8 b7 : 1;
};

#pragma dont_inline on

extern "C" s32 fn_80075C78(void* self, void* obj, MenuRow* menuRow) {
    s16 dy;
    s16 dx;
    void* view;
    u8* slot;
    s32 clear;

    if (menuRow->state != 0) {
        view = ((ActionMenuNode*)obj)->owner;
        dy = menuRow->y;
        dx = menuRow->x;
        fn_80166AE8((s16)((MenuNode*)view)->posX() - -dx,
                    (s16)((MenuNode*)view)->posY() - -dy - 0x3c,
                    fn_8000E0E4((u8*)lbl_8026C0B8 + BY_VERSION(0x2aa, 0x270)), obj);
        return 0;
    }
    fn_801475FC((u8*)lbl_8026C0B8 + BY_VERSION(0x2b1, 0x277), 0x64);
    slot = (u8*)fn_800285C0((void*)&lbl_802EF4C8);
    clear = 0;
    ((ItemSlotFlagBits*)(slot + 0x5))->b0 = clear;
    if ((*(unsigned long long*)fn_8001CB64(fn_800285C0((void*)&lbl_802EF4C8))
         & 0x100000000ULL) != 0) {
        ((void*)fn_8000CAA0(lbl_802872B0, (s32)(((NodeHead*)obj)->parent)));
    }
    {
        ActionMenuNode* pane = (ActionMenuNode*)(((NodeHead*)obj)->parent);

        obj = (void*)(u32)((u8)pane->selected);
        fn_80023FF4((u8*)pane);
        pane->selected = (u8)(u32)obj;
    }
    return 5;
}
