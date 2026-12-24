// Segment 0x800fcf74-0x800fddbc of fepor unit text_800C40F4 (tools/carve.py).
#include "common.h"
#include "structs.h"

#pragma push
#pragma use_lmw_stmw on
typedef struct Map_800FCF74 {
    s32 w, h;
    s8 left, top, right, bottom;
    u8 xC;
    u8 unit[64 * 64];        /* 0x000D */
    u8 terrain[64][64];     /* 0x100D */
    u8 pad200D[0x818E - 0x200D];
    s16 move[64 * 64];       /* 0x818E */
    u16 threat[64 * 64];     /* 0xA18E */
    u16 range[64 * 64];      /* 0xC18E */
    s8 block[64][64];        /* 0xE18E */
} Map_800FCF74;
/* Written by fn_800FD774, read by fn_800FCF74; ends with unit == NULL. */
typedef struct ThreatEntry_800FCF74 {
    void *unit;
    s8 slotA, slotB;
    u8 powerA, powerB;
} ThreatEntry_800FCF74;
extern ThreatEntry_800FCF74 *lbl_80367908;
extern Map_800FCF74 lbl_802CA518;
extern u8 lbl_80273230[];
extern u8 lbl_80330708[];
extern void fn_800213D0(void *, u8, u8, s32, s32, s32);
extern void fn_80022748(void *, void *);
extern void fn_800227D0(void *, s32, s8);
extern void fn_800227F8(void *, void *);
extern void fn_80022FD8(void *, s32);
extern s8 fn_8003A398(void *);
extern u8 fn_80105BC0(void *, s32);
static inline const u8 *Max_800FCF74(const u8 *a, const u8 *b) { return *a < *b ? b : a; }
static inline void CalcMove_800FCF74(u8 *unit, s32 mode) {
    Map_800FCF74 *m = &lbl_802CA518;
    s32 f14 = fn_80105BC0(unit + 0x1BC, 0x14) != 0;
    s32 f15 = fn_80105BC0(unit + 0x1BC, 0x15) != 0;
    u8 x, y;
    fn_80022FD8(&lbl_802CA518, mode);
    fn_800227F8(&lbl_802CA518, *(void **)(unit + 0x18C));
    fn_80022748(&lbl_802CA518, *(void **)(unit + 0x190));
    if (*(u32 *)(unit + 0x254) & 0x20000) {
        fn_800227D0(m, 0x37, 0x30);
    }
    y = unit[0x19F];
    x = unit[0x19E];
    fn_800213D0(m, x, y, (u16)fn_8003A398(unit), f14, f15);
}
static inline s32 ClampMin_800FCF74(s32 v, s32 lo) { return v < lo ? lo : v; }
static inline s32 ClampMax_800FCF74(s32 v, s32 hi) { return v > hi ? hi : v; }
static inline s32 MoveAt_800FCF74(const Map_800FCF74 *m, s8 x, s8 y) { return m->move[x + (y << 6)]; }
static inline s8 BlockAt_800FCF74(const Map_800FCF74 *m, s8 x, s8 y) { return m->block[y][x]; }
static inline u8 TerrainAt_800FCF74(const Map_800FCF74 *m, s8 x, s8 y) { return m->terrain[y][x]; }
static inline u16 *ThreatAt_800FCF74(Map_800FCF74 *m, s8 x, s8 y) { return &m->threat[x + (y << 6)]; }
static inline u16 *RangeAt_800FCF74(Map_800FCF74 *m, s8 x, s8 y) { return &m->range[x + (y << 6)]; }
static inline u8 IsDoor_800FCF74(u8 t) { return t == 0x26 || t == 0x27; }
static inline u8 IsDoorOrChest_800FCF74(const u8 *t) { return IsDoor_800FCF74(*t) || *t == 0x28; }
static inline s32 IsBlocked_800FCF74(const u8 *t) { return IsDoorOrChest_800FCF74(t) || *t == 0x2A; }
static inline s32 Locked_800FCF74(const u8 *st, const Map_800FCF74 *m, s8 x, s8 y) {
    if (st[0x11] != 2) {
        return 0;
    }
    return IsBlocked_800FCF74(&m->terrain[y][x]);
}
s32 fn_800FCF74(u8 *arg0, s32 arg1) {
    void **fn_80037BBC(void *, s32);
    void fn_800C4588(void *);
    void *MemAlloc(s32, void *, s32);
    void fn_80100D18(void *, void *, s32);
    void DCZeroRange(void *, s32);
    Map_800FCF74 *map = &lbl_802CA518;
    s32 left;
    s32 top;
    s32 right;
    s32 uy;
    s32 mov;
    s32 size;
    s32 bottom;
    Map_800FCF74 *m;
    u8 *unit;
    u8 *buf;
    u8 flag;
    s32 ux;
    ThreatEntry_800FCF74 *ent;
    const u8 *st;

    size = ((s16)(map->w * map->h) + 0x1F) & ~0x1F;
    buf = (u8 *)MemAlloc(size, lbl_80273230 + 0x1D, 0);
    DCZeroRange(buf, size);
    ux = *(s8 *)(arg0 + 0x19E);
    uy = *(s8 *)(arg0 + 0x19F);
    mov = fn_8003A398(arg0);
    flag = 0;
    CalcMove_800FCF74(arg0, 6);
    left = ux - mov;
    top = uy - mov;
    right = ux + mov;
    bottom = uy + mov;
    m = &lbl_802CA518;
    st = lbl_80330708;
    for (ent = lbl_80367908; (unit = (u8 *)ent->unit) != NULL && (u8)arg1 != 0; ent++, arg1--) {
        CalcMove_800FCF74(unit, 5);
        if (ent->slotA >= 0) {
            s32 yy;
            u16 val;
            s32 y0;
            s32 xx;
            s32 y1;
            s32 x1;
            s32 x0;
            void **item = fn_80037BBC(unit, ent->slotA);
            val = ent->powerA;
            fn_80100D18(unit, item, 0);
            x0 = ClampMin_800FCF74(left, m->left);
            y0 = ClampMin_800FCF74(top, m->top);
            x1 = ClampMax_800FCF74(right, m->right - 1);
            y1 = ClampMax_800FCF74(bottom, m->bottom - 1);
            for (yy = y0; yy <= y1; yy++) {
                for (xx = x0; xx <= x1; xx++) {
                    if (MoveAt_800FCF74(&lbl_802CA518, xx, yy) < 0) continue;
                    if (BlockAt_800FCF74(&lbl_802CA518, xx, yy) != 0) continue;
                    if ((u8)Locked_800FCF74(st, &lbl_802CA518, xx, yy) != 0) continue;
                    if (*RangeAt_800FCF74(map, xx, yy) != 0 && *ThreatAt_800FCF74(map, xx, yy) < 0xFF) {
                        s32 idx = xx + yy * lbl_802CA518.w;
                        u8 *dst;
                        u8 v;
                        if (val > 0xFF) val = 0xFF;
                        v = val;
                        dst = &buf[idx];
                        *dst = *Max_800FCF74(dst, &v);
                        flag = 1;
                    }
                }
            }
        }
        if (ent->slotB >= 0) {
            s32 yy;
            u16 val;
            s32 x0;
            s32 y1;
            s32 y0;
            s32 x1;
            s32 xx;
            void **item = fn_80037BBC(unit, ent->slotB);
            val = ent->powerB;
            fn_80100D18(unit, item, 0);
            x0 = ClampMin_800FCF74(left, m->left);
            y0 = ClampMin_800FCF74(top, m->top);
            x1 = ClampMax_800FCF74(right, m->right - 1);
            y1 = ClampMax_800FCF74(bottom, m->bottom - 1);
            for (yy = y0; yy <= y1; yy++) {
                for (xx = x0; xx <= x1; xx++) {
                    if (MoveAt_800FCF74(&lbl_802CA518, xx, yy) < 0) continue;
                    if (BlockAt_800FCF74(&lbl_802CA518, xx, yy) != 0) continue;
                    if ((u8)Locked_800FCF74(st, &lbl_802CA518, xx, yy) != 0) continue;
                    if (*RangeAt_800FCF74(map, xx, yy) != 0 && *ThreatAt_800FCF74(map, xx, yy) < 0xFF) {
                        s32 idx = xx + yy * lbl_802CA518.w;
                        u8 v;
                        u8 *dst;
                        if (val > 0xFF) val = 0xFF;
                        v = val;
                        dst = &buf[idx];
                        *dst = *Max_800FCF74(dst, &v);
                        flag = 1;
                    }
                }
            }
        }
        if (flag != 0) {
            s32 x1;
            s32 y1;
            s32 yy;
            s32 x0;
            s32 xx;
            s32 y0;
            x0 = ClampMin_800FCF74(left, m->left);
            y0 = ClampMin_800FCF74(top, m->top);
            x1 = ClampMax_800FCF74(right, m->right - 1);
            y1 = ClampMax_800FCF74(bottom, m->bottom - 1);
            for (yy = y0; yy <= y1; yy++) {
                for (xx = x0; xx <= x1; xx++) {
                    if (MoveAt_800FCF74(&lbl_802CA518, xx, yy) < 0) continue;
                    if (BlockAt_800FCF74(&lbl_802CA518, xx, yy) != 0) continue;
                    if ((u8)Locked_800FCF74(st, &lbl_802CA518, xx, yy) != 0) continue;
                    {
                        u8 *p = yy * lbl_802CA518.w + buf;
                        u8 v = p[xx];
                        if (v != 0) {
                            u16 *cell = ThreatAt_800FCF74(map, xx, yy);
                            u32 sum = v + *cell;
                            if (sum > 0xFF) sum = 0xFF;
                            *cell = sum;
                            p[xx] = 0;
                        }
                    }
                }
            }
            flag = 0;
        }
    }
    fn_800C4588(buf);
    lbl_80367908 = ent;
    return ent->unit == 0;
}
#pragma pop

