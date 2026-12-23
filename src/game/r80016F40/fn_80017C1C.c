#include "m2c_prelude.h"

#pragma cplusplus on
#pragma use_lmw_stmw on

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct CamKey {
    s32 unk0;
    s32 frame;
    Vec3 pos;
};

struct CamTrackData {
    u8 pad0[0x45];
    u8 posCount;
    u8 tgtCount;
    u8 pad47;
    CamKey *posKeys;
    CamKey *tgtKeys;
};

struct CamState {
    u8 pad0[0x4];
    Vec3 target;
    u8 pad10[0x30];
    Vec3 pos2;
    Vec3 pos;

    inline void SetPos(Vec3 p) {
        pos.x = p.x;
        pos.y = p.y;
        pos.z = p.z;
        pos2.x = pos.x;
        pos2.y = pos.y;
        pos2.z = pos.z;
    }
};

extern "C" f32 fn_80059500(f32 p0, f32 p1, f32 p2, f32 p3, f32 t);
extern const Vec3 lbl_80268318;
extern CamState *lbl_803671C4;

static inline bool HasKeys(u8 count) {
    return count ? true : false;
}

static inline Vec3 Zero() {
    Vec3 v = lbl_80268318;
    return v;
}

static inline Vec3 EvalTrack(CamKey *const *keysPtr, s32 count, f32 frame) {
    Vec3 zero = Zero();
    Vec3 out = Zero();
    CamKey *k;
    s32 i;
    Vec3 *last;

    if (count == 0) {
        return zero;
    }

    k = *keysPtr;
    for (i = 0; i < count; i++, k++) {
        if ((f32)k->frame >= frame) {
            if (i == 0) {
                out.x = k->pos.x;
                out.y = k->pos.y;
                out.z = k->pos.z;
            } else {
                f32 dt = (f32)(k->frame - k[-1].frame);
                f32 num = frame - (f32)k[-1].frame;
                f32 t;
                CamKey *p0;
                CamKey *p3;
                if (0.0f == dt) {
                    t = 1.0f;
                } else {
                    t = num / dt;
                }
                p0 = (i >= 2) ? (k - 2) : (k - 1);
                p3 = (i < count - 1) ? (k + 1) : k;
                out.x = fn_80059500(p0->pos.x, k[-1].pos.x, k->pos.x, p3->pos.x, t);
                out.y = fn_80059500(p0->pos.y, k[-1].pos.y, k->pos.y, p3->pos.y, t);
                out.z = fn_80059500(p0->pos.z, k[-1].pos.z, k->pos.z, p3->pos.z, t);
            }
            return out;
        }
    }

    /* PORT NOTE: original indexes k[count - 1] after k has already been advanced by count. */
    last = &k[count - 1].pos;
    out.x = last->x;
    out.y = last->y;
    out.z = last->z;
    return out;
}

extern "C" void fn_80017C1C(CamTrackData *data, f32 frame) {
    CamState *cam = lbl_803671C4;

    if (HasKeys(data->posCount)) {
        Vec3 pos = EvalTrack(&data->posKeys, data->posCount, frame);
        cam->SetPos(pos);
    }

    if (HasKeys(data->tgtCount)) {
        Vec3 target = EvalTrack(&data->tgtKeys, data->tgtCount, frame);
        cam->target.x = target.x;
        cam->target.y = target.y;
        cam->target.z = target.z;
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
