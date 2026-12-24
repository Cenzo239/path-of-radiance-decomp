#pragma force_active on
#include <dolphin/types.h>
#include "game/record/map_obj_entry.h"
#include "game/skill_code.h"
#include "game/record/item_data.h"
#include "game/record/trade_node.h"
#include "game/map/map_reach_buffer.h"
#include "game/map/unit_range_paint.h"
#include "game/ui/ctrl_info.h"
#include "game/unit/data_record_lookup.h"
#include "game/unit/unit_equip_flag.h"
#include "game/unit/unit_equip_slots.h"
#include "game/unit/unit_set_inventory_slot.h"
#include "game/map/map_blocking_teams.h"
#include "game/map/map_move_costs.h"
#include "game/script/node_system.h"
#include "game/unit/unit_equip_accessory_and_weapon.h"
#include "game/unit/unit_strike_class.h"
#include "game/unit/item_slot_assign.h"
#include "game/unit_record.h"
#include "game/action_record.h"
#include "game/game_data_record.h"

extern "C" void fn_800AACDC(void*);

extern "C" void fn_8001D580(void*);
extern "C" u32 fn_8001DDBC(void* item);
extern "C" void fn_8001EF80(void*, s32, s32, s32);
extern "C" void fn_8002011C(void*, s32, s32, s32, s32);
extern "C" void fn_800213D0(void*, s32, s32, s32, s32, s32);
extern "C" void fn_800256A0(void*, s32);
extern "C" u8 fn_80105BC0(void*, s32);
extern "C" s32 fn_8010FF88(void*);

extern u8 lbl_8036723A;
extern u32 lbl_80367240;

extern u8 lbl_8028CE90[];
extern u8 lbl_8028CEF8[];
extern u8 lbl_802CA518[];
extern ActionData lbl_802EF4C8;
extern u8 lbl_80312ACC[];
extern u8 lbl_8032BB58[];
extern GameData lbl_80330708;

#pragma dont_inline off

static inline void unitReachFillFrom(Unit* unit) {
    u8 col;
    u8 row;

    row = *(u8*)&unit->row;
    col = *(u8*)&unit->col;

    fn_800213D0(lbl_802CA518, col, row, fn_8003A398((u8*)unit), 0, 0);
}

static inline void mapObjectRangesPaint(void) {
    u8* p;
    s32 i;

    p = (u8*)lbl_8032BB58;
    for (i = 0; i < fn_8010FF88(lbl_8032BB58); i++) {
        if (((MapObjEntry*)p)->kind == 7) {
            if (*(s16*)((u8*)lbl_802CA518 + 0x610e +
                        ((s32)((MapObjEntry*)p)->col + (s32)((MapObjEntry*)p)->row * 0x40) * 2) >= 0 &&
                ((MapObjEntry*)p)->uses != 0) {
                u8* rec;
                u8 col;
                u8 row;
                u8 lvl;

                rec = (u8*)fn_80019E24(((MapObjEntry*)p)->itemId);
                lvl = ((ItemData*)rec)->minRange;
                row = *(u8*)(p + 0x1);
                col = *(u8*)(p + 0x0);
                fn_8002011C(lbl_802CA518, col, row, lvl, fn_8001DDBC(rec));
                fn_8001EF80(lbl_802CA518, (u8)((MapObjEntry*)p)->col, *(u8*)(p + 0x1),
                            ((MapObjEntry*)p)->param);
            }
        }
        p += 8;
    }
}

extern "C" void fn_800AACDC(void* unit) {
    fn_80022FD8(lbl_802CA518, 5);
    fn_800227F8((Map*)lbl_802CA518, (void*)(((s32)((Unit*)unit)->job)));
    fn_80022748(lbl_802CA518, (void*)(((s32)((Unit*)unit)->team)));
    unitReachFillFrom((Unit*)unit);
    fn_80022FD8(lbl_802CA518, 6);
    fn_80022DAC(lbl_802CA518, 8, 0);
    if ((u8)fn_80105BC0(((Unit*)unit)->skillFlags, SKILL_SHOOT) != 0) {
        mapObjectRangesPaint();
    }
    fn_800AA89C(unit);
    fn_80022FD8(lbl_802CA518, 5);
}

struct TradeSlot {
      s16 x;
      s16 y;
      u32 item;
      u32 unk8;
      u8 pickable;
};

#define gTradeSlots ((TradeSlot(*)[8])lbl_80312ACC)

static inline void tradeSlotsLayout(TradeNode* o) {
    s32 side;

    for (side = 0; side < 2; side++) {
        s32 slot;

        for (slot = 0; slot < 8; slot++) {
            gTradeSlots[side][slot].x = 0x1e;
            gTradeSlots[side][slot].y = (s16)((slot & 3) * 0x1c + 0x71);
            if (side != 0) {
                gTradeSlots[side][slot].x += 0x118;
            }
            if (slot >= 4) {
                gTradeSlots[side][slot].y += 0x88;
            }
            if (side != 0) {
                fn_8001C4FC((ItemSlot*)(&gTradeSlots[side][slot].item), (ItemSlot*)(fn_80037BD0(o->unitB, slot)));
            } else {
                fn_8001C4FC((ItemSlot*)(&gTradeSlots[side][slot].item), (ItemSlot*)(fn_80037BD0(o->unitA, slot)));
            }
        }
    }
}

