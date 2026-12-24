#ifndef GAME_EFFECTPOS_H
#define GAME_EFFECTPOS_H

#include <dolphin/types.h>

extern "C" {
f32 fn_80059440(f32, f32, f32, f32);
f32 fn_80023430(void*, f32, f32);
s32 fn_8005F84C(void*, s32, s32);
void* fn_8000CAF0(void*, s32);
extern u8 lbl_802CA518[];
extern u8 lbl_802859E0[];
}

struct EffVec {
    f32 x, y, z;
    EffVec& operator=(const EffVec& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
};

struct EffSegment {
    EffVec from;
    EffVec to;
    EffSegment(const EffVec& a, const EffVec& b) : from(a), to(b) {}
    EffSegment& operator=(const EffSegment& o) {
        from = o.from;
        to = o.to;
        return *this;
    }
};

static inline void unitSquareCentre(f32* v, u8* unit) {
    v[0] = 0.5f + (f32)*(s8*)(unit + 0x19e);
    v[1] = 0.5f + (f32)*(s8*)(unit + 0x19f);
    v[2] = fn_80023430(lbl_802CA518, (f32)*(s8*)(unit + 0x19e),
                                  (f32)*(s8*)(unit + 0x19f));
}

static inline EffVec unitSquareTop(u8* unit) {
    EffVec v;
    v.x = 0.5f + (f32)*(s8*)(unit + 0x19e);
    v.y = 0.5f + (f32)*(s8*)(unit + 0x19f);
    v.z = -0.05f + fn_80023430(lbl_802CA518, (f32)*(s8*)(unit + 0x19e),
                                          (f32)*(s8*)(unit + 0x19f));
    return v;
}

static inline void effectAimBetween(u8* self, f32* from, f32* to) {
    f32* at;
    if (from && to) {
        *(f32*)(*(u8**)(self + 0x30) + 0x24) = fn_80059440(from[0], from[1], to[0], to[1]);
    }
    if ((*(u32*)(*(u8**)(self + 0x30) + 8) & 0x20000000) && from) {
        at = from;
    } else {
        at = to;
    }
    if (at) {
        f32 h = -0.05f + at[2];
        f32 y = at[1];
        f32 x = at[0];
        *(f32*)(*(u8**)(self + 0x30) + 0xc) = x;
        *(f32*)(*(u8**)(self + 0x30) + 0x10) = y;
        *(f32*)(*(u8**)(self + 0x30) + 0x14) = h;
    }
}

static inline void effectAimBetweenUnits(u8* self) {
    f32 a[3];
    f32 b[3];
    f32* from = 0;
    f32* to = 0;
    u8* ua = *(u8**)(*(u8**)(self + 0x30) + 0x34);
    u8* ub = *(u8**)(*(u8**)(self + 0x30) + 0x30);
    if (ua) {
        unitSquareCentre(a, ua);
        from = a;
    }
    if (ub) {
        unitSquareCentre(b, ub);
        to = b;
    }
    effectAimBetween(self, from, to);
}

#endif
