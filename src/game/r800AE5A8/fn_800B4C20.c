#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* DVD stream scheduler: collect the active streams, sort them by priority and
   issue one read step per stream until one of them made progress. */

typedef struct { u8 pad[0x3c]; } DVDFileInfo_;
typedef void (*StreamCallback)(s32 result, DVDFileInfo_ *fi);
typedef struct {
    char name[0x40];
    DVDFileInfo_ fi;      /* 0x40 */
    u8 *dst;              /* 0x7C */
    s32 remain;           /* 0x80 */
    s32 base;             /* 0x84 */
    s32 pos;              /* 0x88 */
    StreamCallback cb;    /* 0x8C */
    u16 flags;            /* 0x90 */
    u16 prio;             /* 0x92 */
    u8 pad94[4];
} Stream;

s32 DVDReadPrio(DVDFileInfo_ *, void *, s32, s32, s32);
s32 DVDClose(DVDFileInfo_ *);
void OSReport(const char *fmt, ...);
void *memcpy(void *, const void *, u32);
void *memset(void *, s32, u32);
void fn_800B50FC(u8 **ptrs, u32 n);
s32 fn_800B4FF8(u8 *a, u8 *b);
extern u8 *lbl_8031DEC0[0x800];
extern u8 lbl_8031FEC0[0x100];
extern Stream *lbl_80367820;
extern void (*lbl_80367824)(void);
extern s32 (*lbl_80367828)(u8 *, u8 *);

static inline void ApplyOrder(u8 **ptrs, u8 *tmp, u8 *base, u32 n, u32 size) {
    u32 i;
    u8 **pp;
    u8 *p;

    pp = ptrs;
    p = base;
    i = 0;
    while (i++ < n) {
        if (*pp != NULL) {
            u8 **cur = pp;
            if (*cur != p) {
                u8 *dst = p;
                memcpy(tmp, p, size);
                do {
                    memcpy(dst, *cur, size);
                    dst = *cur;
                    *cur = NULL;
                    cur = &ptrs[(dst - base) / size];
                } while (*cur != p);
                memcpy(dst, tmp, size);
                *cur = NULL;
            }
        }
        p += size;
        pp++;
    }
}

/* n is at most 0x100 (one byte index per stream) */
static inline void SortBytes(u8 *base, u32 n, u32 size, s32 (*cmp)(u8 *, u8 *)) {
    u8 *tmp;
    u8 **pp;
    u8 *p;
    u8 **ptrs;
    u32 num;
    u32 i;

    lbl_80367828 = cmp;
    num = n;
    ptrs = lbl_8031DEC0;
    tmp = lbl_8031FEC0;
    if (n <= 1) {
        return;
    }
    pp = ptrs;
    p = base;
    i = 0;
    while (i++ < n) {
        *pp = p;
        pp++;
        p += size;
    }
    fn_800B50FC(ptrs, num);
    ApplyOrder(ptrs, tmp, base, num, size);
}

void fn_800B4C20(void) {
    s32 count;
    u8 *q;
    Stream *it;
    Stream *s;
    s32 res;
    s32 done;
    s32 j;
    s32 k;
    u8 order[0x100];
    s32 len;

    count = 0;
    memset(order, 0, 0x100);
    for (k = 0, it = lbl_80367820; k < 0x100; k++, it++) {
        if (it->flags & 0x8000) {
            order[count++] = k;
        }
    }
    SortBytes(order, count, 1, fn_800B4FF8);
    q = order;
    for (j = 0; j < count; q++, j++) {
        done = 0;
        s = &lbl_80367820[*q];
        if (!(s->flags & 0x80) && (s->flags & 1)) {
            len = s->remain;
            if (s->prio != 0 && len > 0x40000) {
                len = 0x40000;
            }
            res = DVDReadPrio(&s->fi, s->dst, len, s->base + s->pos, 2);
            if (res == -3) {
                s->flags &= ~1;
                s->flags |= 2;
                if (s->cb != NULL) {
                    s->cb(res, &s->fi);
                }
            } else if (res < 0) {
                OSReport("name = [%s] dvd read error !\n", s);
                s->flags |= 0x20;
                s->flags |= 0x80;
            } else {
                s->remain -= len;
                s->pos += len;
                s->dst += len;
                if (s->remain == 0) {
                    s->flags &= ~1;
                    s->flags |= 2;
                    if (s->cb != NULL) {
                        s->cb(res, &s->fi);
                    }
                }
                done = 1;
            }
        }
        if (s->flags & 8) {
            if (DVDClose(&s->fi) == 0) {
                OSReport("*** ERROR: can't close %sr\n", s);
            }
            memset(s, 0, 0x98);
        }
        if (done) {
            break;
        }
    }
    if (lbl_80367824 != NULL) {
        lbl_80367824();
    }
}
#pragma use_lmw_stmw reset
