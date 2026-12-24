#pragma force_active on
#include <dolphin/types.h>
#include "game/record/str_rec.h"
#include "game/map_record.h"
#include "game/macros.h"
#include "game/map/move_trail_append.h"
#include "game/map/map_reach_buffer.h"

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
struct MoveTrail;
extern "C" void fn_800F0F90(MoveTrail*, s32, s32);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

extern "C" s32 fn_8001F85C(void*, s32, s32, s32, s32);
extern "C" void* fn_8001FC40(void*, s32, s32);
extern "C" s16 fn_8002134C(void*, s32, s32);
extern "C" void fn_800213D0(void*, s32, s32, s32, s32, s32);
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

#pragma dont_inline off

struct MoveTrail {
      u8 col[0x40];
      u8 row[0x40];
      s8 moves[0x40];
      u8 dir[0x40];
      s8 head;
};

static inline s8 moveTrailFind(MoveTrail* trail, s32 col, s32 row) {
    s8 n = trail->head;
    s32 i;

    for (i = 0; i < n; i++) {
        if ((s8)trail->col[i] == col && (s8)trail->row[i] == row) {
            return (s8)i;
        }
    }
    return -1;
}

static inline u8 moveTrailCrossesItself(MoveTrail* trail) {
    s32 i;
    s32 j;

    for (i = trail->head; i >= 0; i--) {
        for (j = i - 1; j >= 0; j--) {
            if ((s8)trail->col[i] == (s8)trail->col[j] && (s8)trail->row[i] == (s8)trail->row[j]) {
                return 1;
            }
        }
    }
    return 0;
}

extern "C" void fn_800F0F90(MoveTrail* trail, s32 toCol, s32 toRow) {
    u8* at;
    s32 c;
    s32 r;
    u8* path;
    s32 row;
    s32 col;
    s32 square;
    s8 found;
    u8 dup;
    s16 cost;
    s32 step;

    if ((s8)toCol == (s8)trail->col[trail->head] && (s8)toRow == (s8)trail->row[trail->head]) {
        return;
    }
    col = (s8)toCol;
    row = (s8)toRow;
    square = col + (row << 6);
    if (((s16*)((u8*)lbl_802CA518.scores))[square] < 0) {
        return;
    }
    found = moveTrailFind(trail, col, row);
    if ((s8)found >= 0) {
        trail->head = found - 1;
        if (trail->head < 0) {
            trail->col[0] = (u8)toCol;
            trail->row[0] = (u8)toRow;
            trail->dir[0] = 0x14;
            trail->head = 0;
            return;
        }
        fn_800F1494(trail, toCol, toRow);
        return;
    }
    cost = fn_8002134C((void*)&lbl_802CA518, toCol, toRow);
    if (trail->moves[trail->head] >= cost) {
        if (ABS(col - (s8)trail->col[trail->head]) + ABS(row - (s8)trail->row[trail->head]) == 1 &&
            (u8)fn_8001F85C((void*)&lbl_802CA518, toCol, toRow, trail->col[trail->head],
                                      trail->row[trail->head]) != 0) {
            fn_800F1494(trail, toCol, toRow);
            return;
        }
    }
    fn_80022FD8((void*)&lbl_802CA518, (s32)((void*)0x6));
    fn_800213D0((void*)&lbl_802CA518, trail->col[trail->head], trail->row[trail->head],
                 trail->moves[trail->head], 1, 1);
    fn_80022FD8((void*)&lbl_802CA518, (s32)((void*)0x5));
    if (((s16*)((u8*)lbl_802CA518.plane818e))[square] < 0) {
        u8* route;
        s32 routeCol;
        s32 routeRow;

        trail->head = 0;
        fn_80022FD8((void*)&lbl_802CA518, (s32)((void*)0x6));
        fn_800213D0((void*)&lbl_802CA518, trail->col[trail->head], trail->row[trail->head],
                     trail->moves[trail->head], 1, 1);
        route = (u8*)fn_8001FC40((void*)&lbl_802CA518, toCol, toRow);
        fn_80022FD8((void*)&lbl_802CA518, (s32)((void*)0x5));
        routeCol = trail->col[trail->head];
        routeRow = trail->row[trail->head];
        for (;;) {
            step = *route;
            route++;
            switch (step) {
            case 0x8:
                routeRow--;
                break;
            case 0x4:
                routeRow++;
                break;
            case 0x1:
                routeCol--;
                break;
            case 0x2:
                routeCol++;
                break;
            case 0x10:
                goto restarted;
            }
            fn_800F1494(trail, routeCol, routeRow);
        }
    restarted:
        return;
    }

    fn_80022FD8((void*)&lbl_802CA518, (s32)((void*)0x6));
    path = (u8*)fn_8001FC40((void*)&lbl_802CA518, toCol, toRow);
    fn_80022FD8((void*)&lbl_802CA518, (s32)((void*)0x5));
    at = path;
    c = trail->col[trail->head];
    r = trail->row[trail->head];
    for (;;) {
        step = *at;
        at++;
        switch (step) {
        case 0x8:
            r--;
            break;
        case 0x4:
            r++;
            break;
        case 0x1:
            c--;
            break;
        case 0x2:
            c++;
            break;
        case 0x10:
            goto walked;
        }
        fn_800F1494(trail, c, r);
    }
walked:
    dup = moveTrailCrossesItself(trail);
    if ((u8)dup == 0) {
        return;
    }
    {
        u8* route;
        s32 routeCol;
        s32 routeRow;

        trail->head = 0;
        fn_80022FD8((void*)&lbl_802CA518, (s32)((void*)0x6));
        fn_800213D0((void*)&lbl_802CA518, trail->col[trail->head], trail->row[trail->head],
                     trail->moves[trail->head], 1, 1);
        route = (u8*)fn_8001FC40((void*)&lbl_802CA518, toCol, toRow);
        fn_80022FD8((void*)&lbl_802CA518, (s32)((void*)0x5));
        routeCol = trail->col[trail->head];
        routeRow = trail->row[trail->head];
        for (;;) {
            step = *route;
            route++;
            switch (step) {
            case 0x8:
                routeRow--;
                break;
            case 0x4:
                routeRow++;
                break;
            case 0x1:
                routeCol--;
                break;
            case 0x2:
                routeCol++;
                break;
            case 0x10:
                goto restartDone;
            }
            fn_800F1494(trail, routeCol, routeRow);
        }
    }
restartDone:;
}

#pragma dont_inline on

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));

#pragma dont_inline on
