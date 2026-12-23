// Segment 0x8002011c-0x8002134c of fepor unit text_8001FC7C (tools/carve.py).
// Cut from fepor-decomp unit auto__text_8001F85C.c (tools/cut_fepor.py).
/* Functions from 0x8001EEEC to 0x80028864, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct MenuSelection24768 { u8 pad[0x40]; u8 index; };
struct MenuController24768 { u32 pad;
virtual void v0() = 0;
virtual void v1() = 0;
virtual void v2() = 0;
virtual void v3() = 0;
virtual void v4() = 0;
virtual void v5() = 0;
virtual void v6() = 0;
virtual void v7() = 0;
virtual void v8() = 0;
virtual void v9() = 0;
virtual void v10() = 0;
virtual void v11(void *) = 0;
virtual void v12(void *) = 0;
virtual void v13(void *) = 0;
virtual u8 v14(void *) = 0;
virtual void v15() = 0;
virtual void v16() = 0;
virtual void v17() = 0;
virtual void v18() = 0;
virtual void v19() = 0;
virtual void v20() = 0;
virtual void v21() = 0;
virtual void v22() = 0;
virtual void v23() = 0;
virtual void v24() = 0;
virtual void v25() = 0;
virtual void v26() = 0;
virtual void * v27() = 0;
virtual void * v28() = 0;
};
struct MenuItem24768 {
virtual void v0() = 0;
virtual void v1() = 0;
virtual void * v2() = 0;
virtual void v3() = 0;
virtual void v4() = 0;
virtual void v5() = 0;
virtual void v6() = 0;
virtual void v7() = 0;
virtual void v8() = 0;
virtual void v9() = 0;
virtual void v10() = 0;
virtual void v11() = 0;
virtual void v12() = 0;
virtual void v13() = 0;
virtual void v14() = 0;
virtual void v15(void *,void *) = 0;
virtual void * v16(void *) = 0;
};
#pragma cplusplus off

typedef struct {
    s32 field_0x0;
    s32 field_0x4;
    s32 field_0x8;
    s32 field_0xC;
    s32 field_0x10;
    s32 field_0x14;
    s32 field_0x18;
    s32 field_0x1C;
    s32 field_0x20;
    s32 field_0x24;
    s32 field_0x28;
    s32 field_0x2C;
    s32 field_0x30;
    s32 field_0x34;
    s32 field_0x38;
} Actor;

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma fp_contract off
#pragma global_optimizer off

#pragma global_optimizer off

s32 fn_8001F85C(u8 *map, s32 x1, s32 y1, s32 x2, s32 y2);
#pragma global_optimizer reset
void fn_8001F91C(void *map, s8 cx, s8 cy, s8 rad);


void fn_8001F9C4(void *arg0, s8 arg1, s8 arg2, s8 arg3, s16 arg4);


s32 fn_8001FB04(void *arg0, s8 *x, s8 *y, u8 arg3, u8 *path);
#pragma global_optimizer reset
u8 *fn_8001FC24(u8 *arg0);


s32 fn_8001FC34(s32 arg0);


u8 *fn_8001FC7C(void *arg0, u8 *arg1, s8 arg2, s8 arg3);
u8 *fn_8001FC40(void *arg0, s8 arg1, s8 arg2);


extern u8 lbl_80366DB8[8];
s32 fn_8000CEE4(s32);
u8 *fn_8001FC7C(void *arg0, u8 *arg1, s8 arg2, s8 arg3);


typedef struct {
    u8 x;
    u8 y;
    u8 dir;
    u16 cost;
} StepNode;

typedef struct {
    u8 pad0[0xD];
    u8 unitId[0x1000];
    u8 terrainId[0x1000];
    u8 pad1[0x408E - 0x200D];
    u16 terrainFlags[0x1000];
    u8 pad2[0xC18E - 0x608E];
    u16 marked[0x1000];
    u8 pad3[0x14190 - 0xE18E];
    s16 *costs;
    u8 pad4[0x242D8 - 0x14194];
    StepNode queue[2][0x100];
    StepNode *read;
    StepNode *write;
    u8 slot;
    u8 count;
    u16 limit;
    u8 pad5[5];
    u8 minCost;
} StepMap;

/* Relax the neighbour of (x, y) in direction (dx, dy) and queue it, tagged
 * with the direction it was entered from. */
