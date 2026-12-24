#pragma force_active on
#include <dolphin/types.h>
#include "game/phase.h"
#include "game/mapreach.h"
#include "game/map/map_move_costs.h"
#include "game/unit_record.h"
#include "game/map_record.h"

extern "C" {

extern u8   lbl_802B14E4[];

struct ReachMap {
    u8 beforeCosts[0x14190];
    s16* costs;
    u8 beforeLists[0x24ed8 - 0x14194];
    u8* todo;
    u8* next;
    u8 side;
    u8 added;
    u16 maxCost;
    u8 hostile[5];
    u8 tickFrom;
};

static inline s32 sext(s8 c) { return c; }

static inline void spreadVertical(ReachMap* m, s32 dRow,
                                  s32 blockedBits, s32 costlyBits, s32 enteredBy) {
    u16 edges;
    s32 off;
    s32 there;
    s32 here;
    u8 col;
    s32 toRow;
    s32 toCol;
    u8* at;
    u16 cost;
    u32 total;
    at = m->todo;
    col = at[0];
    toCol = col;
    toRow = at[1] + dRow;

    here = sext(col);
    here += (s8)at[1] << 6;
    off = here * 2;
    edges = *(u16*)((u8*)m + off + 0x408e);
    if ((edges & blockedBits) != 0) {
        return;
    }

    cost = *(s16*)((u8*)m->costs + off) + 1;
    if ((edges & costlyBits) == 0) {
        cost += 1;
    } else if (((Map*)m)->terrain[here] == 0x1c) {
        cost += 2;
    }

    there = (s8)toCol + ((s8)toRow << 6);
    total = cost;
    if (total >= (u32)(u16)m->costs[there]) {
        return;
    }
    if (total > m->maxCost) {
        return;
    }

    m->next[0] = toCol;
    m->next[1] = toRow;
    m->next[2] = (u8)enteredBy;
    *(u16*)(m->next + 4) = cost;
    m->next += 6;
    m->added += 1;
    m->costs[there] = cost;

    if ((s32)total >= m->tickFrom) {
        ((Map*)m)->reach[there] = 1;
    }
}

static inline void spreadHorizontal(ReachMap* m, s32 dCol,
                                    s32 blockedBits, s32 costlyBits, s32 enteredBy) {
    u16 edges;
    s32 off;
    s32 there;
    s32 here;
    u8 col;
    s32 toRow;
    u8 row;
    s32 toCol;
    u8* at;
    u16 cost;
    u32 total;
    at = m->todo;
    row = at[1];
    col = at[0];
    toRow = row;
    toCol = col + dCol;

    here = sext(col);
    here += (s8)row << 6;
    off = here * 2;
    edges = *(u16*)((u8*)m + off + 0x408e);
    if ((edges & blockedBits) != 0) {
        return;
    }

    cost = *(s16*)((u8*)m->costs + off) + 1;
    if ((edges & costlyBits) == 0) {
        cost += 1;
    } else if (((Map*)m)->terrain[here] == 0x1c) {
        cost += 2;
    }

    there = (s8)toCol + ((s8)toRow << 6);
    total = cost;
    if (total >= (u32)(u16)m->costs[there]) {
        return;
    }
    if (total > m->maxCost) {
        return;
    }

    m->next[0] = toCol;
    m->next[1] = toRow;
    m->next[2] = (u8)enteredBy;
    *(u16*)(m->next + 4) = cost;
    m->next += 6;
    m->added += 1;
    m->costs[there] = cost;

    if ((s32)total >= m->tickFrom) {
        ((Map*)m)->reach[there] = 1;
    }
}

static inline u8* unitFromId(u8 id) {
    if (id != 0) {
        return lbl_802B14E4 + (id - 1) * 0x280;
    }
    return 0;
}

#define REACH_CELL(toCol, toRow) ((s32)(s8)(toCol) + ((s32)(s8)(toRow) << 6))

#define RING_HEAD_SQUARE(self) \
    ((s32)(s8)(*(u8**)((self) + 0x24ed8))[0] + ((s32)(s8)(*(u8**)((self) + 0x24ed8))[1] << 6))

static inline void spreadRideVertical(u8* self, u16 moves, s32 drow, u8 code) {
    u8* cell;
    s8 enterCol;
    u8 col;
    s32 toRow;
    u8 terrain;
    u8 rider;
    Unit* other;
    u32 spent;
    s32 from;

    if ((moves & code) == 0) {
        return;
    }

    col = (*(u8**)(self + 0x24ed8))[0];
    toRow = (*(u8**)(self + 0x24ed8))[1] + drow;
    from = RING_HEAD_SQUARE(self);
    spent = ((s16*)*(u32*)(self + 0x14190))[from];
    enterCol = (s8)col;
    cell = self + enterCol + ((s32)(s8)toRow << 6);
    terrain = cell[0x100d];
    rider = cell[0xd];
    spent = (u16)(*(u16*)(self + 0x14214 + terrain * 2) + spent);

    if (rider != 0) {
        other = (Unit*)unitFromId(rider);
        if (((Map*)self)->blockingTeams[other->team[8]] != 0) {
            return;
        }
    }

    if (spent >= (u16)((s16*)*(u32*)(self + 0x14190))[REACH_CELL(col, toRow)]) {
        return;
    }
    if (spent > *(u16*)(self + 0x24ee2)) {
        return;
    }

    (*(u8**)(self + 0x24edc))[0] = col;
    (*(u8**)(self + 0x24edc))[1] = toRow;
    (*(u8**)(self + 0x24edc))[2] = code;
    *(s16*)(*(u8**)(self + 0x24edc) + 4) = (s16)spent;
    *(u32*)(self + 0x24edc) = (u32)(*(u8**)(self + 0x24edc) + 6);
    self[0x24ee1] = self[0x24ee1] + 1;
    ((s16*)*(u32*)(self + 0x14190))[REACH_CELL(col, toRow)] = (s16)spent;
}

static inline void spreadRideHorizontal(u8* self, u16 moves, s32 dcol, u8 code) {
    u8* cell;
    u32 spent;
    u8 col;
    s8 enterCol;
    u8 row;
    s32 toCol;
    s32 toRow;
    u8 terrain;
    u8 rider;
    Unit* other;
    s32 from;

    if ((moves & code) == 0) {
        return;
    }

    col = (*(u8**)(self + 0x24ed8))[0];
    row = (*(u8**)(self + 0x24ed8))[1];
    toCol = col + dcol;
    toRow = row;
    enterCol = (s8)toCol;
    from = (s32)(s8)col + ((s32)(s8)row << 6);
    spent = ((s16*)*(u32*)(self + 0x14190))[from];
    cell = self + enterCol + ((s32)(s8)toRow << 6);
    terrain = cell[0x100d];
    rider = cell[0xd];
    spent = (u16)(*(u16*)(self + 0x14214 + terrain * 2) + spent);

    if (rider != 0) {
        other = (Unit*)unitFromId(rider);
        if (((Map*)self)->blockingTeams[other->team[8]] != 0) {
            return;
        }
    }

    if (spent >= (u16)((s16*)*(u32*)(self + 0x14190))[REACH_CELL(enterCol, toRow)]) {
        return;
    }
    if (spent > *(u16*)(self + 0x24ee2)) {
        return;
    }

    (*(u8**)(self + 0x24edc))[0] = toCol;
    (*(u8**)(self + 0x24edc))[1] = toRow;
    (*(u8**)(self + 0x24edc))[2] = code;
    *(s16*)(*(u8**)(self + 0x24edc) + 4) = (s16)spent;
    *(u32*)(self + 0x24edc) = (u32)(*(u8**)(self + 0x24edc) + 6);
    self[0x24ee1] = self[0x24ee1] + 1;
    ((s16*)*(u32*)(self + 0x14190))[REACH_CELL(enterCol, toRow)] = (s16)spent;
}

#pragma push
#pragma opt_propagation off
void fn_8002011C(void* map, u8 startCol, u8 startRow, u8 minRange, s32 maxRange) {
    ReachMap* m = (ReachMap*)map;
    m->side = 0;
    m->maxCost = (u8)maxRange;
    m->todo = (u8*)m + 0x242d8;
    m->next = (u8*)m + 0x248d8;
    m->tickFrom = minRange;

    m->next[0] = startCol;
    m->next[1] = startRow;
    m->next[2] = 0x20;
    *(u16*)(m->next + 4) = 0;
    m->next += 6;
    m->next[2] = 0x10;

    fn_80022DAC(m, 0xb, -1);

    m->costs[(s8)startCol + ((s8)startRow << 6)] = 0;

    for (;;) {

        m->next = (u8*)m + 0x242d8 + m->side * 0x600;
        m->side = m->side ^ 1;
        m->todo = (u8*)m + 0x242d8 + m->side * 0x600;
        m->added = 0;

        if (m->todo[2] == 0x10) {
            break;
        }

        while (m->todo[2] != 0x10) {
            switch ((s32)m->todo[2]) {
            case 0x20:
                spreadVertical(m, -1, 0x8080, 0x0808, 8);
                spreadVertical(m, 1, 0x4040, 0x0404, 4);
                spreadHorizontal(m, -1, 0x1010, 0x0101, 1);
                spreadHorizontal(m, 1, 0x2020, 0x0202, 2);
                break;
            case 8:
                spreadVertical(m, -1, 0x8080, 0x0808, 8);
                spreadHorizontal(m, -1, 0x1010, 0x0101, 1);
                spreadHorizontal(m, 1, 0x2020, 0x0202, 2);
                break;
            case 4:
                spreadVertical(m, 1, 0x4040, 0x0404, 4);
                spreadHorizontal(m, -1, 0x1010, 0x0101, 1);
                spreadHorizontal(m, 1, 0x2020, 0x0202, 2);
                break;
            case 1:
                spreadVertical(m, -1, 0x8080, 0x0808, 8);
                spreadVertical(m, 1, 0x4040, 0x0404, 4);
                spreadHorizontal(m, -1, 0x1010, 0x0101, 1);
                break;
            case 2:
                spreadVertical(m, -1, 0x8080, 0x0808, 8);
                spreadVertical(m, 1, 0x4040, 0x0404, 4);
                spreadHorizontal(m, 1, 0x2020, 0x0202, 2);
                break;
            }
            m->next[2] = 0x10;
            m->todo += 6;
        }
    }
}

#pragma pop

#pragma opt_propagation off
s16 fn_8002134C(void* mapRaw, s8 col, s8 row) {
    u8* map = (u8*)mapRaw;
    u8* cell = map + col;
    cell += row << 6;
    u16* costs = (u16*)(map + 0x10000);
    u8 id = cell[0xd];
    s16 cost = costs[cell[0x100d] + 0x210a];
    if (id != 0) {
        Unit* unit = (Unit*)unitFromId(id);
        if (map[0x24ee4 + unit->team[8]] != 0) {
            return 0x7ffe;
        }
    }
    return cost;
}
#pragma opt_propagation reset

#pragma opt_strength_reduction off
void fn_800213D0(void* selfRaw, s8 startCol, s8 startRow, s16 budget, u8 nearSkill,
                 u8 farSkill) {
    u8* self = (u8*)selfRaw;
    u16 moves;
    s32 from;

    self[0x24ee0] = 0;
    ((Map*)self)->reachBudget = budget;
    *(u32*)(self + 0x24ed8) = (u32)(self + 0x242d8);
    *(u32*)(self + 0x24edc) = (u32)(self + 0x248d8);
    (*(u8**)(self + 0x24edc))[0] = startCol;
    (((s8*)((Map*)self)->reachNext))[1] = startRow;
    (*(u8**)(self + 0x24edc))[2] = 0x20;
    *(s16*)(*(u8**)(self + 0x24edc) + 4) = 0;
    *(u32*)(self + 0x24edc) = (u32)(*(u8**)(self + 0x24edc) + 6);
    (*(u8**)(self + 0x24edc))[2] = 0x10;

    fn_80022DAC(selfRaw, 0xb, -1);
    ((Map*)self)->_0000c = 0;

    ((Map*)self)->costPlane[(s32)startCol + ((s32)startRow << 6)] = 0;

    if (farSkill == 0 || nearSkill == 0) {
        self[0x24ee8] = 0;
        if (farSkill != 0) {
            self[0x24ee8] = self[0x24ee8] | 1;
        }
        if (nearSkill != 0) {
            self[0x24ee8] = self[0x24ee8] | 2;
        }
    }

    for (;;) {

        *(u32*)(self + 0x24edc) =
            (u32)(self + self[0x24ee0] * 0x600 + 0x242d8);
        self[0x24ee0] = self[0x24ee0] ^ 1;
        *(u32*)(self + 0x24ed8) =
            (u32)(self + self[0x24ee0] * 0x600 + 0x242d8);
        ((Map*)self)->reachAdded = 0;

        if ((*(u8**)(self + 0x24ed8))[2] == 0x10) {
            break;
        }

        while ((*(u8**)(self + 0x24ed8))[2] != 0x10) {

            from = RING_HEAD_SQUARE(self);

            u16 raw = ((Map*)self)->walls[from];
            moves = raw;
            if (((Map*)self)->wallsInverted != 0) {
                moves = (u16)(raw ^ 0xf0) >> 4;
            }

            switch ((s32)(*(u8**)(self + 0x24ed8))[2]) {
            case 0x20:
                spreadRideVertical(self, moves, -1, 8);
                spreadRideVertical(self, moves, 1, 4);
                spreadRideHorizontal(self, moves, -1, 1);
                spreadRideHorizontal(self, moves, 1, 2);
                break;
            case 8:
                spreadRideVertical(self, moves, -1, 8);
                spreadRideHorizontal(self, moves, -1, 1);
                spreadRideHorizontal(self, moves, 1, 2);
                break;
            case 4:
                spreadRideVertical(self, moves, 1, 4);
                spreadRideHorizontal(self, moves, -1, 1);
                spreadRideHorizontal(self, moves, 1, 2);
                break;
            case 1:
                spreadRideVertical(self, moves, -1, 8);
                spreadRideVertical(self, moves, 1, 4);
                spreadRideHorizontal(self, moves, -1, 1);
                break;
            case 2:
                spreadRideVertical(self, moves, -1, 8);
                spreadRideVertical(self, moves, 1, 4);
                spreadRideHorizontal(self, moves, 1, 2);
                break;
            }

            (*(u8**)(self + 0x24edc))[2] = 0x10;
            *(u32*)(self + 0x24ed8) = (u32)(*(u8**)(self + 0x24ed8) + 6);
        }
    }
}
#pragma opt_strength_reduction reset

}
