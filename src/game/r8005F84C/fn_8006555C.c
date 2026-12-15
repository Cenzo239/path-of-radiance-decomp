#include "m2c_prelude.h"

/* Largest entry value below `limit` among the entries of `key`
   (lists of u16 offsets, 0xFFFF = none). */

typedef struct {
    u16 count;
    u16 pad2;
    u16 *offs;
} Blk_6555C;

typedef struct {
    Blk_6555C *blk;
} Hdr_6555C;

static inline Blk_6555C *GetBlk(Hdr_6555C **h) {
    if (!h) return 0;
    if (*h) return (*h)->blk;
    return 0;
}

static inline u16 *GetEntry(Blk_6555C *b, s32 i) {
    u16 o = b->offs[i];
    return (o == 0xFFFF) ? (u16 *)0 : (u16 *)((u8 *)b + o);
}

s32 fn_8006555C(Hdr_6555C **h, s32 limit, u16 key) {
    Blk_6555C *tbl = GetBlk(h);
    u16 *e;
    u16 *p;
    u16 v;
    s32 best;
    s32 i;
    s32 j;

    if (tbl == NULL) {
        return -1;
    }
    best = -1;
    for (i = 0; i < tbl->count; i++) {
        e = GetEntry(tbl, i);
        p = e;
        for (j = 0; j < e[1]; j++) {
            if (p[2] == key) {
                v = e[0];
                if (v < limit && (best < 0 || v >= best)) {
                    best = v;
                }
            }
            p++;
        }
    }
    return best;
}
