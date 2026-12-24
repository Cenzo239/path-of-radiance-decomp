#pragma force_active on
#include <dolphin/types.h>
#include "game/action_record.h"
#include "game/record/str_rec.h"
#include "game/record/ai_script_entry.h"
#include "game/unit_record.h"
#include "game/ai_state_record.h"
#include "game/record/item_data.h"
typedef struct ItemData ItemData;
#include "game/map_record.h"
#include "game/macros.h"
#include "game/ai/ai_cheapest_from_position.h"
#include "game/ai/ai_filter_enemy_not_listed.h"
#include "game/ai/ai_unit_name_and_team_filters.h"
#include "game/ai/ai_nearest_reachable.h"
#include "game/ai/ai_reach_fill.h"
#include "game/ai/ai_flood_and_move_toward.h"
#include "game/ai/ai_talk_and_shove_option_collect.h"
#include "game/map/grid_delta.h"
#include "game/unit/unit_equip_slots.h"
#include "game/unit/unit_item_usable.h"
#include "game/unit/unit_slot_lookup.h"
#include "game/unit/unit_strike_class.h"

struct Alloc {
    u8 tag;
};

struct SeqIter {
    void** ptr;
    void* owner;
};

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

extern "C" void fn_800E0F2C(void**, void**, Alloc);
extern "C" void fn_800E103C(void**, void**, SeqIter, SeqIter, Alloc);
extern "C" void fn_800E1340(SeqIter, SeqIter, SeqIter, SeqIter, void**, Alloc);
extern "C" void fn_800E14E4(void**, void**, void**, Alloc, s32, s32, SeqIter, SeqIter);
extern "C" void fn_800E18B4(void**, void**, SeqIter, Alloc);
extern "C" s32 fn_800E2168(SeqIter, SeqIter);
extern "C" void fn_800FB96C(s32 kind, s8 destCol, s8 destRow, void* target, s8 targetCol, s8 targetRow, s8 slot, s32 extra0, u8 extra1);
extern "C" void fn_800FB9C0(u8 kind, void* target, s8 targetCol, s8 targetRow, s32 slot, s32 extra0, s32 extra1);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_80101014(s32, s32, void*, s32, s32, s32, u16, s32, u8, s32);
extern "C" void fn_80101960(void*, s16, s16, s32, u16, s32, s32, s32);

extern "C" void fn_8001FC7C(void*, void*, s32, s32);
extern "C" u8* fn_8002F680(void*, u8, u8);
extern "C" u8 fn_800BF1E8(void);
#include "game/alloc.h"
extern "C" void* fn_80151D50(void*, void*, void*, void*, Vec3, Vec3, s32);
extern "C" s64 __div2i(s64, s64);

extern u32 lbl_803678F4;
extern u32 lbl_803678F8;

extern Map lbl_802CA518;
extern u8 lbl_802EF4C8[];
extern u8 lbl_802EF4E0[];
extern u8 lbl_8032B3C0[];

#pragma dont_inline on

inline void* operator new(unsigned long, void* p);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" void fn_800E0F2C(void** first, void** last, Alloc alloc);
extern "C" void fn_800E103C(void** first, void** last, SeqIter bufBegin, SeqIter bufEnd, Alloc alloc);
extern "C" void fn_800E1340(SeqIter first1, SeqIter last1, SeqIter first2, SeqIter last2, void** result,
                            Alloc comp);

extern "C" void fn_800E14E4(void** first, void** middle, void** last, Alloc comp, s32 len1, s32 len2,
                            SeqIter bufBeg, SeqIter bufEnd);
extern "C" void fn_800E18B4(void** first1, void** last1, SeqIter first2, Alloc comp);
extern "C" s32 fn_800E2168(SeqIter end, SeqIter begin);

#pragma dont_inline off

static inline u8 itemMinRange(ItemData* unit) {
    if (unit != 0) {
        return unit->minRange;
    }
    return 0;
}

static inline void* unitTeamTest(AiScriptEntry* aiScriptEntry) {
    return aiScriptEntry->nameList == 0
               ? (void*)fn_800FB5C8
               : (aiScriptEntry->listMode != 0 ? (void*)fn_800FB494 : (void*)fn_800FB548);
}

