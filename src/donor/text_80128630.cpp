#include <dolphin/types.h>
#include "sdk/dolphin/os/OSTime_get_time.h"
#include "sdk/msl/msl_c/math_and_extras.h"

#include "game/alloc.h"
#include "game/record/tutorial_arrow_bob_node.h"

#pragma dont_inline on

extern "C" void fn_80128630(TutorialArrowBobNode* tutorialArrowBob) {
    void* arrow = (void*)tutorialArrowBob->node.parent;
    u32 ms;
    u32 period;
    f32 wave;
    ms = OSGetTick();
    period = tutorialArrowBob->period;
    ms = ms / (*(u32*)0x800000f8 / 4 / 1000);
    wave = (f32)(ms % period);
    wave = (f32)sin((f64)(3.14159274f * (wave / (f32)(s32)period)));
    {
        f32 base = tutorialArrowBob->baseY;
        f32 off = tutorialArrowBob->amplitude * wave;
        f32 y = base + off;
        *(f32*)((u8*)arrow + 0x40) = tutorialArrowBob->baseX;
        *(f32*)((u8*)arrow + 0x44) = y;
    }
}
