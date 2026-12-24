#pragma force_active on
#include <dolphin/types.h>
#include "game/unit_record.h"
#include "game/record/str_rec.h"
#include "game/record/item_data.h"
typedef struct ItemData ItemData;
#include "game/map_record.h"
#include "game/ai/ai_phase_start.h"
#include "game/map/map_move_costs.h"
#include "game/map/map_reach_fill_for_class.h"
#include "game/unit/item_range.h"
#include "game/map/map_reach_buffer.h"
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
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_80100D18(Unit* unit, void*, s16);

extern "C" void fn_8002011C(void*, s8, s8, u8, u8);
#include "game/alloc.h"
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

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));

static inline u8 itemMinRange(ItemData* item) {
    return (item != 0) ? item->minRange : 0;
}

static inline u8 itemReachFor(void* item, void* unit) {
    return (item != 0) ? fn_8001DD54(item, unit) : 0;
}

static inline s32 mapRowOffset(s32 row) { return (s8)row << 6; }

static inline u8* mapRowBase(s32 off) { return (u8*)&lbl_802CA518 + off; }

#pragma opt_common_subs off
extern "C" void fn_80100D18(Unit* unit, void* slot, s16 value) {
    s32 reach;
    s32 homeCol;
    s32 minRow;
    s32 rowOff;
    u8* rowBase;
    u8* cell;
    s8 kind;
    u8* map;
    s32 minCol;
    s32 maxCol;
    s8 maxRange;
    void* weapon;
    s32 homeRow;
    s32 maxRow;
    s32 row;
    s32 col;
    map = (u8*)&lbl_802CA518;

    weapon = *(void**)slot;
    kind = itemMinRange((ItemData*)weapon);
    maxRange = itemReachFor(weapon, unit);
    fn_80022FCC(map, (u32)fn_800FC5F8());
    fn_80022DAC(map, 8, value);

    homeCol = unit->col;
    homeRow = unit->row;
    reach = (s8)fn_8003A398((u8*)unit);
    minCol = homeCol - reach;
    if (minCol < lbl_802CA518.left) {
        minCol = lbl_802CA518.left;
    }
    minRow = homeRow - reach;
    if (minRow < lbl_802CA518.top) {
        minRow = lbl_802CA518.top;
    }
    maxCol = homeCol + reach;
    if (maxCol > lbl_802CA518.right - 1) {
        maxCol = lbl_802CA518.right - 1;
    }
    maxRow = homeRow + reach;
    if (maxRow > lbl_802CA518.bottom - 1) {
        maxRow = lbl_802CA518.bottom - 1;
    }
    for (row = minRow; row <= maxRow; row++) {
        rowOff = mapRowOffset(row);
        rowBase = mapRowBase(rowOff);
        for (col = minCol; col <= maxCol; col++) {
            if (*(s16*)(((u8*)&lbl_802CA518) + ((s8)col + rowOff) * 2 + 0x610e) < 0) {
                continue;
            }
            cell = rowBase + (s8)col;
            if ((s8)cell[0xe18e] != 0) {
                continue;
            }
            if (fn_800FE84C((s8)col, (s8)row)) {
                continue;
            }
            if (cell[0xd] != 0) {
                continue;
            }
            fn_8002011C(map, (s8)col, (s8)row, kind, maxRange);
        }
    }
    fn_80022FD8(map, (s32)(0x5));
}
#pragma opt_common_subs reset
#pragma dont_inline on
