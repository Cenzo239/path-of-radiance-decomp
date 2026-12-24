#pragma force_active on
#include <dolphin/types.h>
#include <dolphin/gxvert.h>
#include "sdk/msl/msl_c/s_atan.h"

extern "C" {

#include "game/alloc.h"

float fn_80059440(float ax, float ay, float bx, float by) {
    float across = bx - ax;
    float along = by - ay;
    if (across < 0.001f && across > -0.001f) {
        return along > 0.0f ? 0.0f : 180.0f;
    }
    float deg = 57.29578f * (float)atan(across / along);
    if (along < 0.0f) {
        deg += 180.0f;
    }
    deg -= 360.0f * (s32)(deg / 360.0f);
    return deg;
}

float fn_80059500(float p0, float p1, float p2, float p3, float t) {
    float t2 = t * t;
    float h00 = (1.0f + 2.0f * t) * ((t - 1.0f) * (t - 1.0f));
    float h01 = (3.0f - 2.0f * t) * t2;
    float h10 = t * ((1.0f - t) * (1.0f - t));
    float h11 = t * ((t - 1.0f) * t);
    return h00 * p1 + h01 * p2 + h10 * (0.5 * (p2 - p0)) + h11 * (0.5 * (p3 - p1));
}

}