static inline void StepTry(StepMap *self, u32 x, u32 y, s32 dx, s32 dy, u16 wall, u16 open, u8 dir)
{
    int ty;
    u16 old;
    s32 next;
    u16 cost;
    int tx;

    ty = y + dy;
    tx = x + dx;
    if ((self->terrainFlags[(s8)x + ((s8)y << 6)] & wall) == 0) {
        cost = self->costs[(s8)x + ((s8)y << 6)] + 1;
        if ((self->terrainFlags[(s8)x + ((s8)y << 6)] & open) == 0) {
            cost++;
        } else if (self->terrainId[(s8)x + ((s8)y << 6)] == 0x1C) {
            cost += 2;
        }
        next = (s8)tx + ((s8)ty << 6);
        old = self->costs[next];
        if (cost < old && cost <= self->limit) {
            self->write->x = tx;
            self->write->y = ty;
            self->write->dir = dir;
            self->write->cost = cost;
            self->write++;
            self->count++;
            self->costs[next] = cost;
            if (cost >= self->minCost) {
                self->marked[next] = 1;
            }
        }
    }
}

static inline void StepUp(StepMap *self, u8 x, u8 y)
{
    StepTry(self, x, y, 0, -1, 0x8080, 0x0808, 0x08);
}

static inline void StepDown(StepMap *self, u8 x, u8 y)
{
    StepTry(self, x, y, 0, 1, 0x4040, 0x0404, 0x04);
}

static inline void StepLeft(StepMap *self, u8 x, u8 y)
{
    StepTry(self, x, y, -1, 0, 0x1010, 0x0101, 0x01);
}

static inline void StepRight(StepMap *self, u8 x, u8 y)
{
    StepTry(self, x, y, 1, 0, 0x2020, 0x0202, 0x02);
}

#pragma push
void fn_8002011C(void *arg0, s8 arg1, s8 arg2, u8 arg3, u8 arg4)
{
    void fn_80022DAC(void *, s32, s32);
    StepMap *self = (StepMap *)arg0;

    self->slot = 0;
    self->limit = arg4;
    self->read = self->queue[0];
    self->write = self->queue[1];
    self->minCost = arg3;

    self->write->x = arg1;
    self->write->y = arg2;
    self->write->dir = 0x20;
    self->write->cost = 0;
    self->write++;
    self->write->dir = 0x10;

    fn_80022DAC(self, 0xB, -1);
    self->costs[arg1 + (arg2 << 6)] = 0;

    for (;;) {
        self->write = self->queue[self->slot];
        self->slot ^= 1;
        self->read = self->queue[self->slot];
        self->count = 0;

        if (self->read->dir == 0x10) {
            break;
        }

        while (self->read->dir != 0x10) {
            switch (self->read->dir) {
            case 0x20:
                StepUp(self, self->read->x, self->read->y);
                StepDown(self, self->read->x, self->read->y);
                StepLeft(self, self->read->x, self->read->y);
                StepRight(self, self->read->x, self->read->y);
                break;
            case 0x08:
                StepUp(self, self->read->x, self->read->y);
                StepLeft(self, self->read->x, self->read->y);
                StepRight(self, self->read->x, self->read->y);
                break;
            case 0x04:
                StepDown(self, self->read->x, self->read->y);
                StepLeft(self, self->read->x, self->read->y);
                StepRight(self, self->read->x, self->read->y);
                break;
            case 0x01:
                StepUp(self, self->read->x, self->read->y);
                StepDown(self, self->read->x, self->read->y);
                StepLeft(self, self->read->x, self->read->y);
                break;
            case 0x02:
                StepUp(self, self->read->x, self->read->y);
                StepDown(self, self->read->x, self->read->y);
                StepRight(self, self->read->x, self->read->y);
                break;
            }
            self->write->dir = 0x10;
            self->read++;
        }
    }
}
#pragma pop

s16 fn_8002134C(u8 *map, s8 x, s8 y);


void fn_800213D0(void *map, u8 x, u8 y, u16 range, s32 flagA, s32 flagB);


void fn_80022748(u8 *map, u8 *arg1);
#pragma optimization_level 2
#pragma scheduling on
void fn_800227D0(s32 arg0, s32 arg1, s8 arg2);
#pragma scheduling reset
#pragma optimization_level reset
void fn_800227F8(void *arg0, void *arg1);
#pragma push
#pragma optimization_level 3
void fn_8002297C(void *arg0);
#pragma pop
extern u16 jumptable_80284514[12];
#pragma push
#pragma optimization_level 4
#pragma global_optimizer on
void fn_80022DAC(void *arg0, u32 arg1, u32 arg2);
#pragma pop
s32 fn_80022FB0(u32 arg0);


s32 fn_80022FC4(void);


void fn_80022FCC(void *arg0, s32 arg1);


void fn_80022FD8(void *arg0, s32 arg1);
#pragma opt_strength_reduction off
f32 fn_8002300C(void *arg0, s8 arg1, s8 arg2, u8 arg3);
#pragma opt_strength_reduction reset
#pragma fp_contract on