#pragma push
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
static inline u8 GetItemDD54(void *item, void *unit) {
    s32 fn_8001DD54(void *, void *);
    if (item != NULL) {
        return fn_8001DD54(item, unit);
    }
    return 0;
}
static inline u8 Map_CompareNeighborAllegiance(void *unit, void *neighbor)
{
    u8 fn_80015610(s32, s32);
    return fn_80015610(*(s32 *)((u8 *)unit + 0x190), *(s32 *)((u8 *)neighbor + 0x190));
}
typedef struct Vec16_800FD774 {
    void *unit;
    u8 x, y, z, pad;
    u32 u8_, uC;
} Vec16_800FD774;
void fn_800FD774(void *arg0) {
    s32 fn_8001D500(void *);
    s32 fn_8001DD54(void *, void *);
    void fn_80022DAC(void *, s32, s32);
    void **fn_80037BBC(void *, s32);
    u8 fn_80037E00(void *);
    u8 fn_8009339C(void *, void *);
    u8 fn_80100F10(void *, void *, void *);
    void fn_801A6F34(void *, s32);
    void fn_801A7A68(void *, void *, void *);
    extern u8 lbl_8032B5E0[];
    extern u32 lbl_80330EAC[];
    extern u8 lbl_802B14E4[];
    extern const Vec16_800FD774 lbl_80273220;
    extern const Vec16_800FD774 lbl_80273210;
    extern u16 lbl_80366E70;
    extern u16 lbl_80366E72;
    extern const f32 lbl_8036A0B0;
    extern const f32 lbl_8036A0B4;
    extern const f32 lbl_8036A0B8;

    Vec16_800FD774 sp3C;
    Vec16_800FD774 sp2C;
    Vec16_800FD774 sp1C;
    u8 id;
    u16 spA;
    u16 sp8;
    u16 *pB;
    s32 y;
    s32 x;
    Vec16_800FD774 spC;
    u8 *row;
    void *unit;
    u8 t1;
    void **slotHi;
    s32 bestLo;
    s32 diff;
    void **slotLo;
    void **slot;
    void *item;
    u8 v;
    u32 b;
    s32 bestHi;
    u8 t2;
    int i;
    f32 f1;
    s32 a;
    f32 f2;
    u16 *pA;
    u8 *st;
    s8 *map = (s8 *)&lbl_802CA518;
    ThreatEntry_800FCF74 *out = (ThreatEntry_800FCF74 *)lbl_8032B5E0;
    u8 *ui = (u8 *)lbl_80330EAC;
    void *self = arg0;

    y = map[9];
    while (y <= map[0xB] - 1) {
        x = map[8];
        row = (u8 *)map + ((s8)y << 6);
        while (x <= map[0xA] - 1) {
            id = row[(s8)x + 0xD];
            if (id != 0) {
                if (id != 0) {
                    unit = lbl_802B14E4 + (id - 1) * 0x280;
                } else {
                    unit = NULL;
                }
                if (Map_CompareNeighborAllegiance(self, unit) == 1
                    && (*(u32 *)((u8 *)unit + 0x1A0) & 0x9D) == 0) {
                    bestHi = -1;
                    slotHi = 0;
                    bestLo = -1;
                    slotLo = 0;
                    for (i = 0; i < 4; i++) {
                        slot = fn_80037BBC(unit, i);
                        item = *slot;
                        if (item == NULL) {
                            break;
                        }
                        if (fn_8009339C(unit, item) != 0) {
                            v = GetItemDD54(*slot, unit);
                            if (v > 1) {
                                if (slotLo != NULL) {
                                    a = GetItemDD54(*slotLo, unit);
                                    b = GetItemDD54(*slot, unit);
                                    if (b <= a) {
                                        a = GetItemDD54(*slotLo, unit);
                                        b = GetItemDD54(*slot, unit);
                                        if (b != a) {
                                            goto next_slot;
                                        }
                                        t1 = fn_8001D500(slotLo);
                                        t2 = fn_8001D500(slot);
                                        if (t2 <= t1) {
                                            goto next_slot;
                                        }
                                    }
                                }
                                slotLo = slot;
                                bestLo = i;
                            } else {
                                if (slotHi != NULL) {
                                    t1 = fn_8001D500(slotHi);
                                    t2 = fn_8001D500(slot);
                                    if (t2 <= t1) {
                                        goto next_slot;
                                    }
                                }
                                slotHi = slot;
                                bestHi = i;
                            }
                        }
                    next_slot:
                        ;
                    }
                    if (slotHi != NULL || slotLo != NULL) {
                        spA = 0;
                        sp8 = 0;
                        if (slotHi != NULL && (u8)fn_80100F10(self, unit, slotHi) == 1) {
                            sp3C = lbl_80273220;
                            sp3C.unit = self;
                            sp3C.x = ((u8 *)self)[0x19E];
                            sp3C.y = ((u8 *)self)[0x19F];
                            sp3C.z = fn_80037E00(self);
                            sp2C = lbl_80273210;
                            sp2C.unit = unit;
                            sp2C.x = ((u8 *)unit)[0x19E];
                            sp2C.y = ((u8 *)unit)[0x19F];
                            sp2C.z = (u8)bestHi;
                            fn_801A7A68(lbl_80330EAC, &sp2C, &sp3C);
                            fn_801A6F34(lbl_80330EAC, 0xF);
                            st = (u8 *)lbl_80330EAC;
                            diff = *(s16 *)(ui + 0x298) - *(s16 *)(ui + 0x57A);
                            if (diff < 0) {
                                diff = 0;
                            }
                            f1 = lbl_8036A0B0 * (f32)*(s16 *)(st + 0x2A2);
                            if (*(s16 *)(st + 0x29C) >= *(s16 *)(ui + 0x57C) + 4) {
                                f2 = 1.0f - f1;
                                f2 = f2 * f2;
                                diff = (s32)(lbl_8036A0B8 * (f32)diff * (1.0f - f2));
                            } else {
                                diff = (s32)((f32)diff * f1);
                            }
                            spA = (u16)diff;
                            if ((u16)diff == 0) {
                                bestHi = -1;
                            }
                        }
                        if (slotLo != NULL && (u8)fn_80100F10(self, unit, slotLo) == 1) {
                            sp1C = lbl_80273220;
                            sp1C.unit = self;
                            sp1C.x = ((u8 *)self)[0x19E];
                            sp1C.y = ((u8 *)self)[0x19F];
                            sp1C.z = fn_80037E00(self);
                            spC = lbl_80273210;
                            spC.unit = unit;
                            spC.x = ((u8 *)unit)[0x19E];
                            spC.y = ((u8 *)unit)[0x19F];
                            spC.z = (u8)bestLo;
                            fn_801A7A68(lbl_80330EAC, &spC, &sp1C);
                            fn_801A6F34(lbl_80330EAC, 0xF);
                            st = (u8 *)lbl_80330EAC;
                            diff = *(s16 *)(ui + 0x298) - *(s16 *)(ui + 0x57A);
                            if (diff < 0) {
                                diff = 0;
                            }
                            f1 = lbl_8036A0B0 * (f32)*(s16 *)(st + 0x2A2);
                            if (*(s16 *)(st + 0x29C) >= *(s16 *)(ui + 0x57C) + 4) {
                                f2 = 1.0f - f1;
                                f2 = f2 * f2;
                                diff = (s32)(lbl_8036A0B8 * (f32)diff * (1.0f - f2));
                            } else {
                                diff = (s32)((f32)diff * f1);
                            }
                            sp8 = (u16)diff;
                            if ((u16)diff == 0) {
                                bestLo = -1;
                            }
                        }
                        if (spA != 0 || sp8 != 0) {
                            out->unit = unit;
                            pA = &spA;
                            out->slotA = bestHi;
                            out->slotB = bestLo;
                            if (lbl_80366E70 < spA) {
                                pA = &lbl_80366E70;
                            }
                            pB = &sp8;
                            out->powerA = (u8)*pA;
                            if (lbl_80366E72 < sp8) {
                                pB = &lbl_80366E72;
                            }
                            out->powerB = (u8)*pB;
                            out++;
                        }
                    }
                }
            }
            x++;
        }
        y++;
    }
    out->unit = NULL;
    lbl_80367908 = (ThreatEntry_800FCF74 *)lbl_8032B5E0;
    fn_80022DAC(((u8 *)&lbl_802CA518), 7, 0);
}
#pragma pop
