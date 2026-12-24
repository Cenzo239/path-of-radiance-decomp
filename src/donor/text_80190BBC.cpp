#pragma force_active on
#define ITEMSLOT_OBJECTS
#include <dolphin/types.h>
#include "game/itemslot_type.h"
#include "game/record/bases_weapon_item_shop_node.h"
#include "game/bases/convoy_frame.h"
#include "game/bases/inventory_cursor.h"
#include "game/bases/inventory_rows.h"
#include "game/bases/secondhand_shop_create.h"
#include "game/bases/shop_buy_choice.h"
#include "game/bases/shop_return_to_buy_list.h"
#include "game/bases/shop_buy_list_run.h"
#include "game/bases/screen_close_on_confirm.h"
#include "game/bases/shop_proc_dtor.h"
#include "game/bases/panel_slide_off_right.h"
#include "game/bases/shop_give_confirm_result.h"
#include "game/bases/shop_recipient_screen.h"
#include "game/bases/shop_convoy_confirm_open.h"
#include "game/bases/trade_side_draw.h"
#include "game/bases/bases_weapon_item_shop_proc_draw.h"
#include "game/bases/weapon_shop_proc_step.h"
#include "game/bases/weapon_shop_proc_step2.h"
#include "game/bases/weapon_shop_proc_step3.h"
#include "game/menu/inventory_dtor.h"
#include "game/menu/list_node_splice_value.h"
#include "game/menu/pane_matrix.h"
#include "game/unit/item_slot_set.h"
#include "game/menu/proc_lock_init.h"
#include "game/script/node_system.h"

extern "C" void fn_80193C3C(void** out, s32* count, void** first, void** last);

#include "game/alloc.h"
#include "game/record/ui_strip_frame_fields.h"

#pragma opt_propagation off
#pragma dont_inline on
extern "C" void fn_80190BBC(UiStripFrameFields* uiStripFrame) {
    s16 wide;
    s16 tall;
    s16 w;
    s16 h;
    s16 extra;
    s16 top;
    s32 span;

    top = uiStripFrame->frame.top;
    extra = uiStripFrame->contentHeight;
    span = (uiStripFrame->itemY << 1) + extra;
    span += 0x10;
    uiStripFrame->frame.bottom = top + (s16)span;
    tall = uiStripFrame->frame.bottom - uiStripFrame->frame.top;
    wide = uiStripFrame->frame.right - uiStripFrame->frame.left;
    h = tall - 0x8;
    w = wide - 0x2;
    uiStripFrame->frame.innerLeft = 0x2;
    uiStripFrame->frame.innerTop = 0x8;
    uiStripFrame->frame.innerRight = w;
    uiStripFrame->frame.innerBottom = h;
}
#pragma opt_propagation reset

#pragma opt_propagation off
extern "C" void fn_80163974(void* convoyFrame, void* drawArg);
extern u8 lbl_80279E0D[];
extern u8 lbl_80279E25[];
extern u8 lbl_80279E33[];
extern u8 lbl_80279E41[];
extern u8 lbl_80279E4D[];
extern u8 lbl_80279E59[];
extern u8 lbl_80279E62[];
extern u8 lbl_80279E6B[];
extern u8 lbl_80279E77[];
extern u8 lbl_80279E85[];
extern u8 lbl_80279E8E[];
extern u8 lbl_80279E9C[];
extern u8 lbl_80279EAC[];
extern u8 lbl_80279EBF[];
extern u8 lbl_80279ED8[];
extern u8 lbl_80279EF0[];
extern u8 lbl_80279F07[];
extern u8 lbl_80279F1B[];
extern u8 lbl_80279F37[];
extern u8 lbl_80279F50[];
extern u8 lbl_80279F66[];
extern u8 lbl_80279F81[];
extern u8 lbl_80279F97[];
extern u8 lbl_80279FB2[];
extern u8 lbl_80279FC7[];
extern u8 lbl_80279FE1[];
extern u8 lbl_80279FF5[];
extern u8 lbl_8027A00E[];
extern u8 lbl_8027A020[];
extern u8 lbl_8027A032[];
extern u8 lbl_8027A044[];
extern u8 lbl_8027A056[];
extern u8 lbl_8027A068[];
extern u8 lbl_8027A07A[];
extern u8 lbl_8027A08C[];
extern u8 lbl_8027A09C[];
extern u8 lbl_8027A0AC[];
extern u8 lbl_8027A0BF[];
extern u8 lbl_8027A0D8[];
extern u8 lbl_8027A0F0[];
extern u8 lbl_8027A107[];
extern u8 lbl_8027A11B[];
extern u8 lbl_8027A137[];
extern u8 lbl_8027A150[];
extern u8 lbl_8027A166[];
extern u8 lbl_8027A181[];
extern u8 lbl_8027A197[];
extern u8 lbl_8027A1B2[];
extern u8 lbl_8027A1C7[];
extern u8 lbl_8027A1E1[];
extern u8 lbl_8027A1F5[];
extern u8 lbl_8027A20E[];
extern u8 lbl_8027A220[];
extern u8 lbl_8027A232[];
extern u8 lbl_8027A244[];
extern u8 lbl_8027A256[];
extern u8 lbl_8027A268[];
extern u8 lbl_8027A27A[];
extern u8 lbl_8027A28C[];
extern "C" void fn_80163728(void* optionPane, void* drawArg);
extern "C" void fn_80163C98(void* self, void* list);
extern "C" void fn_8013F038(void* self, s16 key, u8 deep);

