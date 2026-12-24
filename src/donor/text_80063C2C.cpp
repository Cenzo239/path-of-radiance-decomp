#pragma force_active on
#include <dolphin/types.h>
#include "game/record/anim_part.h"
#include "game/record/anim_key_track.h"

struct Key {
    u16 at;
    u16 v;
};

extern "C" void* fn_8005B448(void*, void*, void*, u8 (*)(void*, u32));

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

static inline u8* animPart(void* owner, s32 off) {
    u8* anim;

    if (owner == 0) {
        return 0;
    }
    anim = *(u8**)owner;
    return (anim != 0) ? *(u8**)(anim + off) : 0;
}

static inline u8* animPartTrack(u8* part, s32 n) {
    u16 at = (((AnimPart*)part)->trackOffsets)[n];

    return (at == 0xffff) ? 0 : part + at;
}

static inline u8 keyPairRef(Key* keys, s32 n, s32 i, s16& t0, s16& t1, s32& v0, s16& v1) {
    s32 j;

    if (i < 0) {
        v0 = (s16)keys[0].v;
        return 0;
    }
    if (i < n - 1) {
        j = i + 1;
        t0 = keys[i].at;
        v0 = (s16)keys[i].v;
        t1 = keys[j].at;
        v1 = keys[j].v;
    } else {
        v0 = (s16)keys[i].v;
        return 0;
    }
    return 1;
}

static inline s32 animTrackValue(u8* track, f32 t) {
    Key* keys = (Key*)(track + 0x4);
    u16 count = ((AnimKeyTrack*)track)->count;
    s16 t0 = -1;
    s16 t1 = t0;
    u16 kind = ((AnimKeyTrack*)track)->kind;
    s32 v0;
    s16 v1 = 0;
    s32 i;

    if (count == 0) {
        return v1;
    }
    i = findKey(keys, count, t);
    if (!keyPairRef(keys, count, i, t0, t1, v0, v1)) {
        return v0;
    }
    switch (kind) {
    case 0:
        return (s32)((f32)(s16)v0 + (f32)(v1 - (s16)v0) * (t - (f32)t0) / (f32)(t1 - t0));
    case 1:
        return v0;
    }
    return 0;
}

extern "C" f32 fn_80063C2C(void* anim, s32 track, f32 t) {
    u8* part = animPart(anim, 0x1c);
    u8* keys;

    if (part == 0) {
        return 1.0f;
    }
    keys = animPartTrack(part, track);
    if (keys == 0) {
        return 1.0f;
    }
    return 0.00100000005f * (f32)(s16)animTrackValue(keys, t);
}

extern "C" f32 fn_80063EC8(void* anim, s32 track, f32 t) {
    u8* part = animPart(anim, 0x18);
    u8* keys;

    if (part == 0) {
        return 1.0f;
    }
    keys = animPartTrack(part, track);
    if (keys == 0) {
        return 1.0f;
    }
    return 0.00100000005f * (f32)(s16)animTrackValue(keys, t);
}

extern "C" f32 fn_80064164(void* anim, s32 track, f32 t) {
    u8* part = animPart(anim, 0x14);
    u8* keys;

    if (part == 0) {
        return 0.0f;
    }
    keys = animPartTrack(part, track);
    if (keys == 0) {
        return 0.0f;
    }
    return 0.100000001f * (f32)(s16)animTrackValue(keys, t);
}

extern "C" f32 fn_80064400(void* anim, s32 track, f32 t) {
    u8* part = animPart(anim, 0x10);
    u8* keys;

    if (part == 0) {
        return 0.0f;
    }
    keys = animPartTrack(part, track);
    if (keys == 0) {
        return 0.0f;
    }
    return 0.00100000005f * (f32)(s16)animTrackValue(keys, t);
}

extern "C" f32 fn_8006469C(void* anim, s32 track, f32 t) {
    u8* part = animPart(anim, 0xc);
    u8* keys;

    if (part == 0) {
        return 0.0f;
    }
    keys = animPartTrack(part, track);
    if (keys == 0) {
        return 0.0f;
    }
    return 0.00100000005f * (f32)(s16)animTrackValue(keys, t);
}

extern "C" s32 fn_80064938(void* anim, s32 idx, void* out, f32 t) {
    u8* part = animPart(anim, 0x4);
    u8* keys;

    if (part == 0) {
        return 0;
    }
    keys = animPartTrack(part, idx);
    if (keys == 0) {
        return 0;
    }
    *(s8*)((u8*)out + 3) = animTrackValue(keys, t);
    return 1;
}

#pragma warn_uninitializedvar off

#pragma dont_inline on
