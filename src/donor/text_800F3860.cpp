#pragma force_active on
#include <dolphin/types.h>
#include "game/record/map_obj_entry.h"
#include "game/skill_code.h"
#include "game/version.h"
#include "game/record/item_data.h"
#include "game/unit_record.h"
#include "game/record/str_rec.h"
typedef struct Team Team;
#include "game/ai_state_record.h"
#include "game/map_record.h"
#include "sdk/msl/msl_c/buffer_io.h"
#include "game/ai/ai_decision.h"
#include "game/ai/ai_pick_reachable_tile.h"
#include "game/ai/ai_reach_fill.h"
#include "game/map/command_entry_at.h"
#include "game/map/map_move_costs.h"
#include "game/map/map_obj_find_at.h"
#include "game/map/map_reach_fill_for_class.h"
#include "game/map/threat_overlay.h"
#include "game/unit/item_range.h"
#include "game/unit/team_mask_build.h"
#include "game/map/command_buffer_clear.h"
#include "game/map/map_obj_list.h"
#include "game/map/map_reach_buffer.h"
#include "game/unit/data_record_lookup.h"
#include "game/unit/item_slot_set.h"
#include "game/unit/unit_strike_class.h"
#include "game/unit/item_slot_assign.h"
#include "game/unit/item_slot_ctor.h"

struct Alloc {
    u8 tag;
};

struct SeqIter {
    void** ptr;
    void* owner;
};

struct Probe {
    void* vtbl;
    void* ctx;
};

