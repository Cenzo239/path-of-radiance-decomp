/* wip draft (rewritten from the asm in round 32: real prototypes, Emitter/Particle struct views, FindFree/Spawn/Move/
   atan2b inlines; same step as fn_801FD3B4, pre-run 500 times here): fn_801FCCA0. Not built; compiles with cflags_game,
   right size, 49/453 words differ (register colouring: spawn/update loop counter vs particle pointer, fmuls operand order). */
#include "m2c_prelude.h"

f64 atan(f64 x);
f64 cos(f64 x);
f64 sin(f64 x);
void fn_800076AC(u8 r, u8 g, u8 b, u8 a);
void fn_800077D8(f32 x, f32 y, f32 w, f32 h);
void fn_80007884(void);
void fn_80007898(s32 arg0);
void fn_80009D74(f32 x, f32 y, f32 z, f32 scale);
void fn_8000A174(s32 arg0, u16 arg1);
void fn_8000A248(void);
void fn_8000A258(void);
u32 fn_8000CD60(void);
void *fn_800C42AC(s32 size);

typedef struct Particle {      /* 0x10 */
    f32 x;
    f32 y;
    u8 angle;                  /* 256 steps per turn */
    u8 speed;
    u8 padA;
    u8 xB;
    s16 life;
    s16 age;
} Particle;

typedef struct Emitter {
    u8 pad0[0x30];
    Particle *parts;           /* 0x400 of them */
    f32 x;
    f32 y;
    f32 px;
    f32 py;
    s16 phaseX;
    s16 phaseY;
    s8 stepX;
    s8 stepY;
    u8 debug;
    u8 rate;
    s8 speedMin;
    s8 speedRange;
    s8 turnMin;
    s8 turnRange;
} Emitter;

static inline Particle *FindFree(Emitter *o) {
    s32 i;
    for (i = 0; i < 0x400; i++) {
        if (o->parts[i].life == 0) {
            return &o->parts[i];
        }
    }
    return NULL;
}

static inline void Move(Emitter *o, s32 i) {
    Particle *p = &o->parts[i];
    if (p->life != 0) {
        f32 vx;
        f32 vy;
        p->age++;
        p->life--;
        vx = 0.015625f * (p->speed * (f32)cos(0.024543693f * p->angle));
        vy = 0.015625f * (p->speed * (f32)sin(0.024543693f * p->angle));
        p->x += vx;
        p->y += vy;
        p->angle += (s8)(fn_8000CD60() % 9 - 4);
        if (p->x < -64.0f || p->x > 608.0f) {
            p->life = 0;
        }
        if (p->y < -64.0f || p->y > 448.0f) {
            p->life = 0;
        }
    }
}

static inline void Spawn(Particle *p, f32 x, f32 y, u8 angle, u8 speed) {
    p->x = x;
    p->y = y;
    p->angle = angle;
    p->speed = speed;
}

static inline f32 atan2b(f32 y, f32 x) {
    f32 r = 40.743664f * (f32)atan(y / x);
    if (x < 0.0f) {
        r += 128.0f;
    }
    return r;
}

#pragma use_lmw_stmw on
void fn_801FCCA0(Emitter *o) {
    f32 c;
    f32 ang;
    s32 n;
    f32 s;
    f32 a;
    f32 dx;
    s16 life;
    s32 i;
    u8 speed;
    Particle *p;
    o->parts = fn_800C42AC(0x4000);
    for (i = 0; i < 0x400; i++) {
        o->parts[i].life = 0;
    }
    o->stepX = 0x35;
    o->stepY = 0x40;
    o->phaseX = 0;
    o->phaseY = 0;
    o->debug = 0;
    o->rate = 1;
    o->speedMin = 10;
    o->speedRange = 0x35;
    o->turnMin = -4;
    o->turnRange = 9;
    /* pre-run the emitter so the screen starts populated */
    for (n = 0; n < 500; n++) {
        o->px = o->x;
        o->py = o->y;
        o->x = 296.0f * (f32)cos(0.0003834952f * o->phaseX) + 304.0f;
        o->y = 216.0f * (f32)sin(0.0003834952f * o->phaseY) + 224.0f;
        o->phaseX += o->stepX;
        o->phaseY += o->stepY;
        if (o->phaseX >= 0x4000) {
            o->phaseX -= 0x4000;
        }
        if (o->phaseY >= 0x4000) {
            o->phaseY -= 0x4000;
        }
        dx = o->x - o->px;
        ang = atan2b(o->y - o->py, dx);
        for (i = 0; i < o->rate; i++) {
            p = FindFree(o);
            if (p == NULL) {
                break;
            }
            life = fn_8000CD60() % 200 + 400;
            speed = o->speedMin + fn_8000CD60() % o->speedRange;
            Spawn(p, o->x, o->y, ang, speed);
            p->xB = fn_8000CD60();
            p->life = life;
            p->age = 0;
        }
        if (o->debug) {
            a = 0.024543693f * ang;
            c = cos(a);
            s = sin(a);
            fn_8000A258();
            fn_80009D74(0.0f, 0.0f, 300.0f, 1.0f);
            fn_8000A174(0, 0);
            fn_8000A248();
            fn_80007898(1);
            fn_800077D8(o->x - 4.0f, o->y - 4.0f, 8.0f, 8.0f);
            fn_800076AC(0xFF, 0, 0, 0xFF);
            fn_80007884();
            fn_80007898(4);
            fn_800077D8(o->x, o->y, 32.0f * c, 32.0f * s);
            fn_800076AC(0xFF, 0xFF, 0, 0xFF);
            fn_80007884();
        }
        for (i = 0; i < 0x400; i++) {
            if (o->parts[i].life != 0) {
                Move(o, i);
            }
        }
    }
}