extern "C" void fn_800F8994(Unit* unitRec) {
    s16 col2;
    s16 row2;
    s16 row1;
    s16 col1;
    void* ctx;
    void** slot;
    s16 best;
    s32 i;
    void* unit;
    u32 flags;

    flags = unitRec->aiFlags;
    if ((flags & 0x2000) == 0) {
        ctx = (void*)lbl_803678F8;
        if ((((AiState*)lbl_8032B3C0)->flags & 0x2) == 0 && (flags & 0x3000000) == 0) {
            if ((u8)fn_80101F0C(unitTeamTest((AiScriptEntry*)ctx), unitRec, &col1, &row1) == 1) {
                fn_801014BC(unitRec, col1, row1, 1, ((const AiState*)lbl_8032B3C0)->command, 1,
                            ((AiScriptEntry*)ctx)->arg3 != 0,
                            -1);
            }
        }
        if ((s32)lbl_803678F4 == 0) {
            unitRec->aiScriptPos[0] = unitRec->aiScriptPos[0] + 1;
        } else {
            unitRec->aiScriptPos[1] = unitRec->aiScriptPos[1] + 1;
        }
    } else {
        ctx = (void*)lbl_803678F8;
        if ((((AiState*)lbl_8032B3C0)->flags & 0x2) == 0 && (flags & 0x3000000) == 0) {
            if ((u8)fn_80101F0C(unitTeamTest((AiScriptEntry*)ctx), unitRec, &col2, &row2) == 1) {
                best = 0x7fff;
                for (i = 0; i < 4; i++) {
                    slot = (void**)fn_80037BBC(unitRec, i);
                    if (*slot == 0) {
                        break;
                    }
                    if ((u8)fn_8009339C(unitRec, *slot) != 0) {
                        unit = *slot;
                        if (itemMinRange((ItemData*)unit) < (s32)best) {
                            best = (u8)itemMinRange((ItemData*)unit);
                        }
                    }
                }
                fn_800FE2A0(unitRec, 5, -1);
                fn_8001F9C4((Map*)(&lbl_802CA518), (s8)col2, (s8)row2, (s8)(best - 1),
                            (s16)-((s8)fn_8003A398((u8*)unitRec) + 1));
                fn_80101960(unitRec, col2, row2, 1, ((const AiState*)lbl_8032B3C0)->command, 1,
                            ((AiScriptEntry*)ctx)->arg3 != 0,
                            -1);
            }
        }
        if ((s32)lbl_803678F4 == 0) {
            unitRec->aiScriptPos[0] = unitRec->aiScriptPos[0] + 1;
        } else {
            unitRec->aiScriptPos[1] = unitRec->aiScriptPos[1] + 1;
        }
    }
}
#pragma dont_inline on

