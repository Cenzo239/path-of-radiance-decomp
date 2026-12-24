#pragma force_active on
#include <dolphin/types.h>
#include "game/unit_record.h"
#include "game/record/item_data.h"
#include "game/record/str_rec.h"
#include "game/map_record.h"
#include "game/ai/ai_reach_fill.h"
#include "game/map/map_move_costs.h"
#include "game/map/map_reach_fill_for_class.h"
#include "game/unit/item_range.h"
#include "game/unit/item_slot_stats.h"
#include "game/unit/unit_equip_slots.h"
#include "game/unit/unit_item_usable.h"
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
extern "C" s32 fn_800F9178(void*, s16, s16, s16*, s16*, u8*);

extern "C" u16 fn_800FCF48(s8 col, s8 row);
extern "C" void fn_800FDDBC(s32, s32, s32, s32, void*);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
#include "game/unit_record.h"
extern "C" void* fn_80151D50(void*, void*, void*, void*, Vec3, Vec3, s32);
extern "C" s64 __div2i(s64, s64);

extern Map lbl_802CA518;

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

extern "C" s32 fn_800F7838(void* unit, s32 centerCol, s32 centerRow);

extern "C" s32 fn_800F7994(void* unit, s32 squareCol, s32 squareRow);

#pragma dont_inline off

static inline s16 reachCostAt(s16 x, s16 y) {
    return lbl_802CA518.scores[(s8)x + (s8)y * 0x40];
}

static inline s32 moveCostAt(s16 x, s16 y) {
    return (fn_800FCF48((s8)x, (s8)y) >> 4) & 0xfff;
}

static inline void attackSquareInRow(Unit* unit, u8* map, s32 row, s32 minCol, s32 maxCol, s32& col, void** slot,
                                   s8 i, s32& best, s16& bestCol, s16& bestRow, s8& bestSlot) {
    s16 rowS = row;
    s32 rowBase = (s8)row << 6;
    s8 c;
    for (col = minCol; col <= maxCol; col++) {
        c = (s8)col;
        if (lbl_802CA518.scores[c + rowBase] < 0) {
            continue;
        }
        if ((s8)((u8*)&lbl_802CA518)[rowBase + c + 0xe18e] != 0) {
            continue;
        }
        if ((u8)fn_800FE84C(c, (s8)row) != 0) {
            continue;
        }
        if (*(u16*)(map + (c + rowBase) * 2 + 0xc18e) == 0) {
            continue;
        }
        u8 occupant = map[rowBase + c + 0xd];
        if (occupant != 0 && occupant == unit->id) {
            continue;
        }
        s16 colS = col;
        s32 score = 0;
        score += fn_800F7994(unit, colS, rowS);
        score += fn_800F7838(unit, colS, rowS);
        score -= reachCostAt(col, row);
        score -= moveCostAt(col, row);
        if (score < 0) {
            score = 0;
        }
        u8 might = fn_8001D500(slot);
        score = might + (score != 0);
        if (score > best) {
            best = score;
            bestCol = (s16)col;
            bestSlot = i;
            bestRow = (s16)row;
        }
    }
}

extern "C" s32 fn_800F9178(void* unitRaw, s16 targetCol, s16 targetRow, s16* outCol, s16* outRow, u8* outSlot) {
    s16 bestCol;
    s16 bestRow;
    s32 cx;
    s32 cy;
    u8* map;
    s8 bestSlot;
    s32 best;
    s8 i;
    void** slot;
    s32 maxCol;
    s32 row;
    s32 col;
    Unit* unit = (Unit*)unitRaw;
    s32 reach;
    s32 minCol;
    s32 minRow;
    s32 maxRow;
    u8 level;
    u8 range;

    map = (u8*)&lbl_802CA518;
    fn_800FE2A0(unit, 5, -1);
    best = 0x80000000;
    for (i = 0; i < 4; i++) {
        slot = (void**)fn_80037BBC(unit, i);
        if (*slot == 0) {
            break;
        }
        if ((u8)fn_8009339C(unit, *slot) == 0) {
            continue;
        }
        fn_80022DAC(map, 6, -1);
        range = (*slot != 0) ? (u8)fn_8001DD54(*slot, unit) : 0;
        level = (*slot != 0) ? ((ItemData*)*slot)->minRange : 0;
        fn_800FDDBC(targetCol, targetRow, level, range, (void*)0x6);
        cx = unit->col;
        cy = unit->row;
        reach = (s8)fn_8003A398((u8*)unit);
        minCol = cx - reach;
        if (minCol < (s8)*(u8*)&lbl_802CA518.left) {
            minCol = (s8)*(u8*)&lbl_802CA518.left;
        }
        minRow = cy - reach;
        if (minRow < (s8)*(u8*)&lbl_802CA518.top) {
            minRow = (s8)*(u8*)&lbl_802CA518.top;
        }
        maxCol = cx + reach;
        if (maxCol > (s8)*(u8*)&lbl_802CA518.right - 1) {
            maxCol = (s8)*(u8*)&lbl_802CA518.right - 1;
        }
        maxRow = cy + reach;
        if (maxRow > (s8)*(u8*)&lbl_802CA518.bottom - 1) {
            maxRow = (s8)*(u8*)&lbl_802CA518.bottom - 1;
        }
        for (row = minRow; row <= maxRow; row++) {
            attackSquareInRow(unit, map, row, minCol, maxCol, col, slot, i, best, bestCol, bestRow, bestSlot);
        }
    }
    if (best != (s32)0x80000000) {
        *outCol = bestCol;
        *outRow = bestRow;
        *outSlot = bestSlot;
    }
    return best != (s32)0x80000000 ? 1 : 0;
}

extern "C" void fn_800FDDBC(s32 col, s32 row, s32 minRange, s32 distance, void* channel);
extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
#pragma dont_inline on
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));

#pragma dont_inline on
