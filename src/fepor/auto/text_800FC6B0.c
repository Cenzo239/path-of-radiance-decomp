// Segment 0x800fc6b0-0x800fcf48 of fepor unit text_800C40F4 (tools/carve.py).
#include "common.h"
#include "structs.h"

#pragma use_lmw_stmw on
#pragma optimization_level 3
typedef struct Map_800FC6B0 {
    s32 w, h;
    s8 left, top, right, bottom;
    u8 xC;
    u8 unit[64 * 64];        /* 0x000D */
    u8 terrain[64 * 64];     /* 0x100D */
    u8 pad200D[0x818E - 0x200D];
    s16 move[64 * 64];       /* 0x818E */
    u16 threat[64 * 64];     /* 0xA18E */
    u16 range[64 * 64];      /* 0xC18E */
} Map_800FC6B0;
extern Map_800FC6B0 lbl_802CA518;
extern u8 lbl_802B14E4[];
extern u8 lbl_80273230[];
extern void *fn_8001CB64(void *);
extern u8 fn_8001D500(void *);
extern u8 fn_8001DD54(void *, void *);
extern u8 fn_80015610(void *, void *);
extern void fn_800213D0(void *, u8, u8, s32, s32, s32);
extern void fn_80022748(void *, void *);
extern void fn_800227D0(void *, s32, s8);
extern void fn_800227F8(void *, void *);
extern void fn_80022FD8(void *, s32);
extern s8 fn_8003A398(void *);
extern s8 fn_8003AFA0(void *);
extern s8 fn_8003B258(void *);
extern u8 fn_80105BC0(void *, s32);
static inline s32 ClampMin_800FC6B0(s32 v, s32 lo) { return v < lo ? lo : v; }
static inline s32 ClampMax_800FC6B0(s32 v, s32 hi) { return v > hi ? hi : v; }
static inline u8 *GetUnit_800FC6B0(u32 id) {
    if (id != 0) {
        return lbl_802B14E4 + (id - 1) * 0x280;
    }
    return 0;
}
static inline u8 SameSide_800FC6B0(void *a, void *b) { u8 r = fn_80015610(a, b) == 1; return r; }
static inline u8 ItemRange_800FC6B0(void **slot, void *unit) { return *slot != NULL ? fn_8001DD54(*slot, unit) : 0; }
static inline u8 UnitAt_800FC6B0(const Map_800FC6B0 *m, s8 x, s8 y) { return m->unit[x + (y << 6)]; }
static inline u16 RangeAt_800FC6B0(const Map_800FC6B0 *m, s8 x, s8 y) { return m->range[x + (y << 6)]; }
static inline u16 *ThreatAt_800FC6B0(Map_800FC6B0 *m, s8 x, s8 y) { return &m->threat[x + (y << 6)]; }
static inline const u8 *Max_800FC6B0(const u8 *a, const u8 *b) { return *a < *b ? b : a; }
static inline void CalcMove_800FC6B0(u8 *unit, s32 mode) {
    Map_800FC6B0 *m = &lbl_802CA518;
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
static inline s8 Attack_800FC6B0(void **slot, void *unit) {
    return (*(u64 *)fn_8001CB64(slot) & 0x42ULL) != 0 ? fn_8003AFA0(unit) : fn_8003B258(unit);
}
void fn_800FC6B0(void *arg0) {
    void fn_80022DAC(void *, s32, s32);
    void **fn_80037BBC(void *, s32);
    u8 fn_8009339C(void *, void *);
    void fn_800C4588(void *);
    void *MemAlloc(s32, void *, s32);
    void fn_80100D18(void *, void *, s32);
    void DCZeroRange(void *, s32);
    Map_800FC6B0 *map = &lbl_802CA518;
    Map_800FC6B0 *m;
    s32 size;
    u8 *buf;
    s32 x, y;
    u8 flag;

    fn_80022DAC(map, 7, 0);
    size = ((s16)(lbl_802CA518.w * lbl_802CA518.h) + 0x1F) & ~0x1F;
    buf = (u8 *)MemAlloc(size, lbl_80273230 + 0x1D, 0);
    DCZeroRange(buf, size);
    flag = 0;
    m = &lbl_802CA518;
    for (y = m->top; y <= m->bottom - 1; y++) {
        for (x = m->left; x <= m->right - 1; x++) {
            u8 *unit;
            void **bestLo;
            void **bestHi;
            void **slot;
            s32 i;
            u32 id = UnitAt_800FC6B0(m, x, y);
            if (id == 0) continue;
            unit = GetUnit_800FC6B0(id);
            if (!SameSide_800FC6B0(*(void **)(unit + 0x190), arg0)) continue;
            if (*(u32 *)(unit + 0x1A0) & 0x9D) continue;
            bestLo = 0;
            bestHi = 0;
            for (i = 0; i < 4; i++) {
                slot = fn_80037BBC(unit, i);
                if (*slot == NULL) break;
                if (!fn_8009339C(unit, *slot)) continue;
                if (ItemRange_800FC6B0(slot, unit) > 1) {
                    if (bestHi == NULL || ItemRange_800FC6B0(slot, unit) > ItemRange_800FC6B0(bestHi, unit)
                        || (ItemRange_800FC6B0(slot, unit) == ItemRange_800FC6B0(bestHi, unit) && fn_8001D500(slot) > fn_8001D500(bestHi))) {
                        bestHi = slot;
                    }
                } else if (bestLo == NULL || fn_8001D500(slot) > fn_8001D500(bestLo)) {
                    bestLo = slot;
                }
            }
            if (bestLo == NULL && bestHi == NULL) continue;
            if (bestLo != NULL) {
                u16 val;
                CalcMove_800FC6B0(unit, 5);
                val = fn_8001D500(bestLo);
                val += Attack_800FC6B0(bestLo, unit);
                if (val != 0) {
                    s32 yy, xx, range, ux, uy, x0, y0, x1, y1;
                    fn_80100D18(unit, bestLo, 0);
                    ux = *(s8 *)(unit + 0x19E);
                    uy = *(s8 *)(unit + 0x19F);
                    range = fn_8003A398(unit) + ItemRange_800FC6B0(bestLo, unit);
                    x0 = ClampMin_800FC6B0(ux - range, m->left);
                    y0 = ClampMin_800FC6B0(uy - range, m->top);
                    x1 = ClampMax_800FC6B0(ux + range, m->right - 1);
                    y1 = ClampMax_800FC6B0(uy + range, m->bottom - 1);
                    for (yy = y0; yy <= y1; yy++) {
                        for (xx = x0; xx <= x1; xx++) {
                            if (RangeAt_800FC6B0(map, xx, yy) != 0) {
                                s32 idx = xx + yy * lbl_802CA518.w;
                                u8 *dst;
                                u8 v;
                                if (val > 0xFF) val = 0xFF;
                                v = val;
                                dst = &buf[idx];
                                *dst = *Max_800FC6B0(dst, &v);
                                flag = 1;
                            }
                        }
                    }
                }
            }
            if (bestHi != NULL) {
                u16 val;
                CalcMove_800FC6B0(unit, 5);
                val = fn_8001D500(bestHi);
                val += Attack_800FC6B0(bestHi, unit);
                if (val != 0) {
                    s32 yy, xx, range, ux, uy, x0, y0, x1, y1;
                    fn_80100D18(unit, bestHi, 0);
                    ux = *(s8 *)(unit + 0x19E);
                    uy = *(s8 *)(unit + 0x19F);
                    range = fn_8003A398(unit) + ItemRange_800FC6B0(bestHi, unit);
                    x0 = ClampMin_800FC6B0(ux - range, m->left);
                    y0 = ClampMin_800FC6B0(uy - range, m->top);
                    x1 = ClampMax_800FC6B0(ux + range, m->right - 1);
                    y1 = ClampMax_800FC6B0(uy + range, m->bottom - 1);
                    for (yy = y0; yy <= y1; yy++) {
                        for (xx = x0; xx <= x1; xx++) {
                            if (RangeAt_800FC6B0(map, xx, yy) != 0) {
                                s32 idx = xx + yy * lbl_802CA518.w;
                                u8 *dst;
                                u8 v;
                                if (val > 0xFF) val = 0xFF;
                                v = val;
                                dst = &buf[idx];
                                *dst = *Max_800FC6B0(dst, &v);
                                flag = 1;
                            }
                        }
                    }
                }
            }
            if (flag != 0) {
                s32 x2, y2;
                for (y2 = m->top; y2 <= m->bottom - 1; y2++) {
                    for (x2 = m->left; x2 <= m->right - 1; x2++) {
                        u8 *p = buf + y2 * lbl_802CA518.w;
                        u8 v = p[x2];
                        if (v != 0) {
                            u16 *cell = ThreatAt_800FC6B0(map, x2, y2);
                            u32 sum = v + *cell;
                            if (sum > 0xFF) sum = 0xFF;
                            *cell = (u8)sum;
                            p[x2] = 0;
                        }
                    }
                }
                flag = 0;
            }
        }
    }
    fn_800C4588(buf);
}
