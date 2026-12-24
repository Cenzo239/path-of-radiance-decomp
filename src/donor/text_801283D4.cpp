#include <dolphin/types.h>
#include "game/record/tutorial_arrow_bob_node.h"
#include "sdk/dolphin/os/OSTime_get_time.h"
#include "sdk/msl/msl_c/math_and_extras.h"

#include "game/alloc.h"

extern u32 __float_nan[];

#pragma dont_inline off

static inline f32 InlSqrt(f32 v) {
    f32 out;
    if (v > 0.0f) {
        f64 half = 0.5;
        f64 three = 3.0;
        f64 x = v;
        f64 guess = __frsqrte(x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        out = (f32)(x * guess);
    } else if (v < 0.0) {
        out = *(f32*)__float_nan;
    } else {
        f32 t = v;
        u32 bits = *(u32*)&t;
        s32 cls;
        switch ((s32)(bits & 0x7f800000)) {
        case 0x7f800000:
            if ((bits & 0x7fffff) != 0) {
                cls = 1;
            } else {
                cls = 2;
            }
            break;
        case 0:
            if ((bits & 0x7fffff) != 0) {
                cls = 5;
            } else {
                cls = 3;
            }
            break;
        default:
            cls = 4;
            break;
        }
        out = v;
        if (cls == 1) {
            out = *(f32*)__float_nan;
        }
    }
    return out;
}

extern "C" void fn_801283D4(TutorialArrowBobNode* tutorialArrowBob) {
    void* arrow = (void*)tutorialArrowBob->node.parent;
    f32 len = InlSqrt(tutorialArrowBob->dirX * tutorialArrowBob->dirX +
                      tutorialArrowBob->dirY * tutorialArrowBob->dirY);
    f32 nx;
    f32 ny;
    u32 ms;
    u32 period;
    f32 wave;
    nx = tutorialArrowBob->dirX / len;
    ny = tutorialArrowBob->dirY / len;
    ms = OSGetTick();
    period = tutorialArrowBob->period;
    ms = ms / (*(u32*)0x800000f8 / 4 / 1000);

    wave = (f32)(ms % period);
    wave = (f32)sin((f64)(3.14159274f * (wave / (f32)(s32)period)));
    {
        f32 amp = tutorialArrowBob->amplitude;
        f32 d = amp * wave - 0.5f * amp;
        f32 ox = d * nx + tutorialArrowBob->baseX;
        f32 oy = d * ny + tutorialArrowBob->baseY;
        *(f32*)((u8*)arrow + 0x40) = ox;
        *(f32*)((u8*)arrow + 0x44) = oy;
    }
}
