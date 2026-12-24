#pragma force_active on
#include <dolphin/types.h>
#include "game/unit_record.h"
#include "game/record/str_rec.h"
#include "game/map_record.h"
#include "game/ai/ai_reach_fill.h"
#include "game/unit/data_record_lookup.h"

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
extern "C" bool fn_800FE84C(s8, s8);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));
extern "C" s32 fn_80101D8C(void*, Unit* unit, s16*, s16*);
extern "C" s32 fn_80101F0C(void*, Unit* unit, s16*, s16*);
extern "C" s32 fn_8010207C(void*, s16*, s16*);

#include "game/alloc.h"
#include "game/action_record.h"
extern "C" void* fn_80151D50(void*, void*, void*, void*, Vec3, Vec3, s32);
extern "C" s64 __div2i(s64, s64);

extern u8 lbl_802B14E4[];
extern Map lbl_802CA518;
extern ActionData lbl_802EF4C8;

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

extern "C" void fn_800FE770(s32 col, s32 row, void* classRecord, s32 plane, s32 budget);
extern "C" bool fn_800FE84C(s8 col, s8 row);
extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));

#pragma dont_inline on
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

extern "C" s32 fn_80101D8C(void* accept, Unit* unit, s16* outCol, s16* outRow) {
    s32 rowBase;
    u8* rowPtr;
    s16* cell;
    s32 best;
    s16 bestCol;
    s16 bestRow;
    s32 row;
    s32 col;
    u8* tile;
    u8 kind;
    void* rec;

    best = 0x7fff;
    fn_800FE770(unit->col, unit->row, 0, 0x5,
                lbl_802CA518.width * lbl_802CA518.height);
    for (row = lbl_802CA518.top; row <= (s8)*(u8*)&lbl_802CA518.bottom - 1; row++) {
        rowBase = (s8)row << 6;
        col = lbl_802CA518.left;
        rowPtr = ((u8*)&lbl_802CA518) + rowBase;
        for (; col <= (s8)*(u8*)&lbl_802CA518.right - 1; col++) {
            cell = (s16*)((((u8*)&lbl_802CA518) + ((s8)col + rowBase) * 2) + 0x610e);
            if (*cell < 0) {
                continue;
            }
            tile = rowPtr + (s8)col;
            if ((s8)tile[0xe18e] != 0) {
                continue;
            }
            if ((u8)fn_800FE84C((s8)col, (s8)row) != 0) {
                continue;
            }
            kind = tile[0xd];
            if (kind == 0) {
                continue;
            }
            rec = (kind != 0) ? (void*)((u8*)lbl_802B14E4 + (kind - 1) * 0x280) : 0;
            if ((u8)((u8(*)(void*))accept)(rec) == 0) {
                continue;
            }
            if (*cell >= (s16)best) {
                continue;
            }
            best = *cell;
            bestCol = (s16)col;
            bestRow = (s16)row;
        }
    }
    if ((s16)best == 0x7fff) {
        goto none;
    }
    *outCol = bestCol;
    *outRow = bestRow;
    return 1;
none:
    return 0;
}

extern "C" s32 fn_80101F0C(void* accept, Unit* unit, s16* outCol, s16* outRow) {
    s32 rowBase;
    u8* rowPtr;
    s16* cell;
    s32 best;
    s16 bestCol;
    s16 bestRow;
    s32 row;
    s32 col;
    u8* tile;
    u8 kind;
    void* rec;

    best = 0x7fff;
    fn_800FE398(unit, 5, lbl_802CA518.width * lbl_802CA518.height);
    for (row = lbl_802CA518.top; row <= (s8)*(u8*)&lbl_802CA518.bottom - 1; row++) {
        rowBase = (s8)row << 6;
        col = lbl_802CA518.left;
        rowPtr = ((u8*)&lbl_802CA518) + rowBase;
        for (; col <= (s8)*(u8*)&lbl_802CA518.right - 1; col++) {
            cell = (s16*)((((u8*)&lbl_802CA518) + ((s8)col + rowBase) * 2) + 0x610e);
            if (*cell < 0) {
                continue;
            }
            tile = rowPtr + (s8)col;
            if ((s8)tile[0xe18e] != 0) {
                continue;
            }
            if ((u8)fn_800FE84C((s8)col, (s8)row) != 0) {
                continue;
            }
            kind = tile[0xd];
            if (kind == 0) {
                continue;
            }
            rec = (kind != 0) ? (void*)((u8*)lbl_802B14E4 + (kind - 1) * 0x280) : 0;
            if ((u8)((u8(*)(void*))accept)(rec) == 0) {
                continue;
            }
            if (*cell >= (s16)best) {
                continue;
            }
            best = *cell;
            bestCol = (s16)col;
            bestRow = (s16)row;
        }
    }
    if ((s16)best == 0x7fff) {
        goto none;
    }
    *outCol = bestCol;
    *outRow = bestRow;
    return 1;
none:
    return 0;
}

extern "C" s32 fn_8010207C(void* name, s16* outCol, s16* outRow) {
    Map* map;
    void* owner;
    s32 rowBase;
    u8* rowPtr;
    s16* cell;
    s16 cost;
    s32 best;
    s32 row;
    s32 col;
    u8 kind;
    Unit* rec;

    best = 0x7fff;
    fn_800FE398((Unit*)lbl_802EF4C8.actor, 6,
                lbl_802CA518.width * lbl_802CA518.height);
    owner = fn_80019E48((const char*)name);
    map = (Map*)(&lbl_802CA518);
    for (row = map->top; row <= map->bottom - 1; row++) {
        rowBase = (s8)row << 6;
        col = map->left;
        rowPtr = (u8*)map + rowBase;
        for (; col <= map->right - 1; col++) {
            cell = (s16*)(((u8*)&lbl_802CA518 + ((s8)col + rowBase) * 2) + 0x818e);
            if (*cell < 0) {
                continue;
            }
            name = rowPtr + (s8)col;
            if ((s8)((u8*)name)[0xe18e] != 0) {
                continue;
            }
            if ((u8)fn_800FE84C((s8)col, (s8)row) != 0) {
                continue;
            }
            kind = ((u8*)name)[0xd];
            if (kind == 0) {
                continue;
            }
            rec = (Unit*)((kind != 0) ? (void*)((u8*)lbl_802B14E4 + (kind - 1) * 0x280) : 0);
            if ((rec->flags & 0x4) != 0) {
                continue;
            }
            if (owner != (void*)rec->job) {
                continue;
            }
            cost = *cell;
            if ((s16)best < cost) {
                continue;
            }
            *outCol = (s16)col;
            best = cost;
            *outRow = (s16)row;
        }
    }
    return ((s16)best != 0x7fff) ? 1 : 0;
}