u32 lbl_80296298[96] = {
    0x00002003, (u32)lbl_80279E0D, 0x00012103, 0x00000000,
    0x00002004, (u32)fn_80190F34, 0x0000100A, 0x00002005,
    (u32)fn_80190F14, 0x00022103, 0x000000C8, 0x00001001,
    0x0000200F, (u32)fn_80193668, 0x00011001, 0x0000200F,
    (u32)fn_80193540, 0x00001104, 0x00021001, 0x0000200F,
    (u32)fn_80193344, 0x00031001, 0x0000201A, (u32)fn_80192F70,
    0x0000200F, (u32)fn_80192EE8, 0x0000200F, (u32)fn_80192E54,
    0x00041001, 0x0000200F, (u32)fn_80192DB8, 0x00051001,
    0x0000200F, (u32)fn_801927DC, 0x00061001, 0x0000200F,
    (u32)fn_801925A0, 0x00071001, 0x0000201A, (u32)fn_80191F2C,
    0x00091001, 0x0000200F, (u32)fn_80191CFC, 0x0000200F,
    (u32)fn_80191C7C, 0x0000200F, (u32)fn_80191AD0, 0x0008100C,
    0x000A1001, 0x0000200F, (u32)fn_801919B8, 0x0000200F,
    (u32)fn_80191938, 0x0000200F, (u32)fn_80191794, 0x0008100C,
    0x00081001, 0x0000200F, (u32)fn_80191590, 0x0003100C,
    0x000F1001, 0x0000200F, (u32)fn_80191224, 0x00001104,
    0x0000200F, (u32)fn_8019129C, 0x000F100C, 0x00101001,
    0x0000200F, (u32)fn_80191194, 0x0010100C, 0x000B1001,
    0x0000201A, (u32)fn_801914DC, 0x0002100C, 0x000C1001,
    0x0000201A, (u32)fn_80191428, 0x0006100C, 0x000D1001,
    0x0000201A, (u32)fn_80191374, 0x0006100C, 0x000E1001,
    0x0000201A, (u32)fn_801912C0, 0x0006100C, 0x00111001,
    0x0000200F, (u32)fn_80191138, 0x0000201A, (u32)fn_801910B4,
    0x00032102, 0x000000C8, 0x00001104, 0x00000000,
};

static u32 s_weaponShopDefaultStock[9] = {
    (u32)lbl_80279E25, (u32)lbl_80279E33, (u32)lbl_80279E41, (u32)lbl_80279E4D,
    (u32)lbl_80279E59, (u32)lbl_80279E62, (u32)lbl_80279E6B, (u32)lbl_80279E77,
    0x00000000,
};
static u32 s_itemShopDefaultStock[3] = {
    (u32)lbl_80279E85, (u32)lbl_80279E8E, 0x00000000,
};
static u32 s_weaponShopMessTable[24] = {
    (u32)lbl_80279E9C, (u32)lbl_80279EAC, (u32)lbl_80279EBF, (u32)lbl_80279ED8,
    (u32)lbl_80279EF0, (u32)lbl_80279F07, (u32)lbl_80279F1B, (u32)lbl_80279F37,
    (u32)lbl_80279F50, (u32)lbl_80279F66, (u32)lbl_80279F81, (u32)lbl_80279F97,
    (u32)lbl_80279FB2, (u32)lbl_80279FC7, (u32)lbl_80279FE1, (u32)lbl_80279FF5,
    (u32)lbl_8027A00E, (u32)lbl_8027A020, (u32)lbl_8027A032, (u32)lbl_8027A044,
    (u32)lbl_8027A056, (u32)lbl_8027A068, (u32)lbl_8027A07A, (u32)lbl_8027A08C,
};
static u32 s_itemShopMessTable[24] = {
    (u32)lbl_8027A09C, (u32)lbl_8027A0AC, (u32)lbl_8027A0BF, (u32)lbl_8027A0D8,
    (u32)lbl_8027A0F0, (u32)lbl_8027A107, (u32)lbl_8027A11B, (u32)lbl_8027A137,
    (u32)lbl_8027A150, (u32)lbl_8027A166, (u32)lbl_8027A181, (u32)lbl_8027A197,
    (u32)lbl_8027A1B2, (u32)lbl_8027A1C7, (u32)lbl_8027A1E1, (u32)lbl_8027A1F5,
    (u32)lbl_8027A20E, (u32)lbl_8027A220, (u32)lbl_8027A232, (u32)lbl_8027A244,
    (u32)lbl_8027A256, (u32)lbl_8027A268, (u32)lbl_8027A27A, (u32)lbl_8027A28C,
};
static u32 s_shopOptionSpare[25] = {
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000,
};

