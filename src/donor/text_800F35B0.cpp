#pragma force_active on
#include <dolphin/types.h>
#include "game/record/item_data.h"
#include "game/version.h"
#include "game/map_record.h"
#include "sdk/msl/msl_c/buffer_io.h"
#include "game/ai/ai_pick_reachable_tile.h"
#include "game/map/threat_overlay.h"
#include "game/unit/item_range.h"
#include "game/unit/item_slot_set.h"
#include "game/unit/team_mask_build.h"
#include "game/unit/unit_strike_class.h"
#include "game/unit/item_slot_assign.h"
#include "game/unit/item_slot_ctor.h"

extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
#include "game/unit_record.h"
#include "game/team_record.h"
#include "game/action_record.h"

extern u8 lbl_802B14E4[];
extern Map lbl_802CA518;
extern ActionData lbl_802EF4C8;

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

struct Pick {
    u8 col;
    u8 row;
    u16 kind;
    void* unit;
    s32 score;
};

extern "C" s32 fn_800F35B0(void* accept, void* itemName, Pick* bestPick, s8 actionKind) {
    Pick pick;
    u8 outside;
    void* held[2];
    u8 buf[8];
    u8* who;
    u8* cur;
    u8* unit;
    s32 i;
    Map* map;

    who = (u8*)&lbl_802EF4C8;
    ((ActionData*)who)->kind = actionKind;
    cur = *(u8**)who;
    bestPick->score = 0x80000000;
    bestPick->unit = 0;
    __ct__8ItemSlotFv((ItemSlot*)(held));
    fn_8001D780(held, itemName);
    pick.kind = ((ItemData*)held[0])->number;
    fn_80015320(1, buf);
    map = (Map*)(&lbl_802CA518);
    for (i = 1; i <= 0x9f; i++) {
        s32 dist;
        u8 bonus;
        s32 reach;
        u8 col;
        u8 row;
        u8 maxr;
        u8 minr;

        if ((u8)i != 0) {
            unit = (u8*)lbl_802B14E4 + ((u8)i - 1) * 0x280;
        } else {
            unit = 0;
        }
        if (((Unit*)unit)->person == 0) {
            continue;
        }
        if (buf[((Team*)((Unit*)unit)->team)->kind] == 0) {
            continue;
        }
        if ((u8)((u8 (*)(void*))accept)(unit) == 0) {
            continue;
        }
        {
            u8 ocol = unit[0x19e];
            u8 scol = cur[0x19e];
            s32 dy = fn_80230BCC(*(s8*)(cur + 0x19f) - *(s8*)(unit + 0x19f));
            s32 dx = fn_80230BCC((s8)scol - (s8)ocol);
            dist = dx + dy;
        }
        if (held[0] != 0) {
            bonus = (u8)fn_8001DD54(held[0], cur);
        } else {
            bonus = 0;
        }
        {
            s32 own = (s8)fn_8003A398(cur);
            reach = own + bonus;
        }
        if (dist > reach) {
            continue;
        }
        if ((((Unit*)unit)->flags & 0x10000dc) != 0) {
            continue;
        }
        col = unit[0x19e];
        row = unit[0x19f];
        outside = 0;
        if ((s8)col < map->left || map->right - 1 < (s8)col ||
            (s8)row < map->top || map->bottom - 1 < (s8)row) {
            outside = 1;
        }
        if (outside != 0) {
            continue;
        }
        maxr = (held[0] != 0) ? (u8)fn_8001DD54(held[0], BY_VERSION(cur, unit)) : 0;
        minr = (held[0] != 0) ? ((ItemData*)held[0])->minRange : 0;
        fn_800FDDBC(((Unit*)unit)->col, *(s8*)(unit + 0x19f), minr, maxr, (void*)0x6);
        pick.unit = unit;
        if ((u8)fn_800F7D28(cur, &pick) == 0) {
            continue;
        }
        if (pick.score <= bestPick->score) {
            continue;
        }
        bestPick->col = pick.col;
        bestPick->row = pick.row;
        bestPick->kind = pick.kind;
        bestPick->unit = pick.unit;
        bestPick->score = pick.score;
    }
    {
        s32 found = ((u32)bestPick->unit != 0) ? 1 : 0;
        __dt__8ItemSlotFv((ItemSlot*)(held), -1);
        return found;
    }
}

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
