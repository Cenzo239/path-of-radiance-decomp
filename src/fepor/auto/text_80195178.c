// Segment 0x80195178-0x80195880 of fepor unit text_801833E8 (tools/carve.py).
#include "common.h"
#include "structs.h"

#pragma use_lmw_stmw on
typedef struct Vec_80195178 { f32 x, y, z; } Vec_80195178;
typedef struct Rgba_80195178 { u8 r, g, b, a; } Rgba_80195178;
typedef struct Path_80195178 {
    Rgba_80195178 color;        /* 0x0000 */
    u8 follow;                  /* 0x0004 */
    u8 pad5;
    s16 fadeTimer;              /* 0x0006 */
    u8 keyCount;                /* 0x0008 */
    u8 pad9;
    s16 pointCount;             /* 0x000A */
    f32 param;                  /* 0x000C */
    f32 length;                 /* 0x0010 */
    f32 from, to;               /* 0x0014 */
    f32 frame;                  /* 0x001C */
    s32 dist[32];               /* 0x0020 */
    Vec_80195178 key[32];       /* 0x00A0 */
    Vec_80195178 point[514];    /* 0x0220 */
    Vec_80195178 normal[514];   /* 0x1A38 */
} Path_80195178;
extern Rgba_80195178 lbl_8036AE4C;
f32 fn_80059F64(f32, f32, f32, f32);
static inline void Reset_80195178(Path_80195178 *p) {
    Rgba_80195178 c;
    p->keyCount = 0;
    p->pointCount = 0;
    p->param = 0.0f;
    p->length = 0.0f;
    p->from = 0.0f;
    p->to = 0.0f;
    p->frame = 0.0f;
    p->follow = 0;
    p->fadeTimer = 0;
    c = lbl_8036AE4C;
    p->color.r = c.r;
    p->color.g = c.g;
    p->color.b = c.b;
    p->color.a = c.a;
}
static inline f32 Param_80195178(const Path_80195178 *p, f32 d) {
    s32 k;
    if (p->keyCount < 2) {
        return 0.0f;
    }
    for (k = 0; k < p->keyCount; k++) {
        if (p->dist[k] >= d) break;
    }
    if (k == 0) {
        return 0.0f;
    }
    if (p->dist[k] == p->dist[k - 1]) {
        return k - 1;
    }
    return fn_80059F64(k - 1, k, p->dist[k] - p->dist[k - 1], d - p->dist[k - 1]);
}
void fn_80195178(Path_80195178 *self) {
    f32 fn_80059500(f32, f32, f32, f32, f32);
    f32 fn_8005A028(s32, f32, f32, f32, f32);
    void fn_8014CBD8(void *, f32, f32);
    void PSVECNormalize(void *, void *);
    extern Vec_80195178 lbl_8027A580;
    extern Vec_80195178 lbl_8027A58C;
    extern u8 lbl_80330708[];
    Vec_80195178 *pos;
    s32 k;
    Vec_80195178 *out;
    s32 i;
    Vec_80195178 *nrm;
    Vec_80195178 n, m;

    self->pointCount = 0;
    if (self->fadeTimer > 0) {
        self->fadeTimer++;
        if (self->fadeTimer == 0x1E) {
            self->fadeTimer = 0;
            Reset_80195178(self);
        }
    }
    if (self->keyCount < 2) return;
    if (self->from >= self->to) return;

    self->frame += 1.0f;
    if (self->frame > self->to - self->from) {
        self->frame = self->to - self->from;
    }
    self->length = fn_8005A028(2, self->from, self->to, self->to - self->from, self->frame);
    if (self->length > self->to) {
        self->length = self->to;
    }
    self->param = Param_80195178(self, self->length);

    self->point[0].x = self->key[0].x;
    self->point[0].y = self->key[0].y;
    self->point[0].z = self->key[0].z;
    out = &self->point[1];
    for (i = 0; i < self->keyCount - 1; i++) {
        const Vec_80195178 *p0 = i == 0 ? &self->key[0] : &self->key[i - 1];
        const Vec_80195178 *p2 = &self->key[i + 1];
        const Vec_80195178 *p3 = i == self->keyCount - 2 ? &self->key[self->keyCount - 1] : &self->key[i + 2];
        s32 j;
        for (j = 1; j <= 0x10; j++, out++) {
            f32 u = j / 16.0f;
            out->x = fn_80059500(p0->x, self->key[i].x, p2->x, p3->x, u);
            out->y = fn_80059500(p0->y, self->key[i].y, p2->y, p3->y, u);
            out->z = fn_80059500(p0->z, self->key[i].z, p2->z, p3->z, u);
        }
    }
    out->x = out[-1].x + (out[-1].x - out[-2].x);
    out->y = out[-1].y + (out[-1].y - out[-2].y);
    out->z = out[-1].z + (out[-1].z - out[-2].z);
    self->pointCount = (self->keyCount - 1) * 0x10 + 1;

    pos = self->point;
    nrm = self->normal;
    for (k = 0; k < self->pointCount; pos++, k++, nrm++) {
        Vec_80195178 v = lbl_8027A580;
        v.x = -(pos[1].y - pos[0].y);
        v.y = pos[1].x - pos[0].x;
        n = v;
        PSVECNormalize(&n, &n);
        if (k > 0) {
            Vec_80195178 w = lbl_8027A58C;
            w.x = pos[-1].y - pos[0].y;
            w.y = -(pos[-1].x - pos[0].x);
            m = w;
            PSVECNormalize(&m, &m);
            n.x = (n.x + m.x) / 2.0f;
            n.y = (n.y + m.y) / 2.0f;
        }
        nrm->x = n.x;
        nrm->y = n.y;
        nrm->z = n.z;
    }

    {
        f32 end = 1.0f + fn_80059F64(0.0f, self->pointCount - 1, self->keyCount - 1, self->param);
        if (self->pointCount > end) {
            s32 whole;
            if (0.0f == end - (whole = end)) {
                self->pointCount = whole;
            } else {
                Vec_80195178 *p;
                Vec_80195178 *q;
                self->pointCount = whole + 1;
                end -= whole;
                p = &self->point[self->pointCount - 2];
                q = &self->point[self->pointCount - 1];
                q->x = fn_80059F64(p->x, q->x, 1.0f, end);
                q->y = fn_80059F64(p->y, q->y, 1.0f, end);
                q->z = fn_80059F64(p->z, q->z, 1.0f, end);
                p = &self->normal[self->pointCount - 2];
                q = &self->normal[self->pointCount - 1];
                q->x = fn_80059F64(p->x, q->x, 1.0f, end);
                q->y = fn_80059F64(p->y, q->y, 1.0f, end);
                q->z = fn_80059F64(p->z, q->z, 1.0f, end);
            }
        }
    }
    if (self->follow && !(self->length >= self->to)) {
        const Vec_80195178 *tip = &self->point[self->pointCount - 1];
        fn_8014CBD8(lbl_80330708, tip->x, tip->y);
    }
}
