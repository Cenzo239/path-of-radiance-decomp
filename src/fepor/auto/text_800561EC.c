// Segment 0x800561ec-0x80056580 of fepor unit text_80055C74 (tools/carve.py).
/* Functions from 0x80055C74 to 0x8005A29C, found by decomp-toolkit. */
#include "common.h"

s32 fn_80055C74(void *arg0);


u8 fn_80055C7C(void *arg0);


s32 fn_80055C84(s32 *arg0);


void *fn_8000CAA0(void *, s32, void *);             /* extern */
s32 strcpy(void *, s32);                       /* extern */
extern u16 lbl_80285BD0[16];
void fn_80055C8C(s32 arg0, s32 arg1, s32 arg2);


void fn_80055CE4(void *arg0);


void fn_80055D68(void *arg0);


s32 fn_80055D94(void);


void fn_80055D9C(void *arg0);


void fn_80055DB0(void *arg0, u8 *arg1);
#pragma optimization_level reset
void *fn_80055DC0(void *arg0, u32 *color, u32 priority, f32 intensity);

void *fn_80055FB4(void *arg0, u32 *color, u32 priority, f32 intensity);


void fn_800561A8(void *);


void fn_800561C8(void *arg0);


typedef struct Color_800561EC { u8 r; u8 g; u8 b; u8 a; } Color_800561EC;

typedef struct Light_800561EC { u8 pad00[4]; Color_800561EC color; } Light_800561EC;

typedef struct ColorFade_800561EC {
    u8 pad00[0x31];
    u8 kind;                    /* 0x31: 0 = one pulse up and down, 1 = follow the counter */
    s8 step;                    /* 0x32 */
    u8 pad33;
    s16 duration;               /* 0x34 */
    s16 time;                   /* 0x36 */
    u8 r;                       /* 0x38: full colour */
    u8 g;
    u8 b;
    u8 pad3B[0x11];
    Light_800561EC *light;      /* 0x4C */
} ColorFade_800561EC;

static inline f32 Lerp_800561EC(f32 from, f32 to, s32 t, s32 duration) {
    return from + t * (to - from) / duration;
}

static inline void SetColor_800561EC(Color_800561EC *dst, Color_800561EC *c) {
    dst->r = c->r;
    dst->g = c->g;
    dst->b = c->b;
    dst->a = c->a;
}

/* 0 -> 256 -> 0 over one duration */
static inline f32 Pulse_800561EC(s32 t, s32 duration) {
    s32 half = duration >> 1;
    t %= duration;
    if (t < half) {
        return Lerp_800561EC(0.0f, 256.0f, t, half);
    }
    return Lerp_800561EC(256.0f, 0.0f, t - half, half);
}

void fn_800561EC(void *arg0) {
    void fn_8000C188(void *);
    ColorFade_800561EC *self = arg0;
    Color_800561EC c = {0xFF, 0xFF, 0xFF, 0xFF};
    s32 level;

    switch (self->kind) {
    case 0:
        self->time++;
        if (self->time >= self->duration) {
            self->time = self->duration;
            fn_8000C188(self);
        }
        level = Pulse_800561EC(self->time, self->duration);
        c.r = Lerp_800561EC(0.0f, self->r, level, 256);
        c.g = Lerp_800561EC(0.0f, self->g, level, 256);
        c.b = Lerp_800561EC(0.0f, self->b, level, 256);
        SetColor_800561EC(&self->light->color, &c);
        break;
    case 1:
        self->time += self->step;
        if (self->time <= 0) {
            self->time = 0;
            fn_8000C188(self);
        }
        if (self->time >= self->duration) {
            self->time = self->duration;
        }
        c.r = Lerp_800561EC(0.0f, self->r, self->time, self->duration);
        c.g = Lerp_800561EC(0.0f, self->g, self->time, self->duration);
        c.b = Lerp_800561EC(0.0f, self->b, self->time, self->duration);
        SetColor_800561EC(&self->light->color, &c);
        break;
    }
}

void fn_80056580(void);


