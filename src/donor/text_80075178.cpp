#include <dolphin/types.h>
#include "game/record/action_menu_node.h"
#include "game/map/map_help_balloon.h"
#include "game/unit/unit_can_equip.h"
#include "game/unit/unit_equip_slots.h"
#include "game/class/menu_node.h"
#include "game/action_record.h"
#include "game/version.h"
#include "game/record/menu_row.h"

extern "C" void* fn_8000E0E4(void*);

extern u8 lbl_8026C0B8[];
extern ActionData lbl_802EF4C8;

#pragma dont_inline off

extern "C" s32 fn_80075178(void* self, ActionMenuNode* obj, MenuRow* menuRow) {
    s32 dy;
    s32 dx;
    void* view;
    s32 why;
    u8* text;

    if (menuRow->state != 0) {
        void* value = fn_80037BD0((void*)((u32)lbl_802EF4C8.target), menuRow->index);
        text = 0;
        why = fn_8003DBA8((Unit*)(((u32)lbl_802EF4C8.actor)), (u8*)value);
        switch (why) {
        case 1:
            text = (u8*)lbl_8026C0B8 + BY_VERSION(0x1ed, 0x1B3);
            break;
        case 2:
            text = (u8*)lbl_8026C0B8 + BY_VERSION(0x1f4, 0x1BA);
            break;
        case 3:
            text = (u8*)lbl_8026C0B8 + BY_VERSION(0x1fb, 0x1C1);
            break;
        }
        dy = menuRow->y;
        dx = menuRow->x;
        view = obj->owner;
        fn_80166AE8((s16)((ItemMenu*)view)->posX() - -dx, dy,
                            fn_8000E0E4(text), obj);
        return 0;
    }
    ((s8*)&lbl_802EF4C8)[0xa] = menuRow->index;
    return 5;
}
