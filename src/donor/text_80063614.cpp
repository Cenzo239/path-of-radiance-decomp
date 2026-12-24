#pragma force_active on
#include <dolphin/types.h>
#include "game/record/anim_quant_channel.h"
#include "game/record/anim_clip.h"
#include "game/record/anim_track_entry.h"
#include "game/record/anim_channel_key.h"
#include "game/record/anim_channel.h"

struct Key {
    s16 at;
    s16 v;
};

extern "C" void* fn_8005B448(void*, void*, void*, u8 (*)(void*, u32));
extern "C" void fn_80063614(f32 t, void* clip, void* entry, s16 frame, void* out);

#include "game/alloc.h"
extern "C" long long __div2i(long long, long long);

extern "C" void* fn_8005B448(void* first, void* last, void* keyptr, u8 (*comp)(void*, u32));

#pragma dont_inline on

static inline void OSSetGQR5(register u32 format) {
    asm { mtspr GQR5, format }
}

#pragma dont_inline off

static inline f32 OSs16tof32(register const s16* at) {
    register f32 out;
    asm { psq_l out, 0(at), 1, 5 }
    return out;
}

static inline void setGQR5(u32 type, u32 scale) {
    u32 format = (scale << 8) | type;
    OSSetGQR5(format | (format << 16));
}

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
        if ((u16)keys[mid].at < at) {
            lo = mid + 1;
        } else if ((u16)keys[mid].at > at) {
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
    if (keys[lo].at <= at) {
        return lo;
    }
    return lo - 1;
}

static inline f32 blendToKey(f32 t, f32 t0, f32 v, s32 kind, AnimChannelKey* key) {
    f32 t1 = (f32)key->frame;
    f32 v1 = key->value;
    f32 tanOut;
    f32 span;
    f32 u;
    f32 u2;
    f32 u3;
    switch (kind) {
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
        tanOut = key->tangentOut;
        if (tanOut < 300000.0f) {
            span = t1 - t0;
            u = (t - t0) / span;
            u2 = u * u;
            u3 = u * u2;

            f32 h10 = u + (u3 - 2.0f * u2);
            f32 h01 = (-2.0f) * u3 + 3.0f * u2;
            f32 h11 = u3 - u2;
            return v + (h01 * (v1 - v) + h10 * (span * key->tangentIn)
                        + h11 * (span * tanOut));
        }
        return v;
    default:
        return (v1 - v) * ((t - t0) / (t1 - t0)) + v;
    }
}

static inline f32 channelSample(f32 t, u8* self, AnimChannel* ch, s32 at, f32& t0) {
    u8* key;
    s32 found;
    f32 v;

    if (ch->keyCount == 0) {
        return ch->value;
    }
    key = (u8*)((AnimClip*)self)->offsets[3] + ch->firstKey * 0x10;
    found = ((s16*)(u8*)((AnimClip*)self)->offsets[2] + ch->frameTableIndex)[at];
    if (found < 0) {
        t0 = 0.0f;
        v = ch->value;
    } else {
        key += found * 0x10;
        t0 = (f32)((AnimChannelKey*)key)->frame;
        v = ((AnimChannelKey*)key)->value;
        key += 0x10;
    }

    if (found == ch->keyCount - 1) {
        return v;
    }
    return blendToKey(t, t0, v, *(s32*)&ch->kind[0], (AnimChannelKey*)key);
}

extern "C" void fn_80063614(f32 t, void* clip, void* entry, s16 frame, void* out) {
    u8* self = (u8*)clip;
    u8* part = (u8*)entry;
    Key* keys;
    s32 at;
    f32 v;
    f32 v1;
    f32 t0;
    f32 t1;
    if (((AnimClip*)self)->loadFlags & 0x10) {
        AnimQuantChannel* ch;
        s32 i;

        at = frame;
        ch = (AnimQuantChannel*)((AnimClip*)self)->offsets[1] + ((AnimTrackEntry*)part)->firstChannel;
        for (i = 0; i < ((AnimTrackEntry*)part)->channelCount; i++, ch++) {
            keys = (Key*)((u8*)((AnimClip*)self)->offsets[3] + ch->firstKey * 4);
            setGQR5(7, ch->exponent);
            if (at >= keys[ch->keyCount - 1].at) {
                v = OSs16tof32(&(keys + ch->keyCount)[-1].v);
            } else if (at < keys[0].at) {
                v = OSs16tof32(&keys[0].v);
            } else {
                Key* k = &keys[findKeyAt(keys, ch->keyCount, at)];

                v = OSs16tof32(&k[0].v);
                v1 = OSs16tof32(&k[1].v);
                OSSetGQR5(0x00070007);
                t0 = OSs16tof32(&k[0].at);
                t1 = OSs16tof32(&k[1].at);
                v = v + ((v1 - v) * (t - t0)) / (t1 - t0);
            }
            *(f32*)((u8*)out + ch->slot * 4) = v;
        }
    } else {

        u8* ch;
        s32 i;
        at = (s32)t;
        ch = (u8*)((AnimClip*)self)->offsets[1] + ((AnimTrackEntry*)part)->firstChannel * 0x14;
        for (i = 0; i < ((AnimTrackEntry*)part)->channelCount; i++, ch += 0x14) {
            v = channelSample(t, self, (AnimChannel*)ch, at, t0);
            *(f32*)((u8*)out + *(s32*)ch * 4) = v;
        }
    }
}

#pragma warn_uninitializedvar off

#pragma dont_inline on
