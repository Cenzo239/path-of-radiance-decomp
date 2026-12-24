#pragma force_active on
#include <dolphin/types.h>
#include "game/map_record.h"
#include "game/skill_code.h"
#include "game/record/str_rec.h"
#include "game/record/terrain_record.h"
#include "game/unit_record.h"
#include "game/record/item_data.h"
typedef struct Team Team;
#include "sdk/msl/msl_c/buffer_io.h"
#include "game/unit/data_record_lookup.h"
#include "game/unit/item_range.h"
#include "game/unit/unit_equip_slots.h"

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
extern "C" u16 fn_800FCF48(s8 col, s8 row);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

extern "C" u8 fn_80015610(void*, Team*);
#include "game/alloc.h"
extern "C" s32 fn_80105BC0(void*, s32);
extern "C" void* fn_80151D50(void*, void*, void*, void*, Vec3, Vec3, s32);
extern "C" s64 __div2i(s64, s64);

extern const u8 lbl_80272E98[];
extern u8 lbl_802B14E4[];
extern u8 lbl_802CA518[];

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

static inline s32 terrainDefenceHalfInl(void* unit, s8 squareCol, s8 squareRow) {
    TerrainRecord* info;
    s32 sum;

    info = (TerrainRecord*)(fn_80019DBC(lbl_802CA518[squareCol + (squareRow << 6) + 0x100d]));
    if ((u8)fn_80105BC0(((Unit*)unit)->skillFlags, SKILL_FLY) != 0) {
        u8* row = (u8*)info->data;
        sum = (s8)row[3] + (s8)row[4];
        sum += (s8)row[5];
        sum += row[6];
    } else {
        u8* row = (u8*)info->data;
        sum = (s8)row[0] + (s8)row[1];
        sum += (s8)row[2];
        sum += row[6];
    }
    return sum >> 1;
}

static inline s32 surroundingsScoreInl(Unit* unit, s32 centerCol, s32 centerRow) {
    u8* tbl;
    s32 total;
    s8* p;
    s16 col;
    s16 row;
    u8 outside;
    u8 kind;
    Unit* rec;

    p = (s8*)lbl_80272E98;
    tbl = (u8*)lbl_802CA518;
    total = 0;
    while (p[0] != 0x7f) {
        col = centerCol + p[0];
        row = centerRow + p[1];
        outside = 0;
        if (col < (s8)tbl[0x8] || (s8)tbl[0xa] - 1 < col || row < (s8)tbl[0x9] ||
            (s8)tbl[0xb] - 1 < row) {
            outside = 1;
        }
        if (outside == 0) {
            kind = ((Map*)lbl_802CA518)->unitIds[(s8)col + ((s8)row << 6)];
            if (kind != 0) {
                rec = (Unit*)((kind != 0) ? (void*)((u8*)lbl_802B14E4 + (kind - 1) * 0x280) : 0);
                if (!(1 - (u8)fn_80015610((void*)unit->team,
                                                           (Team*)rec->team)) == 1) {
                    total = total - p[2];
                } else {
                    total = total + p[2];
                }
            }
        }
        p += 3;
    }
    return total;
}

#pragma opt_propagation off
#pragma dont_inline off

static inline s32 moveCostScore(s32 col, s32 row) {
    return -(((s16*)((u8*)lbl_802CA518 + 0x610e))[(s8)col + ((s8)row << 6)] >> 1);
}

static inline s32 outOfRangeBonus(void* unit, s32 dist) {
    void* weapon;
    ItemData* item;

    weapon = fn_80037D54(unit);
    if (weapon == 0 ||
        dist < (u8)((item = (ItemData*)(*(void**)weapon)) != 0 ? item->minRange : 0) ||
        (u8)((item != 0) ? (u8)fn_8001DD54(item, unit) : 0) < dist) {
        return 8;
    }
    return 0;
}

extern "C" s32 fn_800F7A60(Unit* actor, s32 col, s32 row, void* target) {
    Unit* unit;
    s32 dist;
    s32 total;

    unit = (Unit*)(*(void**)((u8*)target + 0x4));
    dist = fn_80230BBC(unit->col - col) +
           fn_80230BBC(unit->row - row);
    total = outOfRangeBonus(unit, dist) + terrainDefenceHalfInl(actor, col, row);
    total = total + surroundingsScoreInl(actor, col, row);
    total = total + moveCostScore(col, row);
    total = total - ((fn_800FCF48((s8)col, (s8)row) >> 4) & 0xfff);
    return total;
}
#pragma opt_propagation reset
#pragma opt_common_subs reset

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
#pragma dont_inline on
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));

#pragma dont_inline on
