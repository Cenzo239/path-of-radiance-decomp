/* wip draft (rewritten from the asm in round 32: real prototypes, Stroke struct view shared with fn_801D0480, GXColor
   locals with GetColor/SetColor inlines, switch case sets as in the original jump trees, `s16 a = alpha; a +=/-= 5`,
   top-tested stroke loop with mask computed before the i < 3 test, seg pointer + list[i][j + 1] lookahead): fn_801D15D4.
   Not built; compiles with cflags_game, 2 words short (0x6A4 vs 0x6AC), 266/425 words differ. Missing: the original's
   fader loop keeps a dead `i` counter (li r4,0 / addi r4,r4,1 beside the ctr) that no tried loop form reproduces;
   the rest is register colouring and colour-temp stack slots. */
#include "m2c_prelude.h"

typedef struct GXColor { u8 r; u8 g; u8 b; u8 a; } GXColor;

s64 OSGetTime(void);
f32 fn_800067BC(s32 type, f32 from, f32 to, f32 t, f32 dur);
void fn_8000C60C(void *);
extern GXColor lbl_8036C528;
extern GXColor lbl_8036C52C;

typedef struct Seg {           /* 0x16: one bezier stroke segment */
    u16 flags;
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
    s16 x2;
    s16 y2;
    s16 x3;
    s16 y3;
    u8 count;
    u8 dur;
    u8 type;
    u8 width;
} Seg;

typedef struct SegSet {
    u8 pad0[8];
    Seg **list;
} SegSet;

typedef struct Sprite {
    u8 pad0[0x38];
    GXColor color;
} Sprite;

static inline GXColor GetColor(Sprite *s) {
    return s->color;
}

static inline void SetColor(Sprite *s, GXColor c) {
    s->color.r = c.r;
    s->color.g = c.g;
    s->color.b = c.b;
    s->color.a = c.a;
}

typedef struct SpriteObj {
    u8 pad0[0x30];
    Sprite *sprite;
} SpriteObj;

typedef struct Glow {          /* 8, at 0x28 */
    s8 state;
    u8 alpha;
    u8 pad2[2];
    SpriteObj *obj;
} Glow;

typedef struct Blink {         /* 0xE, at 0x60 */
    u8 flags;
    s8 state;
    u8 pad62;
    u8 value;
    u8 pad64[0xA];
} Blink;

typedef struct Fader {         /* 8 */
    s8 state;
    u8 pad1[6];
    u8 value;
} Fader;

typedef struct Stroke {
    void *tex;
    u8 pad4[4];
    u32 flags;
    u8 padC[2];
    s16 progress[3];
    u8 vol[3];
    u8 pad17;
    s16 x;
    s16 y;
    f32 scale;
    u8 alpha;
    u8 fade;
    u8 pad22[2];
    SegSet *set;
    Glow glow[7];
    Blink blink[10];
    Fader fader[4][2];
    u8 pad12C[0x20];
    u32 timer;
    u8 pad150[4];
    u16 time;
    u16 duration;
    u8 from;
    u8 to;
} Stroke;