u32 lbl_8029656C[21] = {
    0x00000000, 0x00000000, (u32)fn_80193AF0, (u32)fn_8013F038,
    (u32)fn_8013F54C, (u32)fn_8013F3D0, (u32)fn_80163974, (u32)fn_80163728,
    (u32)fn_80163E9C, (u32)fn_80163E70, (u32)fn_80163E50, (u32)fn_80165250,
    (u32)fn_80163C98, (u32)fn_80163D14, (u32)fn_801649C8, (u32)fn_80164994,
    (u32)fn_80164940, 0x00000000, 0x00000000, 0x00000000,
    0x00000000,
};

#pragma dont_inline off

static inline void* shopProcCreate(void* owner) {
    BasesWeaponItemShopNode* obj;
    if (owner != 0) {
        obj = (BasesWeaponItemShopNode*)(((void*)fn_8000CAA0((u8*)lbl_80296298, (s32)owner)));
    } else {
        obj = (BasesWeaponItemShopNode*)(((void*)fn_8000CAF0((u8*)lbl_80296298, (u32)owner)));
    }
    if (obj != 0) {
        fn_801403F0(obj);
        fn_80193DC0((u8*)(void*)obj + 0x40);
        obj->pane4c = 0;
        obj->pane50 = 0;
        obj->pane54 = 0;
        obj->pane58 = 0;
        obj->mode = 0;
        obj->markup = 1.0f;
        obj->messages = 0;
    }
    return obj;
}

static inline void optionListFill(BasesWeaponItemShopNode* basesWeaponItemShop, void** names) {
    void* fresh;
    void* node;
    void* head;
    void* at;
    void* end;
    end = (u8*)&basesWeaponItemShop->stockTail;
    at = basesWeaponItemShop->stockHead;
    fn_80193C3C(&head, (s32*)&basesWeaponItemShop->stockCount, &at, &end);
    ItemSlot cur;
    if (names == 0) {
        names = (void**)s_itemShopDefaultStock;
        if (basesWeaponItemShop->mode == 0) {
            names = (void**)s_weaponShopDefaultStock;
        }
    }
    for (; *names != 0; names++) {
        fn_8001D780(&cur, *names);
        u8* self = (u8*)basesWeaponItemShop;
        node = (u8*)&basesWeaponItemShop->stockTail;
        fn_80193CFC(&fresh, (s32*)&((BasesWeaponItemShopNode*)self)->stockCount, &node, &cur);
    }
}

extern "C" void* fn_80190C24(void* self, void** names) {
    void* obj;
    s32 mode;
    obj = shopProcCreate(self);
    mode = 1;
    ((BasesWeaponItemShopNode*)obj)->mode = mode;
    switch (mode) {
    case 0:
        ((BasesWeaponItemShopNode*)obj)->messages = s_weaponShopMessTable;
        break;
    case 1:
        ((BasesWeaponItemShopNode*)obj)->messages = s_itemShopMessTable;
        break;
    }
    optionListFill((BasesWeaponItemShopNode*)obj, names);
    return obj;
}
#pragma opt_propagation reset

#pragma opt_propagation off
extern "C" void* fn_80190D9C(void* self, void** names) {
    void* obj;
    s32 mode;
    obj = shopProcCreate(self);
    mode = 0;
    ((BasesWeaponItemShopNode*)obj)->mode = mode;
    switch (mode) {
    case 0:
        ((BasesWeaponItemShopNode*)obj)->messages = s_weaponShopMessTable;
        break;
    case 1:
        ((BasesWeaponItemShopNode*)obj)->messages = s_itemShopMessTable;
        break;
    }
    optionListFill((BasesWeaponItemShopNode*)obj, names);
    return obj;
}
#pragma opt_propagation reset

#pragma dont_inline on
