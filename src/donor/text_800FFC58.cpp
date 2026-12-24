#pragma force_active on
#include <dolphin/types.h>
#include "game/unit_record.h"
#include "game/record/str_rec.h"
#include "game/map_record.h"
#include "game/ai/ai_unit_name_and_team_filters.h"
#include "game/ai/ai_reach_fill.h"
#include "game/map/map_reach_fill_for_class.h"
#include "game/unit/item_range.h"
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
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));
extern "C" s32 fn_800FFC58(u8 (*)(void*), Unit* unit, s32, f32);
extern "C" s32 fn_800FFEFC(Unit* unit, s32, s16*, s16*);

#include "game/alloc.h"
extern "C" s32 fn_8010FF88(void*);
extern "C" void* fn_80151D50(void*, void*, void*, void*, Vec3, Vec3, s32);
extern "C" s64 __div2i(s64, s64);

extern u8 lbl_802732A0[];
extern u8 lbl_802B14E4[];
extern Map lbl_802CA518;
extern u8 lbl_8032BB58[];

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

#pragma opt_lifetimes off
#pragma dont_inline on
extern "C" s32 fn_800FFC58(u8 (*accept)(void*), Unit* unit, s32 addWeaponRange, f32 rangeScale) {
    s32 rowbase;
    u8* rowp;
    s32 px;
    s32 py;
    u8* cell;
    void* mount;
    void* other;
    void** slot;
    s32 range;
    s32 count;
    s32 minCol;
    s32 minRow;
    s32 maxCol;
    s32 maxRow;
    s32 row;
    s32 col;
    s32 c;
    s32 i;
    u8 kind;
    u8 bonus;

    range = fn_8003A398((u8*)unit);
    range = (s32)((f32)range * rangeScale);
    if ((u8)addWeaponRange != 0) {
        mount = fn_80037D54(unit);
        if (mount != 0) {
            other = *(void**)mount;
            if (other != 0) {
                bonus = (other != 0) ? fn_8001DD54(other, unit) : 0;
                range += bonus;
                goto scan;
            }
        }
        for (i = 0; i < 4; i++) {
            slot = (void**)fn_80037BBC(unit, i);
            if (*slot == 0) {
                break;
            }
            if ((u8)fn_8009339C(unit, *slot) != 0) {
                other = *slot;
                bonus = (other != 0) ? fn_8001DD54(other, unit) : 0;
                range += bonus;
            }
        }
    }
scan:
    fn_800FE398(unit, 6, range);
    px = unit->col;
    py = unit->row;
    minCol = px - range;
    count = 0;
    if (minCol < (s8)*((u8*)&lbl_802CA518.left)) {
        minCol = (s8)*((u8*)&lbl_802CA518.left);
    }
    minRow = py - range;
    if (minRow < (s8)*((u8*)&lbl_802CA518.top)) {
        minRow = (s8)*((u8*)&lbl_802CA518.top);
    }
    maxCol = px + range;
    if (maxCol > (s8)*((u8*)&lbl_802CA518.right) - 1) {
        maxCol = (s8)*((u8*)&lbl_802CA518.right) - 1;
    }
    maxRow = py + range;
    if (maxRow > (s8)*((u8*)&lbl_802CA518.bottom) - 1) {
        maxRow = (s8)*((u8*)&lbl_802CA518.bottom) - 1;
    }
    for (row = minRow; row <= maxRow; row++) {
        rowbase = (s8)row << 6;
        rowp = ((u8*)&lbl_802CA518) + rowbase;
        for (col = minCol; col <= maxCol; col++) {
            c = (s8)col;
            if (*(s16*)(((u8*)&lbl_802CA518) + ((c + rowbase) << 1) + 0x818e) < 0) {
                continue;
            }
            cell = rowp + c;
            if ((s8)cell[0xe18e] != 0) {
                continue;
            }
            if (fn_800FE84C(c, (s8)row)) {
                continue;
            }
            kind = cell[0xd];
            if (kind == 0) {
                continue;
            }
            other = (kind != 0) ? (void*)((u8*)lbl_802B14E4 + (kind - 1) * 0x280) : 0;
            if (other == unit) {
                continue;
            }
            if (accept(other) != 0) {
                count++;
            }
        }
    }
    return count;
}
#pragma opt_lifetimes reset
#pragma dont_inline off

static inline s32 hostileUnitsNearby(Map* map, s32 col, s32 row) {
    s32 near;
    s16* offs;
    s32 ny;
    s32 nx;
    u8 outside;
    u8 kind;
    void* rec;
    near = 0;
    for (offs = (s16*)lbl_802732A0; *offs != 0x7fff; offs += 2) {
        nx = (s16)col + offs[0];
        ny = (s16)row + offs[1];
        outside = (nx < (s8)map->left || (s8)map->right - 1 < nx ||
                   ny < (s8)map->top || (s8)map->bottom - 1 < ny);
        if (outside != 0) {
            continue;
        }
        kind = ((Map*)&lbl_802CA518)->unitIds[(s8)nx + ((s8)ny << 6)];
        if (kind == 0) {
            continue;
        }
        rec = (kind != 0) ? (void*)((u8*)lbl_802B14E4 + (kind - 1) * 0x280) : 0;
        if ((u8)fn_800FB5C8((Unit*)rec) != 0) {
            near++;
        }
    }
    return near;
}

extern "C" s32 fn_800FFEFC(Unit* unit, s32 options, s16* colDest, s16* rowDest) {
    u8* cand;
    u32 checkNeighbours;
    s16* cell;
    s32 best;
    s32 bestCol;
    s32 bestRow;
    s32 i;
    s32 col;
    s32 row;

    fn_800FE074(unit, 0x6,
                lbl_802CA518.width * lbl_802CA518.height);
    checkNeighbours = options & 0x2;
    best = 0x7fff;
    for (i = 0; i < fn_8010FF88(lbl_8032BB58); i++) {
        cand = (u8*)lbl_8032BB58 + i * 8;
        if (cand[0x2] != 4) {
            continue;
        }
        if (cand[0x4] == 0) {
            continue;
        }
        row = *(s8*)(cand + 0x1);
        col = *(s8*)(cand + 0x0);
        cell = (s16*)((u8*)&lbl_802CA518 + ((s8)col + ((s8)row << 6)) * 2 + 0x818e);
        if (*cell < 0) {
            continue;
        }
        if (checkNeighbours != 0 && hostileUnitsNearby((Map*)((u8*)&lbl_802CA518), col, row) != 0) {
            continue;
        }
        if (*cell < (s16)best) {
            best = *cell;
            bestCol = col;
            bestRow = row;
        }
    }

    if ((s16)best != 0x7fff) {
        *colDest = bestCol;
        *rowDest = bestRow;
    }
    return ((s16)best != 0x7fff) ? 1 : 0;
}

#pragma dont_inline on