static inline void tradeSlotsMark(TradeNode* o) {
    s32 side;

    for (side = 0; side < 2; side++) {
        s32 slot;

        for (slot = 0; slot < 8; slot++) {
            if (slot < 4 && o->topLocked != 0) {
                gTradeSlots[side][slot].pickable = 0;
            } else {
                gTradeSlots[side][slot].pickable = gTradeSlots[side][slot].item != 0;
            }
        }
    }
}

static inline s32 tradeSlotFirstPickable(s32 side) {
    s32 i = 0;
    for (;;) {
        if (i >= 8) {
            i = -1;
            break;
        }
        if (gTradeSlots[side][i].pickable != 0) {
            break;
        }
        i++;
    }
    return i;
}

static inline void tradeUnitsLoad(TradeNode* o) {
    u32 second = (u32)lbl_802EF4C8.target;

    *(u32*)&o->unitA = (u32)lbl_802EF4C8.actor;
    *(u32*)&o->unitB = second;
}

extern "C" void fn_800AAE78(void* self, u8 promptId, s8 startColumn, s8 startRow) {
    TradeNode* o = (TradeNode*)fn_8000CAA0(lbl_8028CEF8, (s32)self);

    tradeUnitsLoad(o);
    o->arrowY = -1;
    o->arrowX = -1;
    o->swapped = 0;
    o->holding = 0;
    tradeSlotsLayout(o);
    o->topLocked = 0;
    fn_80091CD8((Unit*)(o->unitA));
    fn_80091CD8((Unit*)(o->unitB));
    tradeSlotsMark(o);

    o->side = 0;
    o->row = tradeSlotFirstPickable(0);
    if ((s8)o->row < 0) {
        o->side = 1;
        o->row = tradeSlotFirstPickable(1);
    }
    o->savedSide = 0;
    o->savedRow = 0;
    fn_8018DBD8();
    lbl_80330708.cursorState = 0xf;
    o->phase = 1;
    o->promptId = promptId;

    if (startColumn >= 0) {
        o->phase = 0;
        o->holding = 0;
        tradeSlotsMark(o);
        o->side = startColumn;
        o->row = startRow;
        fn_8000C070((u8*)o, 1);
    }
}

extern "C" void fn_800AB2A4(void* map) {
    TradeNode* o = (TradeNode*)fn_8000CAA0(lbl_8028CE90, (s32)map);

    tradeUnitsLoad(o);
    o->arrowY = -1;
    o->arrowX = -1;
    o->swapped = 0;
    o->holding = 0;
    tradeSlotsLayout(o);
    o->topLocked = 0;
    fn_80091CD8((Unit*)(o->unitA));
    fn_80091CD8((Unit*)(o->unitB));
    tradeSlotsMark(o);

    o->side = 0;
    o->row = tradeSlotFirstPickable(0);
    if ((s8)o->row < 0) {
        o->side = 1;
        o->row = tradeSlotFirstPickable(1);
    }
    o->savedSide = 0;
    o->savedRow = 0;
    fn_8018DBD8();
    lbl_80330708.cursorState = 0xf;
    o->phase = 1;
    o->node.wait = 4;
    o->promptId = 0x9a;
    if (lbl_802EF4C8.kind == 0x28) {
        fn_800256A0((void*)lbl_80367240, 0x100);
        o->side = 0;
        o->row = lbl_802EF4C8.slot;
        fn_8000C070((u8*)o, 3);
    }
}

static inline void tradeSideClear(TradeSlot* side) {
    for (s32 slot = 0; slot < 8; slot++) {
        fn_8001D580(&side[slot].item);
        side[slot].pickable = 0;
    }
}

extern "C" void fn_800AB5DC(void* node) {
    TradeNode* self = (TradeNode*)node;

    if (self->swapped == 0) {
        lbl_802EF4C8.kind = 0x23;
        lbl_8036723A = 9;
    } else {
        TradeSlot* front = gTradeSlots[0];
        s32 slot = 0;
        do {
            TradeSlot* back;
            fn_800931E4(self->unitA, slot, &front->item);
            back = &gTradeSlots[0][slot + 4];
            fn_800931B0(self->unitA, slot, &back->item);
            fn_800931E4(self->unitB, slot, &front[8].item);
            fn_800931B0(self->unitB, slot, &back[8].item);
            slot++;
            front++;
        } while (slot < 4);
        if (fn_80037E00((Unit*)(self->unitA)) < 0) {
            fn_800951D0(self->unitA, -1);
        }
        fn_80037CCC(self->unitA);
        if (fn_80037E00((Unit*)(self->unitB)) < 0) {
            fn_800951D0(self->unitB, -1);
        }
        fn_80037CCC(self->unitB);
        lbl_8036723A = 5;
    }
    self->phase = 2;
    *(u16*)((u8*)&self->node.wait) = 4;
    {
        s32 side = 0;
        do {
            tradeSideClear(gTradeSlots[side]);
            side++;
        } while (side < 2);
    }
}
