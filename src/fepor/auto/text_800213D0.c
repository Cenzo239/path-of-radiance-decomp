// Segment 0x800213d0-0x80022748 of fepor unit text_8001F85C (tools/carve.py).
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


volatile char fn_8002011C(void *arg0, s8 arg1, s8 arg2, u8 arg3, u8 arg4);


s16 fn_8002134C(u8 *map, s8 x, s8 y);


void fn_800213D0(void *map, u8 x, u8 y, u16 range, s32 flagA, s32 flagB)
{
    void fn_80022DAC(void *, s32, s32);
    extern u8 lbl_802B14E4[];
    typedef struct {
        u8 pad0[0x408E];
        u16 terrainFlags[0x1000];
        u8 pad1[0x14190 - 0x608E];
        s16 *costs;
        u8 pad2[0x14214 - 0x14194];
        u16 terrainCost[0x100];
        u8 pad3[0x242D8 - 0x14414];
        u8 queue[2][0x600];
        u8 *read;
        u8 *write;
        u8 slot;
        u8 count;
        u16 limit;
        u8 blocked[4];
        u8 mask;
        u8 unused;
        u8 flip;
    } FloodMapLayout;
    FloodMapLayout *self = (FloodMapLayout *)map;
    u8 *ed8;
    u8 *edc;
    u8 slot;
    s16 *costs;
    u8 nx;
    u8 ny;
    u8 kind;
    s8 nextCoord;
    s16 flags;
    u16 cf;
    u16 neu;
    s16 oldc;
    u16 have;
    u8 *cell;
    u8 tid;
    u8 uid;
    u8 *unit;
    u8 *cls;

    self->slot = 0;
    self->limit = range;
    self->read = self->queue[0];
    self->write = self->queue[1];

    edc = self->write;
    edc[0] = x;
    edc = self->write;
    edc[1] = y;
    edc = self->write;
    edc[2] = 0x20;
    edc = self->write;
    *(u16 *)(edc + 4) = 0;
    edc = self->write;
    self->write = edc + 6;
    edc = self->write;
    edc[2] = 0x10;

    fn_80022DAC(map, 0xB, -1);

    ((u8 *)map)[0xC] = 0;
    costs = self->costs;
    costs[(s8)x + ((s8)y << 6)] = 0;

    if ((u8)flagB == 0 || (u8)flagA == 0) {
        self->mask = 0;
        if ((u8)flagB != 0) {
            self->mask |= 1;
        }
        if ((u8)flagA != 0) {
            self->mask |= 2;
        }
    }

    for (;;) {
        slot = self->slot;
        self->write = self->queue[slot];
        self->slot ^= 1;
        slot = self->slot;
        self->read = self->queue[slot];
        self->count = 0;

        ed8 = self->read;
        if (ed8[2] == 0x10) {
            break;
        }

        while ((ed8 = self->read), (kind = ed8[2]) != 0x10) {
            ny = ed8[1];
            nx = ed8[0];
            flags = self->terrainFlags[(s8)nx + ((s8)ny << 6)];
            if (self->flip != 0) {
                flags = (u16)(((flags ^ 0xF0) >> 4) & 0xFFF);
            }


            switch (kind) {
            case 0x20:
                cf = flags;
                if (cf & 0x8) {
                    costs = self->costs;
                    oldc = costs[(s8)nx + ((s8)ny << 6)];
                    nextCoord = (s8)(ny - 1);
                    cell = (u8 *)map + (s8)nx + (((s8)nextCoord) << 6);
                    tid = cell[0x100D];
                    uid = cell[0xD];
                    neu = (u16)(oldc + self->terrainCost[tid]);
                    if (uid != 0) {
                        unit = (uid != 0) ? lbl_802B14E4 + (uid - 1) * 0x280 : NULL;
                        cls = *(u8 **)(unit + 0x190);
                        if (((u8 *)map + 0x20000)[0x4EE4 + cls[8]] != 0) {
                            goto c20_s;
                        }
                    }
                    have = (u16)costs[(s8)nx + (((s8)nextCoord) << 6)];
                    if (neu < have && neu <= self->limit) {
                        edc = self->write;
                        edc[0] = nx;
                        edc = self->write;
                        edc[1] = (u8)nextCoord;
                        edc = self->write;
                        edc[2] = 0x8;
                        edc = self->write;
                        *(u16 *)(edc + 4) = neu;
                        edc = self->write;
                        self->write = edc + 6;
                        self->count++;
                        costs = self->costs;
                        costs[(s8)nx + (((s8)nextCoord) << 6)] = (s16)neu;
                    }
                }
            c20_s:
                if (cf & 0x4) {
                    ny = (self->read)[1];
                    nx = (self->read)[0];
                    costs = self->costs;
                    oldc = costs[(s8)nx + ((s8)ny << 6)];
                    nextCoord = (s8)(ny + 1);
                    cell = (u8 *)map + (s8)nx + (((s8)nextCoord) << 6);
                    tid = cell[0x100D];
                    uid = cell[0xD];
                    neu = (u16)(oldc + self->terrainCost[tid]);
                    if (uid != 0) {
                        unit = (uid != 0) ? lbl_802B14E4 + (uid - 1) * 0x280 : NULL;
                        cls = *(u8 **)(unit + 0x190);
                        if (((u8 *)map + 0x20000)[0x4EE4 + cls[8]] != 0) {
                            goto c20_w;
                        }
                    }
                    have = (u16)costs[(s8)nx + (((s8)nextCoord) << 6)];
                    if (neu < have && neu <= self->limit) {
                        edc = self->write;
                        edc[0] = nx;
                        edc = self->write;
                        edc[1] = (u8)nextCoord;
                        edc = self->write;
                        edc[2] = 0x4;
                        edc = self->write;
                        *(u16 *)(edc + 4) = neu;
                        edc = self->write;
                        self->write = edc + 6;
                        self->count++;
                        costs = self->costs;
                        costs[(s8)nx + (((s8)nextCoord) << 6)] = (s16)neu;
                    }
                }
            c20_w:
                if (cf & 0x1) {
                    ny = (self->read)[1];
                    nx = (self->read)[0];
                    costs = self->costs;
                    oldc = costs[(s8)nx + ((s8)ny << 6)];
                    nextCoord = (s8)(nx - 1);
                    cell = (u8 *)map + ((s8)nextCoord) + ((s8)ny << 6);
                    tid = cell[0x100D];
                    uid = cell[0xD];
                    neu = (u16)(oldc + self->terrainCost[tid]);
                    if (uid != 0) {
                        unit = (uid != 0) ? lbl_802B14E4 + (uid - 1) * 0x280 : NULL;
                        cls = *(u8 **)(unit + 0x190);
                        if (((u8 *)map + 0x20000)[0x4EE4 + cls[8]] != 0) {
                            goto c20_e;
                        }
                    }
                    have = (u16)costs[((s8)nextCoord) + ((s8)ny << 6)];
                    if (neu < have && neu <= self->limit) {
                        edc = self->write;
                        edc[0] = (u8)nextCoord;
                        edc = self->write;
                        edc[1] = ny;
                        edc = self->write;
                        edc[2] = 0x1;
                        edc = self->write;
                        *(u16 *)(edc + 4) = neu;
                        edc = self->write;
                        self->write = edc + 6;
                        self->count++;
                        costs = self->costs;
                        costs[((s8)nextCoord) + ((s8)ny << 6)] = (s16)neu;
                    }
                }
            c20_e:
                if (cf & 0x2) {
                    ny = (self->read)[1];
                    nx = (self->read)[0];
                    costs = self->costs;
                    oldc = costs[(s8)nx + ((s8)ny << 6)];
                    nextCoord = (s8)(nx + 1);
                    cell = (u8 *)map + ((s8)nextCoord) + ((s8)ny << 6);
                    tid = cell[0x100D];
                    uid = cell[0xD];
                    neu = (u16)(oldc + self->terrainCost[tid]);
                    if (uid != 0) {
                        unit = (uid != 0) ? lbl_802B14E4 + (uid - 1) * 0x280 : NULL;
                        cls = *(u8 **)(unit + 0x190);
                        if (((u8 *)map + 0x20000)[0x4EE4 + cls[8]] != 0) {
                            break;
                        }
                    }
                    have = (u16)costs[((s8)nextCoord) + ((s8)ny << 6)];
                    if (neu < have && neu <= self->limit) {
                        edc = self->write;
                        edc[0] = (u8)nextCoord;
                        edc = self->write;
                        edc[1] = ny;
                        edc = self->write;
                        edc[2] = 0x2;
                        edc = self->write;
                        *(u16 *)(edc + 4) = neu;
                        edc = self->write;
                        self->write = edc + 6;
                        self->count++;
                        costs = self->costs;
                        costs[((s8)nextCoord) + ((s8)ny << 6)] = (s16)neu;
                    }
                }
                break;
            case 0x8:
                cf = flags;
                if (cf & 0x8) {
                    costs = self->costs;
                    oldc = costs[(s8)nx + ((s8)ny << 6)];
                    nextCoord = (s8)(ny - 1);
                    cell = (u8 *)map + (s8)nx + (((s8)nextCoord) << 6);
                    tid = cell[0x100D];
                    uid = cell[0xD];
                    neu = (u16)(oldc + self->terrainCost[tid]);
                    if (uid != 0) {
                        unit = (uid != 0) ? lbl_802B14E4 + (uid - 1) * 0x280 : NULL;
                        cls = *(u8 **)(unit + 0x190);
                        if (((u8 *)map + 0x20000)[0x4EE4 + cls[8]] != 0) {
                            goto c8_w;
                        }
                    }
                    have = (u16)costs[(s8)nx + (((s8)nextCoord) << 6)];
                    if (neu < have && neu <= self->limit) {
                        edc = self->write;
                        edc[0] = nx;
                        edc = self->write;
                        edc[1] = (u8)nextCoord;
                        edc = self->write;
                        edc[2] = 0x8;
                        edc = self->write;
                        *(u16 *)(edc + 4) = neu;
                        edc = self->write;
                        self->write = edc + 6;
                        self->count++;
                        costs = self->costs;
                        costs[(s8)nx + (((s8)nextCoord) << 6)] = (s16)neu;
                    }
                }
            c8_w:
                if (cf & 0x1) {
                    ny = (self->read)[1];
                    nx = (self->read)[0];
                    costs = self->costs;
                    oldc = costs[(s8)nx + ((s8)ny << 6)];
                    nextCoord = (s8)(nx - 1);
                    cell = (u8 *)map + ((s8)nextCoord) + ((s8)ny << 6);
                    tid = cell[0x100D];
                    uid = cell[0xD];
                    neu = (u16)(oldc + self->terrainCost[tid]);
                    if (uid != 0) {
                        unit = (uid != 0) ? lbl_802B14E4 + (uid - 1) * 0x280 : NULL;
                        cls = *(u8 **)(unit + 0x190);
                        if (((u8 *)map + 0x20000)[0x4EE4 + cls[8]] != 0) {
                            goto c8_e;
                        }
                    }
                    have = (u16)costs[((s8)nextCoord) + ((s8)ny << 6)];
                    if (neu < have && neu <= self->limit) {
                        edc = self->write;
                        edc[0] = (u8)nextCoord;
                        edc = self->write;
                        edc[1] = ny;
                        edc = self->write;
                        edc[2] = 0x1;
                        edc = self->write;
                        *(u16 *)(edc + 4) = neu;
                        edc = self->write;
                        self->write = edc + 6;
                        self->count++;
                        costs = self->costs;
                        costs[((s8)nextCoord) + ((s8)ny << 6)] = (s16)neu;
                    }
                }
            c8_e:
                if (cf & 0x2) {
                    ny = (self->read)[1];
                    nx = (self->read)[0];
                    costs = self->costs;
                    oldc = costs[(s8)nx + ((s8)ny << 6)];
                    nextCoord = (s8)(nx + 1);
                    cell = (u8 *)map + ((s8)nextCoord) + ((s8)ny << 6);
                    tid = cell[0x100D];
                    uid = cell[0xD];
                    neu = (u16)(oldc + self->terrainCost[tid]);
                    if (uid != 0) {
                        unit = (uid != 0) ? lbl_802B14E4 + (uid - 1) * 0x280 : NULL;
                        cls = *(u8 **)(unit + 0x190);
                        if (((u8 *)map + 0x20000)[0x4EE4 + cls[8]] != 0) {
                            break;
                        }
                    }
                    have = (u16)costs[((s8)nextCoord) + ((s8)ny << 6)];
                    if (neu < have && neu <= self->limit) {
                        edc = self->write;
                        edc[0] = (u8)nextCoord;
                        edc = self->write;
                        edc[1] = ny;
                        edc = self->write;
                        edc[2] = 0x2;
                        edc = self->write;
                        *(u16 *)(edc + 4) = neu;
                        edc = self->write;
                        self->write = edc + 6;
                        self->count++;
                        costs = self->costs;
                        costs[((s8)nextCoord) + ((s8)ny << 6)] = (s16)neu;
                    }
                }
                break;
            case 0x4:
                cf = flags;
                if (cf & 0x4) {
                    costs = self->costs;
                    oldc = costs[(s8)nx + ((s8)ny << 6)];
                    nextCoord = (s8)(ny + 1);
                    cell = (u8 *)map + (s8)nx + (((s8)nextCoord) << 6);
                    tid = cell[0x100D];
                    uid = cell[0xD];
                    neu = (u16)(oldc + self->terrainCost[tid]);
                    if (uid != 0) {
                        unit = (uid != 0) ? lbl_802B14E4 + (uid - 1) * 0x280 : NULL;
                        cls = *(u8 **)(unit + 0x190);
                        if (((u8 *)map + 0x20000)[0x4EE4 + cls[8]] != 0) {
                            goto c4_w;
                        }
                    }
                    have = (u16)costs[(s8)nx + (((s8)nextCoord) << 6)];
                    if (neu < have && neu <= self->limit) {
                        edc = self->write;
                        edc[0] = nx;
                        edc = self->write;
                        edc[1] = (u8)nextCoord;
                        edc = self->write;
                        edc[2] = 0x4;
                        edc = self->write;
                        *(u16 *)(edc + 4) = neu;
                        edc = self->write;
                        self->write = edc + 6;
                        self->count++;
                        costs = self->costs;
                        costs[(s8)nx + (((s8)nextCoord) << 6)] = (s16)neu;
                    }
                }
            c4_w:
                if (cf & 0x1) {
                    ny = (self->read)[1];
                    nx = (self->read)[0];
                    costs = self->costs;
                    oldc = costs[(s8)nx + ((s8)ny << 6)];
                    nextCoord = (s8)(nx - 1);
                    cell = (u8 *)map + ((s8)nextCoord) + ((s8)ny << 6);
                    tid = cell[0x100D];
                    uid = cell[0xD];
                    neu = (u16)(oldc + self->terrainCost[tid]);
                    if (uid != 0) {
                        unit = (uid != 0) ? lbl_802B14E4 + (uid - 1) * 0x280 : NULL;
                        cls = *(u8 **)(unit + 0x190);
                        if (((u8 *)map + 0x20000)[0x4EE4 + cls[8]] != 0) {
                            goto c4_e;
                        }
                    }
                    have = (u16)costs[((s8)nextCoord) + ((s8)ny << 6)];
                    if (neu < have && neu <= self->limit) {
                        edc = self->write;
                        edc[0] = (u8)nextCoord;
                        edc = self->write;
                        edc[1] = ny;
                        edc = self->write;
                        edc[2] = 0x1;
                        edc = self->write;
                        *(u16 *)(edc + 4) = neu;
                        edc = self->write;
                        self->write = edc + 6;
                        self->count++;
                        costs = self->costs;
                        costs[((s8)nextCoord) + ((s8)ny << 6)] = (s16)neu;
                    }
                }
            c4_e:
                if (cf & 0x2) {
                    ny = (self->read)[1];
                    nx = (self->read)[0];
                    costs = self->costs;
                    oldc = costs[(s8)nx + ((s8)ny << 6)];
                    nextCoord = (s8)(nx + 1);
                    cell = (u8 *)map + ((s8)nextCoord) + ((s8)ny << 6);
                    tid = cell[0x100D];
                    uid = cell[0xD];
                    neu = (u16)(oldc + self->terrainCost[tid]);
                    if (uid != 0) {
                        unit = (uid != 0) ? lbl_802B14E4 + (uid - 1) * 0x280 : NULL;
                        cls = *(u8 **)(unit + 0x190);
                        if (((u8 *)map + 0x20000)[0x4EE4 + cls[8]] != 0) {
                            break;
                        }
                    }
                    have = (u16)costs[((s8)nextCoord) + ((s8)ny << 6)];
                    if (neu < have && neu <= self->limit) {
                        edc = self->write;
                        edc[0] = (u8)nextCoord;
                        edc = self->write;
                        edc[1] = ny;
                        edc = self->write;
                        edc[2] = 0x2;
                        edc = self->write;
                        *(u16 *)(edc + 4) = neu;
                        edc = self->write;
                        self->write = edc + 6;
                        self->count++;
                        costs = self->costs;
                        costs[((s8)nextCoord) + ((s8)ny << 6)] = (s16)neu;
                    }
                }
                break;
            case 0x1:
                cf = flags;
                if (cf & 0x8) {
                    costs = self->costs;
                    oldc = costs[(s8)nx + ((s8)ny << 6)];
                    nextCoord = (s8)(ny - 1);
                    cell = (u8 *)map + (s8)nx + (((s8)nextCoord) << 6);
                    tid = cell[0x100D];
                    uid = cell[0xD];
                    neu = (u16)(oldc + self->terrainCost[tid]);
                    if (uid != 0) {
                        unit = (uid != 0) ? lbl_802B14E4 + (uid - 1) * 0x280 : NULL;
                        cls = *(u8 **)(unit + 0x190);
                        if (((u8 *)map + 0x20000)[0x4EE4 + cls[8]] != 0) {
                            goto c1_s;
                        }
                    }
                    have = (u16)costs[(s8)nx + (((s8)nextCoord) << 6)];
                    if (neu < have && neu <= self->limit) {
                        edc = self->write;
                        edc[0] = nx;
                        edc = self->write;
                        edc[1] = (u8)nextCoord;
                        edc = self->write;
                        edc[2] = 0x8;
                        edc = self->write;
                        *(u16 *)(edc + 4) = neu;
                        edc = self->write;
                        self->write = edc + 6;
                        self->count++;
                        costs = self->costs;
                        costs[(s8)nx + (((s8)nextCoord) << 6)] = (s16)neu;
                    }
                }
            c1_s:
                if (cf & 0x4) {
                    ny = (self->read)[1];
                    nx = (self->read)[0];
                    costs = self->costs;
                    oldc = costs[(s8)nx + ((s8)ny << 6)];
                    nextCoord = (s8)(ny + 1);
                    cell = (u8 *)map + (s8)nx + (((s8)nextCoord) << 6);
                    tid = cell[0x100D];
                    uid = cell[0xD];
                    neu = (u16)(oldc + self->terrainCost[tid]);
                    if (uid != 0) {
                        unit = (uid != 0) ? lbl_802B14E4 + (uid - 1) * 0x280 : NULL;
                        cls = *(u8 **)(unit + 0x190);
                        if (((u8 *)map + 0x20000)[0x4EE4 + cls[8]] != 0) {
                            goto c1_w;
                        }
                    }
                    have = (u16)costs[(s8)nx + (((s8)nextCoord) << 6)];
                    if (neu < have && neu <= self->limit) {
                        edc = self->write;
                        edc[0] = nx;
                        edc = self->write;
                        edc[1] = (u8)nextCoord;
                        edc = self->write;
                        edc[2] = 0x4;
                        edc = self->write;
                        *(u16 *)(edc + 4) = neu;
                        edc = self->write;
                        self->write = edc + 6;
                        self->count++;
                        costs = self->costs;
                        costs[(s8)nx + (((s8)nextCoord) << 6)] = (s16)neu;
                    }
                }
            c1_w:
                if (cf & 0x1) {
                    ny = (self->read)[1];
                    nx = (self->read)[0];
                    costs = self->costs;
                    oldc = costs[(s8)nx + ((s8)ny << 6)];
                    nextCoord = (s8)(nx - 1);
                    cell = (u8 *)map + ((s8)nextCoord) + ((s8)ny << 6);
                    tid = cell[0x100D];
                    uid = cell[0xD];
                    neu = (u16)(oldc + self->terrainCost[tid]);
                    if (uid != 0) {
                        unit = (uid != 0) ? lbl_802B14E4 + (uid - 1) * 0x280 : NULL;
                        cls = *(u8 **)(unit + 0x190);
                        if (((u8 *)map + 0x20000)[0x4EE4 + cls[8]] != 0) {
                            break;
                        }
                    }
                    have = (u16)costs[((s8)nextCoord) + ((s8)ny << 6)];
                    if (neu < have && neu <= self->limit) {
                        edc = self->write;
                        edc[0] = (u8)nextCoord;
                        edc = self->write;
                        edc[1] = ny;
                        edc = self->write;
                        edc[2] = 0x1;
                        edc = self->write;
                        *(u16 *)(edc + 4) = neu;
                        edc = self->write;
                        self->write = edc + 6;
                        self->count++;
                        costs = self->costs;
                        costs[((s8)nextCoord) + ((s8)ny << 6)] = (s16)neu;
                    }
                }
                break;
            case 0x2:
                cf = flags;
                if (cf & 0x8) {
                    costs = self->costs;
                    oldc = costs[(s8)nx + ((s8)ny << 6)];
                    nextCoord = (s8)(ny - 1);
                    cell = (u8 *)map + (s8)nx + (((s8)nextCoord) << 6);
                    tid = cell[0x100D];
                    uid = cell[0xD];
                    neu = (u16)(oldc + self->terrainCost[tid]);
                    if (uid != 0) {
                        unit = (uid != 0) ? lbl_802B14E4 + (uid - 1) * 0x280 : NULL;
                        cls = *(u8 **)(unit + 0x190);
                        if (((u8 *)map + 0x20000)[0x4EE4 + cls[8]] != 0) {
                            goto c2_s;
                        }
                    }
                    have = (u16)costs[(s8)nx + (((s8)nextCoord) << 6)];
                    if (neu < have && neu <= self->limit) {
                        edc = self->write;
                        edc[0] = nx;
                        edc = self->write;
                        edc[1] = (u8)nextCoord;
                        edc = self->write;
                        edc[2] = 0x8;
                        edc = self->write;
                        *(u16 *)(edc + 4) = neu;
                        edc = self->write;
                        self->write = edc + 6;
                        self->count++;
                        costs = self->costs;
                        costs[(s8)nx + (((s8)nextCoord) << 6)] = (s16)neu;
                    }
                }
            c2_s:
                if (cf & 0x4) {
                    ny = (self->read)[1];
                    nx = (self->read)[0];
                    costs = self->costs;
                    oldc = costs[(s8)nx + ((s8)ny << 6)];
                    nextCoord = (s8)(ny + 1);
                    cell = (u8 *)map + (s8)nx + (((s8)nextCoord) << 6);
                    tid = cell[0x100D];
                    uid = cell[0xD];
                    neu = (u16)(oldc + self->terrainCost[tid]);
                    if (uid != 0) {
                        unit = (uid != 0) ? lbl_802B14E4 + (uid - 1) * 0x280 : NULL;
                        cls = *(u8 **)(unit + 0x190);
                        if (((u8 *)map + 0x20000)[0x4EE4 + cls[8]] != 0) {
                            goto c2_e;
                        }
                    }
                    have = (u16)costs[(s8)nx + (((s8)nextCoord) << 6)];
                    if (neu < have && neu <= self->limit) {
                        edc = self->write;
                        edc[0] = nx;
                        edc = self->write;
                        edc[1] = (u8)nextCoord;
                        edc = self->write;
                        edc[2] = 0x4;
                        edc = self->write;
                        *(u16 *)(edc + 4) = neu;
                        edc = self->write;
                        self->write = edc + 6;
                        self->count++;
                        costs = self->costs;
                        costs[(s8)nx + (((s8)nextCoord) << 6)] = (s16)neu;
                    }
                }
            c2_e:
                if (cf & 0x2) {
                    ny = (self->read)[1];
                    nx = (self->read)[0];
                    costs = self->costs;
                    oldc = costs[(s8)nx + ((s8)ny << 6)];
                    nextCoord = (s8)(nx + 1);
                    cell = (u8 *)map + ((s8)nextCoord) + ((s8)ny << 6);
                    tid = cell[0x100D];
                    uid = cell[0xD];
                    neu = (u16)(oldc + self->terrainCost[tid]);
                    if (uid != 0) {
                        unit = (uid != 0) ? lbl_802B14E4 + (uid - 1) * 0x280 : NULL;
                        cls = *(u8 **)(unit + 0x190);
                        if (((u8 *)map + 0x20000)[0x4EE4 + cls[8]] != 0) {
                            break;
                        }
                    }
                    have = (u16)costs[((s8)nextCoord) + ((s8)ny << 6)];
                    if (neu < have && neu <= self->limit) {
                        edc = self->write;
                        edc[0] = (u8)nextCoord;
                        edc = self->write;
                        edc[1] = ny;
                        edc = self->write;
                        edc[2] = 0x2;
                        edc = self->write;
                        *(u16 *)(edc + 4) = neu;
                        edc = self->write;
                        self->write = edc + 6;
                        self->count++;
                        costs = self->costs;
                        costs[((s8)nextCoord) + ((s8)ny << 6)] = (s16)neu;
                    }
                }
                break;
            }

            edc = self->write;
            edc[2] = 0x10;
            ed8 = self->read;
            self->read = ed8 + 6;
            ed8 = self->read;
        }
    }
}

void fn_80022748(u8 *map, u8 *arg1);
#pragma optimization_level 2
#pragma scheduling on
void fn_800227D0(s32 arg0, s32 arg1, s8 arg2);
#pragma scheduling reset
#pragma optimization_level reset
void fn_800227F8(void *arg0,void *arg1);


void fn_8002297C(void *arg0);
#pragma optimization_level 1
#pragma optimization_level reset


extern u16 jumptable_80284514[12];
#pragma global_optimizer off
void fn_80022DAC(void *arg0, u32 arg1, u32 arg2);
#pragma global_optimizer reset
s32 fn_80022FB0(u32 arg0);


s32 fn_80022FC4(void);


void fn_80022FCC(void *arg0, s32 arg1);


void fn_80022FD8(void *arg0, s32 arg1);
#pragma opt_strength_reduction off
f32 fn_8002300C(void *arg0, s8 arg1, s8 arg2, u8 arg3);
#pragma opt_strength_reduction reset
#pragma fp_contract on