extern "C" void fn_800F8C3C(u8* self) {
    u8* ctx;
    u8* trail;
    u8* steps;
    s16 budget;
    s32 col;
    s32 row;
    s32 moved;
    s32 wantCol;
    s32 wantRow;
    s32 was;
    s32 wasRow;
    u8* at;
    s16 room;
    u16 next;

    ctx = (u8*)lbl_803678F8;
    if (!(((AiState*)lbl_8032B3C0)->flags & 0x2) && !(((Unit*)self)->aiFlags & 0x3000000)) {
        trail = self + 0x260;
        steps = *(u8**)(ctx + 0x14);
        if ((s16)((AiScriptEntry*)ctx)->arg3 < 0) {
            room = (s8)fn_8003A398(self);
        } else {
            room = (s16)((AiScriptEntry*)ctx)->arg3;
        }
        budget = (s16)room;
        col = ((Unit*)self)->col;
        row = ((Unit*)self)->row;
        moved = 0;
        do {
            at = steps + (((Unit*)self)->aiSteps[1] & 0xffff) * 4;
            wantCol = *(s16*)at;
            wantRow = *(s16*)(at + 0x2);
            fn_80101014(col, row, self, wantCol, wantRow, 1, *(const u16*)(lbl_8032B3C0 + 0x4), 1, 0,
                        (s16)budget);
            if (((AiState*)lbl_8032B3C0)->decided == 0) {
                break;
            }
            was = col;
            col = *(s8*)&((ActionData*)lbl_802EF4C8)->destCol;
            wasRow = row;
            row = *(s8*)&((ActionData*)lbl_802EF4C8)->destRow;
            moved = 1;
            if ((s16)was == col && (s16)wasRow == row) {
                break;
            }
            fn_8001FC7C((u8*)&lbl_802CA518, trail, col, row);
            while (*trail != 0x10) {
                trail++;
            }
            if (ABS(wantCol - col) + ABS(wantRow - row) > ((AiScriptEntry*)ctx)->arg1) {
                break;
            }
            next = ((Unit*)self)->aiSteps[1] + 1;
            if (*(s16*)(steps + (next & 0xffff) * 4) < 0) {
                next = 0;
            }
            ((Unit*)self)->aiSteps[1] = next;
            budget -= lbl_802CA518.scores[col + (row << 6)];
        } while ((s16)budget > 0);
        if ((u8)moved != 0) {
            fn_800FB96C(((ActionData*)lbl_802EF4C8)->kind, (s8)col, (s8)row, 0, (s8)col, (s8)row, -1, 0, 0);
        }
    }
    if ((s32)lbl_803678F4 == 0) {
        ((Unit*)self)->aiScriptPos[0] = ((Unit*)self)->aiScriptPos[0] + 1;
    } else {
        ((Unit*)self)->aiScriptPos[1] = ((Unit*)self)->aiScriptPos[1] + 1;
    }
}

extern "C" void fn_800F8E5C(Unit* unitRec) {
    AiScriptEntry* cfg = (AiScriptEntry*)lbl_803678F8;
    Unit* unit;
    s16 col;
    s16 row;

    if ((((AiState*)lbl_8032B3C0)->flags & 0x2) != 0) {
        goto tick;
    }
    if ((unitRec->aiFlags & 0x3000000) != 0) {
        goto tick;
    }
    if (((unitRec->status.bytes[1] >> 4) & 7) != 0) {
        ((AiState*)lbl_8032B3C0)->step = 0;
        ((AiState*)lbl_8032B3C0)->stepCopy = 0;
        goto tick;
    }
    if ((u8)fn_801021F0((void*)cfg->nameList, &col, &row) == 0) {
        goto tick;
    }
    unit = (Unit*)(fn_80016BDC((void*)cfg->nameList));
    *(void**)((u8*)&((ActionData*)lbl_802EF4C8)->target) = (u8*)unit;
    if ((u8)fn_800BF1E8() == 0) {
        ((AiState*)lbl_8032B3C0)->step = 9;
        ((AiState*)lbl_8032B3C0)->stepCopy = 9;
        goto tick;
    }
    fn_801014BC(unitRec, col, row, 1, ((const AiState*)lbl_8032B3C0)->command, 1, 0, -1);
    fn_800FFB4C(unitRec, *(s8*)&((ActionData*)lbl_802EF4C8)->destCol, *(s8*)&((ActionData*)lbl_802EF4C8)->destRow);
    if (fn_8002F680(lbl_802EF4E0, *(u8*)&unit->col,
                    *(u8*)&unit->row) == 0) {
        goto tick;
    }
    if (((AiState*)lbl_8032B3C0)->step == 4) {
        goto tick;
    }
    ((AiState*)lbl_8032B3C0)->step = 3;
    fn_800FB9C0(7, unit, (s8)col, (s8)row, -1, 0, 0);
tick:
    if ((s32)lbl_803678F4 == 0) {
        unitRec->aiScriptPos[0] = unitRec->aiScriptPos[0] + 1;
    } else {
        unitRec->aiScriptPos[1] = unitRec->aiScriptPos[1] + 1;
    }
}

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));

#pragma dont_inline on
extern "C" void fn_80101014(s32 startCol, s32 startRow, void* unitRec, s32 targetCol, s32 targetRow, s32 kind, u16 maxDanger,
                            s32 ignoreUnits, u8 c0, s32 c1);
extern "C" void fn_80101960(void* unit, s16 targetCol, s16 targetRow, s32 kind, u16 maxDanger, s32 ignoreUnits, s32 flagB,
                            s32 radius);
