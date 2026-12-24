#include <dolphin/types.h>
#include "game/record/map_camera_fields.h"
#include "game/record/map_quake_node.h"
#include "game/system/lerp_ease_in.h"
#include "sdk/msl/msl_c/math_and_extras.h"
#include "game/script/node_system.h"

struct Vec3Words {
    u32 w[3];
};

#include "game/alloc.h"

extern u8 lbl_802797CC[];

#pragma dont_inline off

static inline void shakeAmplitudeEase(MapQuakeNode* p) {
    if (p->targetAmplitude != p->amplitude) {
        s32 gap = p->targetAmplitude - p->amplitude;
        s32 step = gap / 4;
        if (step != 0) {
            p->amplitude = p->amplitude + step;
        } else {
            p->amplitude = p->amplitude + gap;
        }
        if (gap < 0 && p->amplitude < p->targetAmplitude) {
            p->amplitude = p->targetAmplitude;
        }
        if (gap > 0 && p->amplitude > p->targetAmplitude) {
            p->amplitude = p->targetAmplitude;
        }
    }
}

extern "C" void fn_8018D034(MapQuakeNode* mapQuake) {
    Vec3Words out;
    Vec3Words tmp;
    MapCameraFields* dst;
    f32 wave;
    mapQuake->frame = mapQuake->frame + 1;
    shakeAmplitudeEase(mapQuake);
    wave = (f32)sin(fn_80059F64(0.0f, 6.2831855f,
                                        (f32)(s32)mapQuake->cycleLength,
                                        (f32)(s32)mapQuake->frame));
    tmp.w[0] = *(u32*)((u8*)lbl_802797CC + 0x0);
    tmp.w[1] = *(u32*)((u8*)lbl_802797CC + 0x4);
    tmp.w[2] = *(u32*)((u8*)lbl_802797CC + 0x8);
    *(f32*)&tmp.w[0] = 0.0025f * wave * (f32)(s32)mapQuake->amplitude;
    *(f32*)&tmp.w[2] = 0.00125f * wave * (f32)(s32)mapQuake->amplitude;
    out.w[0] = tmp.w[0];
    out.w[1] = tmp.w[1];
    out.w[2] = tmp.w[2];
    dst = (MapCameraFields*)mapQuake->camera;
    dst->lookOffsetX = *(f32*)&out.w[0];
    dst->lookOffsetY = *(f32*)&out.w[1];
    dst->lookOffsetZ = *(f32*)&out.w[2];
    if (mapQuake->frame >= mapQuake->cycleLength) {
        mapQuake->frame = 0;
        if (mapQuake->repeats <= 0) {
            return;
        }
        mapQuake->repeats = mapQuake->repeats - 1;
        if (mapQuake->repeats == 0) {
            fn_8000C60C((u8*)mapQuake);
            return;
        }
    }
    if (mapQuake->amplitude == 0) {
        fn_8000C60C((u8*)mapQuake);
    }
}
#pragma dont_inline on