#pragma use_lmw_stmw on
void fn_801D15D4(Stroke *o) {
    s32 i;
    u8 r, g, b;
    s32 v;

    o->timer = OSGetTime() / ((*(u32 *)0x800000F8 / 4) / 1000) % 3000;
    if (o->flags & 2) {
        o->time++;
        o->alpha = fn_800067BC(0, o->from, o->to, o->time, o->duration);
        if (o->time >= o->duration) {
            o->flags &= ~2;
        }
    }

    for (i = 0; i < 10; i++) {
        Blink *e = &o->blink[i];
        switch (e->state) {
        case 0:
            break;
        case 1:
            v = e->value + 2;
            if (v >= 0xFF) {
                v = 0xFF;
                e->state = 2;
            }
            e->value = v;
            break;
        case 2:
            v = e->value - 2;
            if (v <= 0x96) {
                v = 0x96;
                e->state = 3;
            }
            e->value = v;
            break;
        case 3:
            if (e->flags & 1) {
                e->state = 4;
            }
            if (e->flags & 2) {
                e->state = 4;
            }
            break;
        case 4:
            v = e->value + 2;
            if (v >= 0xFF) {
                v = 0xFF;
                e->state = 5;
            }
            e->value = v;
            break;
        case 5:
            v = e->value - 2;
            if (v <= 0x96) {
                v = 0x96;
                if (e->flags & 1) {
                    e->flags &= ~3;
                    e->state = 3;
                } else if (e->flags & 2) {
                    e->flags &= ~1;
                    e->state = 4;
                } else {
                    e->state = 3;
                }
            }
            e->value = v;
            break;
        case 0x63:
            v = e->value - 2;
            if (v <= 0) {
                v = 0;
                e->state = 0;
            }
            e->value = v;
            break;
        }
    }

    for (i = 0; i < 7; i++) {
        Glow *e = &o->glow[i];
        SpriteObj *p = e->obj;
        if (p != NULL) {
            GXColor c = GetColor(p->sprite);
            r = c.r;
            g = c.g;
            b = c.b;
        }
        switch (e->state) {
        case 0:
        case 3:
            break;
        case 1: {
            s16 a = e->alpha;
            a += 5;
            if (a >= 0xFF) {
                a = 0xFF;
                e->state = 3;
            }
            e->alpha = a;
            if (p != NULL) {
                GXColor c = lbl_8036C528;
                c.r = r;
                c.g = g;
                c.b = b;
                c.a = e->alpha;
                SetColor(p->sprite, c);
            }
            break;
        }
        case 5: {
            s16 a = e->alpha;
            a -= 5;
            if (a <= 0) {
                e->state = 0;
                if (p != NULL) {
                    fn_8000C60C(e->obj);
                    e->obj = NULL;
                }
            } else {
                e->alpha = a;
                if (p != NULL) {
                    GXColor c = lbl_8036C52C;
                    c.r = r;
                    c.g = g;
                    c.b = b;
                    c.a = e->alpha;
                    SetColor(p->sprite, c);
                }
            }
            break;
        }
        }
    }

    for (i = 0; i < 4; i++) {
        s32 k;
        for (k = 0; k < 2; k++) {
            Fader *f = &o->fader[i][k];
            switch (f->state) {
            case 0:
            case 2:
                break;
            case 1:
                v = f->value + 10;
                if (v > 0xFF) {
                    v = 0xFF;
                    f->state = 2;
                }
                f->value = v;
                break;
            case 3:
                v = f->value - 10;
                if (v < 0) {
                    v = 0;
                    f->state = 0;
                }
                f->value = v;
                break;
            }
        }
    }

    v = o->fade;
    if (o->flags & 4) {
        v -= 10;
        if (v < 0) {
            v = 0;
        }
    } else {
        v += 10;
        if (v > 0xFF) {
            v = 0xFF;
        }
    }
    o->fade = v;

    for (i = 0; i < 3; i++) {
        v = o->vol[i];
        if (o->flags & (0x800 << i)) {
            v -= 2;
            if (v < 0x32) {
                v = 0x32;
            }
        } else {
            v += 2;
            if (v > 0x64) {
                v = 0x64;
            }
        }
        o->vol[i] = v;
    }

    if (o->set->list != NULL) {
        u32 mask;
        for (i = 0;; i++) {
            s32 n;
            mask = 0x100 << i;
            if (i >= 3 || o->set->list[i] == NULL) {
                break;
            }
            n = 0;
            if (o->flags & mask) {
                Seg **list;
                Seg *seg;
                s32 j;
                o->progress[i]++;
                list = o->set->list;
                seg = list[i];
                for (j = 0;; j++, seg++) {
                    if (seg->flags & 0x8000) {
                        o->flags &= ~mask;
                        break;
                    }
                    n += seg->dur;
                    if (o->progress[i] < n) {
                        break;
                    }
                    if (o->progress[i] == n && (list[i][j + 1].flags & 4)) {
                        o->flags &= ~mask;
                        break;
                    }
                }
            }
        }
    }
}
