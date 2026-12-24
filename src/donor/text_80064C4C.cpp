#pragma force_active on
#include <dolphin/types.h>

struct Key {
    u16 at;
    u16 v;
};

extern "C" void* fn_8005B448(void*, void*, void*, u8 (*)(void*, u32));
extern "C" void fn_80064C4C(f32 t, u16* track, u8* out);

#include "game/alloc.h"
extern "C" long long __div2i(long long, long long);

extern "C" void* fn_8005B448(void* first, void* last, void* keyptr, u8 (*comp)(void*, u32));

#pragma dont_inline off

static inline s32 findKeyAt(Key* keys, s32 n, s32 at) {
    s32 lo;
    s32 hi;
    s32 mid;
    if (n == 0) {
        return -1;
    }
    lo = 0;
    hi = n - 1;
    while (lo <= hi) {
        mid = lo + ((hi - lo) >> 1);
        if ((s32)keys[mid].at < at) {
            lo = mid + 1;
        } else if ((s32)keys[mid].at > at) {
            hi = mid - 1;
        } else {
            return mid;
        }
    }
    if (hi < 0) {
        return -1;
    }
    if (lo > n - 1) {
        return n - 1;
    }
    if ((s32)keys[lo].at <= at) {
        return lo;
    }
    return lo - 1;
}

static inline s32 findKey(Key* keys, s32 n, f32 t) {
    return findKeyAt(keys, n, (s32)t);
}

static inline u8 keyPairAt(Key* keys, u32 n, f32 t, s16* t0, s16* t1, s16* v0, s16* v1) {
    s32 found = findKey(keys, n, t);
    s32 at;
    Key* key;

    if (found < 0) {
        *v0 = keys[0].v;
        at = 0;
        goto done;
    }
    if (found < (s32)(n - 1)) {
        s32 next = found + 1;

        *t0 = keys[found].at;
        *v0 = keys[found].v;
        *t1 = keys[next].at;
        *v1 = keys[next].v;
    } else {
        at = found * sizeof(Key);
        key = (Key*)((u8*)keys + at);
        *v0 = key->v;
        at = 0;
        goto done;
    }
    at = 1;
done:
    return at;
}

#pragma push
#pragma opt_propagation off
#pragma opt_lifetimes off
extern "C" void fn_80064C4C(f32 t, u16* track, u8* out) {
    s16 t0 = -1;
    s16 v1 = 0;
    s16 t1 = -1;
    s16 v0;
    u32 n = track[0];
    s32 mode = track[1];
    Key* keys = (Key*)(track + 2);
    u32 b0c;
    u32 g0c;
    u32 r0c;
    u16 r1c;
    u16 g1c;
    u16 b1c;
    f32 f;
    if (n == 0) {
        return;
    }
    if (!keyPairAt(keys, n, t, &t0, &t1, &v0, &v1)) {
        out[0] = ((s32)v0 >> 8) & 0xf8;
        out[1] = ((s32)v0 >> 3) & 0xfc;
        out[2] = ((s32)v0 & 0x1f) << 3;
        return;
    }
    f = 0.0f;
    if ((s32)t1 != (s32)t0) {
        f = (t - (f32)(s32)t0) / (f32)((s32)t1 - (s32)t0);
    }
    r0c = ((s32)v0 >> 8) & 0xf8;
    g0c = ((s32)v0 >> 3) & 0xfc;
    b0c = ((s32)v0 & 0x1f) << 3;
    r1c = ((s32)v1 >> 8) & 0xf8;
    g1c = ((s32)v1 >> 3) & 0xfc;
    b1c = ((s32)v1 & 0x1f) << 3;
    switch (mode) {
    case 0:
        out[0] = (u8)(f * (f32)(s32)(r1c - r0c) + (f32)r0c);
        out[1] = (u8)(f * (f32)(s32)(g1c - g0c) + (f32)g0c);
        out[2] = (u8)(f * (f32)(s32)(b1c - b0c) + (f32)b0c);
        break;
    case 1:
        out[0] = r0c;
        out[1] = g0c;
        out[2] = b0c;
        break;
    }
}
#pragma pop

#pragma warn_uninitializedvar off

#pragma dont_inline on
