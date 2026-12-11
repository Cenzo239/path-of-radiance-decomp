#include "m2c_prelude.h"

/* wip draft (m2c, rewritten by hand): fn_8006555C. Not built. Largest entry value below
   `limit` among the entries of `key` (lists of u16 offsets, 0xFFFF = none). */

u16 fn_8006555C(s8 ***arg0, s32 limit, u16 key) {
    u8 *tbl;
    u16 *e;
    u16 *p;
    u16 v;
    s32 best;
    s32 i;
    s32 off;
    s32 j;

    if (arg0 == NULL) {
        tbl = NULL;
    } else if (*arg0 != NULL) {
        tbl = (u8 *)**arg0;
    } else {
        tbl = NULL;
    }
    if (tbl == NULL) {
        return -1;
    }
    best = -1;
    for (i = 0, off = 0; i < *(u16 *)tbl; i++, off += 2) {
        u16 o = *(u16 *)(*(u8 **)(tbl + 4) + off);
        e = (o == 0xFFFF) ? NULL : (u16 *)(tbl + o);
        p = e;
        for (j = e[1]; j > 0; j--) {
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