struct Tally {
    s8 col;
    s8 row;
    u16 id;
    void* target;
    s32 count;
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

extern "C" u8 fn_80015610(void*, Team*);
extern "C" void fn_8001EF80(void*, u8, u8, u8);
extern "C" void fn_8002C47C(void*, s32);
extern "C" void fn_8002C530(void*, s32);
extern "C" void fn_8002C6F4(void*, s8, s8);
#include "game/alloc.h"
#include "game/team_record.h"
#include "game/action_record.h"
extern "C" s32 fn_80105BC0(void*, s32);
extern "C" void* fn_80151D50(void*, void*, void*, void*, Vec3, Vec3, s32);
extern "C" s64 __div2i(s64, s64);

extern u8 lbl_80272DB0[];
extern u8 lbl_80284E20[];
extern u8 lbl_8028E6C8[];
extern u8 lbl_8028E6D8[];
extern u8 lbl_8028E6E8[];
extern u8 lbl_802B14E4[];
extern Map lbl_802CA518;
extern ActionData lbl_802EF4C8;
extern u8 lbl_802EF4E0[];
extern AiState lbl_8032B3C0;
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

struct Pick {
    u8 col;
    u8 row;
    u16 kind;
    void* unit;
    s32 score;
};

extern "C" u8 fn_800F3860(void* acceptFilter, void* itemName, u8 kind) {
    Pick pick;
    void* held[2];
    u8 buf[8];
    Map* grid;
    u8* cur;
    u8* unit;
    s32 bestScore;
    Unit* best;
    u8 bestCol;
    u8 bestRow;
    u32 bestKind;
    s32 i;
    s32 dist;
    u8 bonus;
    s32 reach;
    u8 outside;
    u8 col;
    u8 row;
    u8 maxr;
    u8 minr;
    u8* map;
    u8 result;
    u8 (*accept)(void*);

    cur = (u8*)lbl_802EF4C8.actor;
    map = (u8*)&lbl_802CA518;
    bestScore = 0x80000000;
    best = (Unit*)0;
    lbl_802EF4C8.kind = kind;
    if ((lbl_8032B3C0.flags & 0x2) != 0 ||
        (((Unit*)cur)->aiFlags & 0x3000000) != 0) {
        fn_80022DAC(map, 5, -1);
        fn_80022FD8(map, (s32)(0x5));
        *(u16*)(*(u8**)(map + 0x14190) +
                (((Unit*)cur)->col + ((Unit*)cur)->row * 0x40) * 2) = 0;
    } else {
        fn_800FE2A0(cur, 5, -1);
    }
    accept = (u8 (*)(void*))acceptFilter;
    __ct__8ItemSlotFv((ItemSlot*)(held));
    fn_8001D780(held, itemName);
    pick.kind = ((ItemData*)held[0])->number;
    fn_80015320(1, buf);
    grid = (Map*)(&lbl_802CA518);
    for (i = 1; i <= 0x9f; i++) {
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
        if ((u8)accept(unit) == 0) {
            continue;
        }
        {
            u8 ocol = unit[0x19e];
            u8 scol = (u8)((Unit*)cur)->col;
            s32 dy = fn_80230BCC(((Unit*)cur)->row - ((Unit*)unit)->row);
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
        if ((s8)col < grid->left || grid->right - 1 < (s8)col ||
            (s8)row < grid->top || grid->bottom - 1 < (s8)row) {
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
        if (pick.score <= bestScore) {
            continue;
        }
        bestScore = pick.score;
        bestCol = pick.col;
        bestRow = pick.row;
        bestKind = pick.kind;
        best = (Unit*)pick.unit;
    }
    if (best != 0) {
        fn_800FB96C(lbl_802EF4C8.kind, (s8)bestCol, (s8)bestRow, best,
                    best->col, best->row, (s8)bestKind, 0, 0);
    }
    result = (u8)lbl_8032B3C0.decided;
    __dt__8ItemSlotFv((ItemSlot*)(held), -1);
    return result;
}
#pragma opt_propagation off
#pragma opt_common_subs off

extern "C" u8 fn_800F3BA4(s16* listRaw, s32 actionKind) {
    Unit* cur;
    s32 rowOff;
    u8* g = (u8*)&lbl_802EF4C8;
    s8 dx;
    u8* line;
    s32 homeRow;
    u8* square;
    s16* dist;
    s16* list = listRaw;
    u8* entry;
    s16 lcol;
    s32 homeCol;
    u8 dir;
    s32 cell;
    s32 reach;
    u8* map = (u8*)&lbl_802CA518;
    s16 best;
    s8 dy;
    u8* grid;
    s8 bestCol;
    s32 minRow;
    s8 bestRow;
    s32 minCol;
    s32 maxCol;
    s16 lrow;
    s32 maxRow;
    s32 row;
    s32 col;
    s32 kind;

    ((ActionData*)g)->kind = (u8)actionKind;
    cur = ((ActionData*)g)->actor;
    if ((lbl_8032B3C0.flags & 0x2) != 0 ||
        (cur->aiFlags & 0x3000000) != 0) {
        fn_80022DAC(map, 5, -1);
        fn_80022FD8(map, (s32)(0x5));
        *(u16*)(*(u8**)(map + 0x14190) + (cur->col + cur->row * 0x40) * 2) = 0;
    } else {
        fn_800FE2A0(cur, 5, -1);
    }

    best = 0x7fff;
    if (list != 0) {
        for (; (lcol = list[0]) >= 0; list += 2) {
            lrow = list[1];
            if (fn_8010FF24(lbl_8032BB58, (s8)lcol, (s8)lrow, 10) != 0) {
                if (lbl_802CA518.scores[(s8)lcol + (s8)lrow * 0x40] >= 0) {
                    bestCol = (s8)lcol;
                    bestRow = (s8)lrow;
                    best = (*(s16**)(map + 0x14190))[(s8)lcol + (s8)lrow * 0x40];
                    break;
                }
            }
        }
    } else {
        homeCol = cur->col;
        homeRow = cur->row;
        reach = (s8)fn_8003A398((u8*)cur);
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
        grid = (u8*)&lbl_802CA518;
        for (row = minRow; row <= maxRow; row++) {
            rowOff = (s8)row * 0x40;
            line = grid + rowOff;
            for (col = minCol; col <= maxCol; col++) {
                cell = (s8)col + rowOff;
                entry = grid + cell * 2;
                dist = (s16*)(entry + 0x610e);
                if (*dist < 0) {
                    continue;
                }
                square = line + (s8)col;
                if ((s8)square[0xe18e] != 0) {
                    continue;
                }
                if ((u8)fn_800FE84C((s8)col, (s8)row) != 0) {
                    continue;
                }
                if (square[0xd] != 0) {
                    continue;
                }
                if (fn_8010FF24(lbl_8032BB58, (s8)col, (s8)row, 10) == 0) {
                    continue;
                }
                if (*dist >= best) {
                    continue;
                }
                bestCol = (s8)col;
                bestRow = (s8)row;
                best = *(s16*)(*(u8**)(map + 0x14190) + cell * 2);
            }
        }
    }

    if (best != 0x7fff) {

        dir = ((MapObjEntry*)fn_8010FF24(lbl_8032BB58, bestCol, bestRow, 10))->param;
        kind = ((ActionData*)g)->kind;
        switch (dir) {
        case 1:
            dx = -1;
            break;
        case 2:
            dx = 1;
            break;
        default:
            dx = 0;
            break;
        }
        switch (dir) {
        case 4:
            dy = 1;
            break;
        case 8:
            dy = -1;
            break;
        default:
            dy = 0;
            break;
        }
        fn_800FB96C(kind, bestCol, bestRow, 0,
                         (s8)(bestCol + dx), (s8)(bestRow + dy), -1, 0, 0);
        lbl_8032B3C0.step = 0;
    } else {
        lbl_8032B3C0.step = 9;
    }
    return (u8)lbl_8032B3C0.decided;
}
#pragma opt_propagation reset
#pragma opt_common_subs reset

#pragma opt_common_subs off
extern "C" u8 fn_800F3F50(void* filter, s32 actionKind) {
    s32 minCol;
    s32 row0;
    s32 col0;
    u8* g;
    Unit* cur;
    s32 best;
    u8 ccol;
    u8 crow;
    s32 score;
    s32 bestCol;
    s32 bestRow;
    s32 rowOff;
    u8* rowBase;
    s32 maxCol;
    s32 maxRow;
    s32 row;
    s32 col;
    u8* cell;
    s32 i;
    Probe probe;
    s32 reach;
    s32 minRow;
    u8* map;
    u8 bcol;
    u8 brow;
    u8 kind;
    s8 tdx;
    s8 tdy;

    g = (u8*)&lbl_802EF4C8;
    ((ActionData*)g)->kind = (u8)actionKind;
    map = (u8*)&lbl_802CA518;
    cur = ((ActionData*)g)->actor;
    if ((lbl_8032B3C0.flags & 0x2) != 0 ||
        (cur->aiFlags & 0x3000000) != 0) {
        fn_80022DAC(map, 5, -1);
        fn_80022FD8(map, (s32)(0x5));
        *(u16*)(*(u8**)(map + 0x14190) +
                (cur->col + cur->row * 0x40) * 2) = 0;
    } else {
        fn_800FE2A0(cur, 5, -1);
    }
    col0 = cur->col;
    row0 = cur->row;
    best = -0x80000000;
    reach = (s8)fn_8003A398((u8*)cur);
    minCol = col0 - reach;
    if (minCol < (s8)*(u8*)&lbl_802CA518.left) {
        minCol = (s8)*(u8*)&lbl_802CA518.left;
    }
    minRow = row0 - reach;
    if (minRow < (s8)*(u8*)&lbl_802CA518.top) {
        minRow = (s8)*(u8*)&lbl_802CA518.top;
    }
    maxCol = col0 + reach;
    if (maxCol > (s8)*(u8*)&lbl_802CA518.right - 1) {
        maxCol = (s8)*(u8*)&lbl_802CA518.right - 1;
    }
    maxRow = row0 + reach;
    if (maxRow > (s8)*(u8*)&lbl_802CA518.bottom - 1) {
        maxRow = (s8)*(u8*)&lbl_802CA518.bottom - 1;
    }
    for (row = minRow; row <= maxRow; row++) {
        rowOff = (s8)row << 6;
        rowBase = ((u8*)&lbl_802CA518) + rowOff;
        for (col = minCol; col <= maxCol; col++) {
            if (*(s16*)(((u8*)&lbl_802CA518) + ((s8)col + rowOff) * 2 + 0x610e) < 0) {
                continue;
            }
            cell = rowBase + (s8)col;
            if (*(s8*)(cell + 0xe18e) != 0) {
                continue;
            }
            if ((u8)fn_800FE84C((s8)col, (s8)row) != 0) {
                continue;
            }
            if (cell[0xd] != 0) {
                continue;
            }
            if (fn_8010FF24(lbl_8032BB58, (s8)col, (s8)row, 10) == 0) {
                continue;
            }
            void* node;
            s32 px;
            s16 nx;
            s32 py;
            s32 dx;
            s32 dy;
            u8 dir;
            node = fn_8010FF24(lbl_8032BB58, (s8)(s16)col, (s8)(s16)row, 10);
            probe.ctx = filter;
            probe.vtbl = (void*)lbl_80284E20;
            probe.vtbl = (void*)lbl_8028E6E8;
            dir = ((MapObjEntry*)node)->param;
            px = *(s8*)node;
            py = ((MapObjEntry*)node)->row;
            switch ((s32)dir) {
            case 1:
                dx = -1;
                break;
            case 2:
                dx = 1;
                break;
            default:
                dx = 0;
                break;
            }
            nx = px + dx;
            switch ((s32)dir) {
            case 4:
                dy = 1;
                break;
            case 8:
                dy = -1;
                break;
            default:
                dy = 0;
                break;
            }
            fn_8002F728(lbl_802EF4E0);
            fn_80022FD8((void*)&lbl_802CA518, (s32)(0x6));
            fn_80022DAC((void*)&lbl_802CA518, 6, -1);
            fn_800FDF38(nx, (s16)(py + dy), ((u8*)fn_80110030(node)), (void*)0x6, 0xff);
            fn_8002C530(&probe, 0);
            if (*(s32*)lbl_802EF4E0 != 0) {
                ccol = (u8)col;
                crow = (u8)row;
                score = 0;
                for (i = 0; i < *(s32*)lbl_802EF4E0; i++) {
                    if ((u8)fn_80015610(
                            cur->team,
                            (Team*)(*(void**)((u8*)fn_8002F740(
                                          fn_8002F658(lbl_802EF4E0, i)) +
                                      0x190))) == 1) {
                        score++;
                    } else {
                        score--;
                    }
                }
                if (score > 0 && score > best) {
                    bestCol = ccol;
                    bestRow = crow;
                    best = score;
                }
            }
        }
    }
    if (best != -0x80000000) {
        bcol = (u8)bestCol;
        brow = (u8)bestRow;
        void* node = fn_8010FF24(lbl_8032BB58, (s8)bcol, (s8)brow, 10);
        u8 dir = ((MapObjEntry*)node)->param;
        kind = ((ActionData*)g)->kind;
        switch ((s32)dir) {
        case 1:
            tdx = -1;
            break;
        case 2:
            tdx = 1;
            break;
        default:
            tdx = 0;
            break;
        }
        switch ((s32)dir) {
        case 4:
            tdy = 1;
            break;
        case 8:
            tdy = -1;
            break;
        default:
            tdy = 0;
            break;
        }
        fn_800FB96C(kind, (s8)bcol, (s8)brow, 0, (s8)(bcol + tdx), (s8)(brow + tdy), -1, 0, 0);
    }
    return (u8)lbl_8032B3C0.decided;
}
#pragma opt_common_subs reset

#pragma dont_inline off

struct MapVisitor {
      const u8* vtable;
};

class MapVisitorSlots {
public:
    virtual void visitUnit(u8* unit);
    virtual void visitSquare(s8 col, s8 row);
};

static inline void visitUnit(MapVisitor* v, u8* unit) {
    ((MapVisitorSlots*)v)->visitUnit(unit);
}

struct MarkUnitsVisitor : MapVisitor {
      void* accept;
      s8 col;
      s8 row;
};

struct BallistaTallyVisitor : MapVisitor {
      void* node;
      void* shooter;
      Tally* tally;
};

static inline u8* unitByNumber(u8 number) {
    return (number != 0) ? (u8*)lbl_802B14E4 + (number - 1) * 0x280 : 0;
}

static inline void probeSquareAndNeighbours(MapVisitor* probe, s8 col, s8 row) {
    u8* sq = (u8*)&lbl_802CA518 + col + (row << 6);
    if (sq[0xd] != 0) {
        visitUnit(probe, unitByNumber(sq[0xd]));
    }
    fn_8002C6F4(probe, col, row);
}

#pragma opt_loop_invariants off
#pragma opt_dead_assignments off
extern "C" u8 fn_800F43D8(void* accept, s32 actionKind) {
    s32 rowOff;
    u8* g;
    s8 trow;
    u8* map;
    u8* cell;
    u8* rowBase;
    u8* square;
    u8* p;
    void* node;
    MapObjEntry* node2;
    ItemData* info;
    Tally tally;
    MarkUnitsVisitor probe2;
    BallistaTallyVisitor obj;
    s32 reach;
    s32 minCol;
    s32 minRow;
    s32 c;
    s32 sq;
    s32 col0;
    s32 row0;
    s8 tcol;
    Unit* cur;
    s32 best;
    u8 kind;
    s8 ny;
    u8 bestTCol;
    s8 nx;
    u8 bestTRow;
    u16 bestId;
    s16 bestCol;
    s16 bestRow;
    s32 row;
    s32 col;
    s32 i;
    s32 maxCol;
    s32 maxRow;

    g = (u8*)&lbl_802EF4C8;
    map = (u8*)&lbl_802CA518;
    cur = ((ActionData*)g)->actor;
    ((ActionData*)g)->kind = (u8)actionKind;
    if ((u8)fn_80105BC0((u8*)&cur->skillFlags[0], SKILL_SHOOT) == 0) {
        return 0;
    }
    if ((lbl_8032B3C0.flags & 0x2) != 0 ||
        (cur->aiFlags & 0x3000000) != 0) {
        fn_80022DAC(map, 5, -1);
        fn_80022FD8(map, (s32)(0x5));
        *(u16*)(*(u8**)(map + 0x14190) +
                (cur->col + cur->row * 0x40) * 2) = 0;
    } else {
        fn_800FE2A0(cur, 5, -1);
    }
    col0 = cur->col;
    row0 = cur->row;
    best = -0x80000000;
    reach = (s8)fn_8003A398((u8*)cur);
    minCol = col0 - reach;
    if (minCol < (s8)*(u8*)&lbl_802CA518.left) {
        minCol = (s8)*(u8*)&lbl_802CA518.left;
    }
    minRow = row0 - reach;
    if (minRow < (s8)*(u8*)&lbl_802CA518.top) {
        minRow = (s8)*(u8*)&lbl_802CA518.top;
    }
    maxCol = col0 + reach;
    if (maxCol > (s8)*(u8*)&lbl_802CA518.right - 1) {
        maxCol = (s8)*(u8*)&lbl_802CA518.right;
        maxCol -= 1;
    }
    maxRow = row0 + reach;
    if (maxRow > (s8)*(u8*)&lbl_802CA518.bottom - 1) {
        maxRow = (s8)*(u8*)&lbl_802CA518.bottom - 1;
    }
    map = (u8*)&lbl_802CA518;
    for (row = minRow; row <= maxRow; row++) {
        rowOff = (s8)row * 0x40;
        rowBase = map + rowOff;
        for (col = minCol; col <= maxCol; col++) {
            c = (s8)col;
            sq = c + rowOff;
            square = map + sq * 2;
            if (*(s16*)(square + 0x610e) < 0) {
                continue;
            }
            cell = rowBase + c;
            if (*(s8*)(cell + 0xe18e) != 0) {
                continue;
            }
            if ((u8)fn_800FE84C(c, (s8)row) != 0) {
                continue;
            }
            if (cell[0xd] != 0) {
                continue;
            }
            if ((node = fn_8010FF24(lbl_8032BB58, (s8)col, (s8)row, 7)) == 0) {
                continue;
            }
            if (((MapObjEntry*)node)->uses == 0) {
                continue;
            }
            info = (ItemData*)(fn_80019E04((s32)((u8*)lbl_80272DB0 + 0xce)));
            if (((MapObjEntry*)node)->itemId != info->number) {
                continue;
            }
            node2 = (MapObjEntry*)(fn_8010FF24(lbl_8032BB58, (s8)(s16)col, (s8)(s16)row, 7));
            probe2.vtable = lbl_80284E20;
            probe2.vtable = lbl_8028E6D8;
            probe2.accept = accept;
            fn_8002F728(lbl_802EF4E0);
            fn_80022FD8((void*)&lbl_802CA518, (s32)(0x6));
            info = (ItemData*)(fn_80019E24(node2->itemId));
            ny = node2->row;
            kind = info->minRange;
            nx = *(s8*)node2;
            fn_800FDDBC(nx, ny, kind, (u8)fn_8001DDBC((u8*)info), (void*)0x6);
            fn_8001EF80((void*)&lbl_802CA518, *(u8*)node2,
                        *(u8*)((u8*)&node2->row), node2->param);
            fn_8002C47C(&probe2, (s8)info->minRange);

            if (*(s32*)lbl_802EF4E0 != 0) {
                tally.id = ((MapObjEntry*)node)->itemId;
                for (i = 0; i < *(s32*)lbl_802EF4E0; i++) {
                    p = (u8*)fn_8002F658(lbl_802EF4E0, i);
                    tally.col = p[0];
                    tcol = (s8)(u8)tally.col;
                    tally.row = p[1];
                    trow = (s8)(u8)tally.row;
                    obj.vtable = lbl_80284E20;
                    obj.vtable = lbl_8028E6C8;
                    obj.node = node;
                    obj.shooter = (u8*)cur;
                    obj.tally = &tally;
                    tally.count = 0;
                    probeSquareAndNeighbours(&obj, tcol, trow);
                    if (tally.count > best) {
                        bestTCol = tally.col;
                        best = tally.count;
                        bestTRow = tally.row;
                        bestCol = (s16)col;
                        bestId = tally.id;
                        bestRow = (s16)row;
                    }
                }
            }
        }
    }
    if (best != -0x80000000) {
        fn_800FB96C(((ActionData*)g)->kind, (s8)bestCol, (s8)bestRow, 0, (s8)bestTCol, (s8)bestTRow,
                    (s8)bestId, 0, 0);
    }
    return (u8)lbl_8032B3C0.decided;
}
#pragma opt_dead_assignments reset
#pragma opt_loop_invariants reset

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
#pragma dont_inline on
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*r5)(void*, void*));

#pragma dont_inline on
