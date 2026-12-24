#include <dolphin/types.h>
#include "game/record/traject_proc_node.h"
#include "game/system/heap_alloc_checked.h"
#include "game/model/ribbon_colour.h"
#include "game/script/node_system.h"

extern "C" {

#include "game/alloc.h"

extern float lbl_80369108;

extern const float lbl_80369158;
extern u32 lbl_803690D4;

#pragma push
#pragma opt_common_subs off
#pragma opt_propagation off

static inline f32 squared(f32 x) {
    return x * x;
}

void fn_8005806C(void* ribbon) {
    u8* self = (u8*)ribbon;
    s32 w;
    f32 from;
    f32 span;
    f32 left;
    f32 sq;
    f32 from2;

    self[0x53]++;
    if ((s32)self[0x53] >= 0x14) {
        self[0x53] = 0x14;
        fn_8000C188((u8*)ribbon);
    }
    from = (f32)self[0x3f];
    span = lbl_80369108 - from;
    sq = lbl_80369158 * lbl_80369158;
    left = lbl_80369158 - (f32)self[0x53];
    self[0x3b] = (u8)(from + (span - span * squared(left) / sq));
    w = *(u16*)(self + 0x4c) * self[0x51];
    from2 = (f32)w;
    span = (f32)(w / 2) - from2;
    left = lbl_80369158 - (f32)self[0x53];
    *(s16*)(self + 0x4a) = (s16)(from2 + (span - span * squared(left) / sq));
}
#pragma pop

static inline void OSInitFastCast(void) {
    asm {
        li      r3, 0x0004
        oris    r3, r3, 0x0004
        mtspr   GQR2, r3
        li      r3, 0x0005
        oris    r3, r3, 0x0005
        mtspr   GQR3, r3
        li      r3, 0x0006
        oris    r3, r3, 0x0006
        mtspr   GQR4, r3
        li      r3, 0x0007
        oris    r3, r3, 0x0007
        mtspr   GQR5, r3
    }
}

static inline f32 OSu8tof32(register const u8* at) {
    register f32 out;
    asm { psq_l out, 0(at), 1, 2 }
    return out;
}

static inline u8 __OSf32tou8(register f32 inF) {
    register u8 out;
    u32 tmp;
    register u32* tmpPtr = &tmp;
    asm {
        psq_st inF, 0(tmpPtr), 0x1, 2
        lbz out, 0(tmpPtr)
    }
    return out;
}

static inline void OSf32tou8(f32* f, u8* out) {
    *out = __OSf32tou8(*f);
}

struct Ribbon {
      u32 ax, ay, az;
      u32 bx, by, bz;
      u32 mx, my, mz;
      u8 alpha;
      u8 red;
      u8 green;
      u8 blue;
};

static inline f32 blendTo(f32 a, f32 b, f32 t, f32 span) {
    return a + t * (b - a) / span;
}

static inline f32 spline(f32 p0, f32 p1, f32 p2, f32 p3, f32 h00, f32 h01,
                         f32 h10, f32 h11, f64 half) {
    return (f32)(h00 * p1 + h01 * p2 + h10 * (half * (p2 - p0))
                 + h11 * (half * (p3 - p1)));
}

static inline s32 ringPrev(TrajectProcNode* self, s32 i) {
    return (self->capacity + self->head + i - 1) %
           self->capacity;
}

static inline void blendRow(TrajectProcNode* self, s32 slot, s32 which, f32 t, f32 span) {
    u8* row = (u8*)self->out + slot;

    *(f32*)(row + which * 4 + 0x18) =
        blendTo(*(f32*)(row + which * 4), *(f32*)(row + which * 4 + 0xc), t,
                span);
}

struct RibbonOut {
      f32 v[3][3];
      u8 rgba[4];
};

void fn_800581A4(TrajectProcNode* trajectProcNode) {
    TrajectProcNode* self = trajectProcNode;
    u8 step;
    u32 tintArg;
    u32 tint;
    Ribbon ring[4];
    s32 i;
    s32 j;
    s32 part;
    s32 sample;
    s32 slot;
    s32 tail;
    RibbonOut* in;
    f32 t;
    f32 h01;
    f32 h00;
    f32 h10;
    f32 h11;
    f32 top;
    f64 half;
    f32 one;
    f32 three;
    f32 two;
    f32 zero;
    f32 quarter;
    f32 unit;

    OSInitFastCast();

    half = 0.5;
    one = 1.0f;
    three = 3.0f;
    two = 2.0f;

    for (i = 0; i < self->count; i++) {
        if (i > 0) {
            ring[0] = ((Ribbon*)(void*)self->ring)[ringPrev(self, i)];
        } else {
            ring[0] = ((Ribbon*)(void*)self->ring)
                [(self->head + i) % self->capacity];
        }
        ring[1] = ((Ribbon*)(void*)self->ring)
            [(self->head + i) % self->capacity];
        if (i < self->count - 1) {
            ring[2] = ((Ribbon*)(void*)self->ring)
                [(self->head + i + 1) % self->capacity];
        } else {
            ring[2] = ring[1];
        }
        if (i < self->count - 2) {
            ring[3] = ((Ribbon*)(void*)self->ring)
                [(self->head + i + 2) % self->capacity];
        } else {
            ring[3] = ring[2];
        }
        for (step = 0; step < self->samplesPerEntry; step++) {
            t = (one + OSu8tof32(&step)) / OSu8tof32((u8*)&self->samplesPerEntry);
            in = (RibbonOut*)ring;
            sample = step + i * self->samplesPerEntry;
            f32 tLess1 = t - one;
            h01 = (three - two * t) * (t * t);
            h00 = (one + two * t) * ((t - one) * (t - one));
            h10 = t * ((one - t) * (one - t));
            h11 = t * (tLess1 * t);
            for (part = 0; part < 2; part++) {
                ((RibbonOut*)self->out)[sample].v[part][0] =
                    spline(in[0].v[part][0], in[1].v[part][0], in[2].v[part][0],
                           in[3].v[part][0], h00, h01, h10, h11, half);
                ((RibbonOut*)self->out)[sample].v[part][1] =
                    spline(in[0].v[part][1], in[1].v[part][1], in[2].v[part][1],
                           in[3].v[part][1], h00, h01, h10, h11, half);
                ((RibbonOut*)self->out)[sample].v[part][2] =
                    spline(in[0].v[part][2], in[1].v[part][2], in[2].v[part][2],
                           in[3].v[part][2], h00, h01, h10, h11, half);
            }
        }
    }

    tail = self->count * self->samplesPerEntry - self->visible;
    top = (f32)(self->colour[3] * 0x60 / 255);
    zero = 0.0f;
    quarter = 0.25f;
    unit = 1.0f;
    for (j = 0; j < self->visible; j++) {
        f32 b = blendTo(zero, top, (f32)j, (f32)(self->visible - 1));
        slot = (j + tail) * 0x28;
        OSf32tou8(&b, &((Ribbon*)self->out)[j + tail].alpha);
        blendRow(self, slot, 0, quarter, unit);
        blendRow(self, slot, 1, quarter, unit);
        blendRow(self, slot, 2, quarter, unit);
    }

    if ((self->flags & 4) != 0) {
        tint = lbl_803690D4;
        ((u8*)&tint)[3] = (u8)((u32)self->colour[3] >> 1);
        tintArg = tint;
        fn_8005EB5C((void*)self->model, &tintArg);
        fn_8005E644((void*)self->model);
    }
}

}
