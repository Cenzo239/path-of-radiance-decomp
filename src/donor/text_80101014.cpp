#pragma force_active on
#include <dolphin/types.h>
#include "game/record/str_rec.h"
#include "game/map_record.h"
#include "game/macros.h"
#include "game/ai/ai_decision.h"
#include "game/map/map_danger_at.h"
#include "game/map/map_reach_fill_for_class.h"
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
extern "C" void fn_80101014(s32, s32, Unit* unitRec, s32, s32, u8, u16, s32, u8, s32);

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

extern "C" void fn_800FE490(s16 col, s16 row, void* unitRec, void* palette, s32 frameArg);
extern "C" void fn_800FE590(s16 col, s16 row, void* unitRec, void* palette, s32 frameArg);
extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));

#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma dont_inline on
extern "C" void fn_80101014(s32 startCol, s32 startRow, Unit* unitRec, s32 targetCol, s32 targetRow, u8 kind, u16 maxDanger,
                            s32 ignoreUnits, u8 c0, s32 c1) {
    s16 savedRow;
    s32 minCol;
    s32 maxRow;
    s16 col0;
    s32 reach;
    s32 rowOff;
    u8* rowBase;
    u8* cell;
    u8* square;
    s16 base;
    s16 nearCol;
    u8* map;
    s16 cost;
    s16* costp;
    s16 row0;
    u32 occ;
    s16 savedCol;
    u16 bestCost;
    s16 nearRow;
    s16 bestScore;
    s32 minRow;
    s16 altCol;
    s16 altRow;
    s32 maxCol;
    s32 row;
    s32 col;
    if ((s16)startCol == (s16)targetCol && (s16)startRow == (s16)targetRow) {
        fn_800FB96C(kind, (s8)targetCol, (s8)targetRow, 0, (s8)targetCol, (s8)targetRow, -1, 0, 0);
        return;
    }
    if ((u8)ignoreUnits != 0) {
        fn_800FE590((s16)targetCol, (s16)targetRow, unitRec, (void*)0x6,
                    lbl_802CA518.width * lbl_802CA518.height);
    } else {
        fn_800FE490((s16)targetCol, (s16)targetRow, unitRec, (void*)0x6,
                    lbl_802CA518.width * lbl_802CA518.height);
    }
    col0 = startCol;
    row0 = startRow;
    fn_800FE490(col0, row0, unitRec, (void*)0x5, c1);
    base = (((s16*)((u8*)lbl_802CA518.scores))[(s8)targetCol + ((s8)targetRow << 6)] < 0)
               ? 0x7fff
               : ((s16*)((u8*)lbl_802CA518.plane818e))[(s8)startCol + ((s8)startRow << 6)];
    bestCost = 0xffff;
    savedCol = -1;
    bestScore = 0x7fff;
    if (c1 < 0) {
        reach = (s8)fn_8003A398((u8*)unitRec);
    } else {
        reach = c1;
    }
    minCol = col0 - reach;
    if (minCol < lbl_802CA518.left) {
        minCol = lbl_802CA518.left;
    }
    minRow = row0 - reach;
    {
        s32 top = lbl_802CA518.top;
        if (minRow < top) {
            minRow = top;
        }
    }
    maxCol = col0 + reach;
    {
        s32 right = lbl_802CA518.right - 1;
        if (maxCol > right) {
            maxCol = right;
        }
    }
    maxRow = row0 + reach;
    if (maxRow > lbl_802CA518.bottom - 1) {
        maxRow = lbl_802CA518.bottom - 1;
    }
    map = (u8*)&lbl_802CA518;
    for (row = minRow; row <= maxRow; row++) {
        rowOff = (s8)row * 0x40;
        rowBase = map + rowOff;
        for (col = minCol; col <= maxCol; col++) {
            square = map + ((s8)col + rowOff) * 2;
            if (*(s16*)(square + 0x610e) < 0) {
                continue;
            }
            cell = rowBase + (s8)col;
            if ((s8)cell[0xe18e] != 0) {
                continue;
            }
            if ((u8)fn_800FE84C((s8)col, (s8)row) != 0) {
                continue;
            }
            occ = cell[0xd];
            if (occ != 0 && occ != unitRec->id) {
                continue;
            }
            costp = (s16*)(square + 0x818e);
            if (*costp < 0) {
                continue;
            }
            if (maxDanger < fn_800FCF48((s8)col, (s8)row)) {
                if (bestCost > fn_800FCF48((s8)col, (s8)row)) {
                    bestCost = fn_800FCF48((s8)col, (s8)row);
                    nearCol = (s16)col;
                    nearRow = (s16)row;
                }
            } else {
                cost = *costp;
                if (base < cost) {
                    if (bestScore > cost) {
                        bestScore = cost;
                        altCol = (s16)col;
                        altRow = (s16)row;
                    }
                } else {
                    base = cost;
                    savedRow = (s16)row;
                    savedCol = (s16)col;
                }
            }
        }
    }
    if (savedCol != -1) {
        fn_800FB96C(kind, (s8)savedCol, (s8)savedRow, 0, (s8)savedCol, (s8)savedRow, -1,
                    0, 0);
    } else if (c0 != 0 && bestScore != 0x7fff) {
        fn_800FB96C(kind, (s8)altCol, (s8)altRow, 0, (s8)altCol, (s8)altRow, -1, 0, 0);
    } else if (c0 != 0 && bestCost != 0xffff) {
        fn_800FB96C(kind, (s8)nearCol, (s8)nearRow, 0, (s8)nearCol, (s8)nearRow, -1, 0,
                    0);
    }
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
