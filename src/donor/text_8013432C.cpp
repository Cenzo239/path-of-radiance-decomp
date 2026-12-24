#include <dolphin/types.h>
#include "game/system/hash_table.h"
#include "sdk/msl/msl_c/printf.h"

class Row {};
typedef void (Row::*RowFn)();
typedef void (Row::*RowFn1)(void*);

struct ScreenPoint {
    s16 col;
    s16 row;
    ScreenPoint() {}
    ScreenPoint(const ScreenPoint& o) { *(u32*)this = *(u32*)&o; }
    ScreenPoint& operator=(const ScreenPoint& o) {
        *(u32*)this = *(u32*)&o;
        return *this;
    }
};

typedef ScreenPoint (Row::*RowFnPt)();

extern "C" void __ct__9InsetPaneFiiiii(void* r3, s32 r4, s32 r5, s32 r6, s32 r7, s32 r8);

#include "game/alloc.h"
#include "game/record/item_grid_panel_fields.h"
#include "game/record/shop_item_record.h"
#include "game/game_data_record.h"

extern u8 lbl_80276354[];
extern u8 lbl_802764BC[];
extern u8 lbl_80291794[];
extern GameData lbl_80330708;

#pragma dont_inline on

extern "C" s16 fn_8013432C(void* self) {
    u8* rec;
    s16 used;
    rec = ((ItemGridPanelFields*)self)->records + (s32)((ItemGridPanelFields*)self)->recordIndex * 0x48;
    used = 0;
    if (((ShopItemRecord*)rec)->slot[0].item != 0) {
        used = used + 1;
    }
    if (((ShopItemRecord*)rec)->slot[1].item != 0) {
        used = used + 1;
    }
    if (((ShopItemRecord*)rec)->slot[2].item != 0) {
        used = used + 1;
    }
    if (((ShopItemRecord*)rec)->slot[3].item != 0) {
        used = used + 1;
    }
    if (((ShopItemRecord*)rec)->slot[4].item != 0) {
        used = used + 1;
    }
    if (((ShopItemRecord*)rec)->slot[5].item != 0) {
        used = used + 1;
    }
    if (((ShopItemRecord*)rec)->slot[6].item != 0) {
        used = used + 1;
    }
    if (((ShopItemRecord*)rec)->slot[7].item != 0) {
        used = used + 1;
    }
    if (((ShopItemRecord*)rec)->slot[8].item != 0) {
        used = used + 1;
    }
    return used;
}

extern "C" void* fn_801343F8(void* itemGridPanel, void* recordList, s32 x, s32 y, s32 width, s32 height, s32 style) {
    u8* name;
    __ct__9InsetPaneFiiiii(itemGridPanel, x, y, width, height, style);
    *(void**)itemGridPanel = (void*)lbl_80291794;
    name = (u8*)lbl_802764BC + 0x218;
    ((ItemGridPanelFields*)itemGridPanel)->recordIndex = recordList;
    sprintf((char*)name, (const char*)((u8*)lbl_802764BC + 0x228), lbl_80330708.chapter);
    ((ItemGridPanelFields*)itemGridPanel)->records = fn_8000D354(name);
    if (((ItemGridPanelFields*)itemGridPanel)->records == 0) {
        ((ItemGridPanelFields*)itemGridPanel)->records = lbl_80276354;
    }
    return itemGridPanel;
}
#pragma dont_inline on

#pragma dont_inline on