void fn_800565B8(void *arg0);


void fn_80056698(void *arg0);


void fn_800566D4(void *arg0);


void *fn_80056A04(void *arg0, s16 arg1);


void *fn_80056A60(void *arg0);


void fn_80056AE0(void *arg0, u32 arg1);


void fn_80056B0C(void *arg0);


void fn_80057020(void *arg0);


/* Free up/down scroll arrows; if create, alloc new ones (kinds 8 and 4). */
void fn_800576D4(void *scrollBar, u8 create);


void fn_80057860(void *arg0, s32 arg1);


void fn_80057880(void *arg0, s32 arg1);


void fn_80057898(void *arg0, s32 arg1);


void fn_800578A0(void *arg0, f32 farg0);


void fn_800578A8(void *arg0, s32 arg1, s32 arg2, s32 arg3);


void *fn_800578F0(void *arg0, s16 arg1);


void *fn_80057998(void *arg0);


void *fn_80057A10(void *arg0, s16 arg1);


void *fn_80057A64(void *arg0, s32 arg1);
#pragma use_lmw_stmw on
void fn_80057AE0(void *arg0);
#pragma use_lmw_stmw reset
void fn_80057E54(void *arg0, s8 arg1);


void fn_80057E5C(void *arg0, s8 arg1);


void fn_80057E64(void *arg0, s8 arg1);


void fn_80057E6C(void *arg0);


void fn_80057E90(void *arg0, f32 farg0);


void fn_80057E98(void *arg0, s32 arg1, s32 arg2);


extern u8 lbl_80285B6C[16];
void fn_80057EDC(void);


/* Create a process that links two named nodes on a GActor; assert if either is missing. */
s32 fn_80057F04(s32 actor, s32 nodeNameA, s32 nodeNameB, s32 parent);


void fn_80057FD4(void *arg0, u32 arg1);


void fn_80058008(void *arg0);


void fn_8005806C(void *arg0);
#pragma use_lmw_stmw on
void fn_800581A4(void *arg0);
#pragma use_lmw_stmw reset

void fn_800588EC(s32 arg0);


void fn_80058910(void *arg0, u8 arg1);
#pragma scheduling on
void fn_80058970(void *arg0, u8 *arg1);
#pragma use_lmw_stmw on
void fn_80058A0C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80058C6C(void *arg0);
#pragma use_lmw_stmw reset
void fn_80058D84(void *arg0);
#pragma optimization_level reset
void fn_8005902C(s32 arg0, s16 arg1);


void fn_8005906C(void *arg0);


void fn_800590CC(void *arg0);


void *fn_800590D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);


void fn_80059138(s32 arg0, s32 arg1, s32 arg2, u32 arg3);


void fn_800591A0(void *arg0);


void fn_800591CC(void *arg0);


void *fn_80059208(s32 arg0, s32 arg1);


void fn_80059240(void *arg0);
#pragma use_lmw_stmw on
void fn_8005926C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
#pragma use_lmw_stmw reset
f32 fn_80059440(f32 farg0, f32 farg1, f32 farg2, f32 farg3);
#pragma optimize_for_size reset
f32 fn_80059500(f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4);
#pragma use_lmw_stmw on
void fn_8005956C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 farg0);

void fn_800599D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);


void fn_80059A4C(s32 x, s32 y, s32 w, s32 h);


void fn_80059C2C(s32 x, s32 y, s32 w, s32 h, u8 *alpha);


f32 fn_80059EB8(s32 arg0, s32 arg1, f32 farg0, f32 farg1);


f32 fn_80059F64(f32 farg0, f32 farg1, f32 farg2, f32 farg3);


f32 fn_80059F78(s32 n, f32 a, f32 b, f32 c, f32 d);


f32 fn_8005A028(s32 arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);


void fn_8005A0E0(void *arg0, void *arg1, f32 *arg2);


void fn_8005A1E8(void *arg0, f32 *arg1, f32 *arg2);
#include "global.h"
#include "structs.h"

extern u16 lbl_80285BB0[16];
