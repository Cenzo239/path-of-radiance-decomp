#include <dolphin/types.h>
#include "game/ui/rect_node.h"
#include "game/script/node_system.h"

#include "game/alloc.h"
#include "game/record/tutorial_arrow_bob_node.h"

extern u8 lbl_802905C0[];

#pragma dont_inline on

extern "C" void fn_80128160(void* name, u32 period, s32 amplitude) {
    void* h = fn_801090C0(name);
    if (h != 0) {
        TutorialArrowBobNode* o = (TutorialArrowBobNode*)(((void*)fn_8000CAF0(lbl_802905C0, (s32)h)));
        o->period = period;
        o->amplitude = (f32)amplitude;
        o->dirX = 3.0f;
        o->dirY = (-3.0f);
    }
}

extern "C" void fn_801281E4(void* name, u32 period, s32 amplitude) {
    void* h = fn_801090C0(name);
    if (h != 0) {
        TutorialArrowBobNode* o = (TutorialArrowBobNode*)(((void*)fn_8000CAF0(lbl_802905C0, (s32)h)));
        o->period = period;
        o->amplitude = (f32)amplitude;
        o->dirX = (-1.0f);
        o->dirY = 0.0f;
    }
}

extern "C" void fn_80128268(void* name, u32 period, s32 amplitude) {
    void* h = fn_801090C0(name);
    if (h != 0) {
        TutorialArrowBobNode* o = (TutorialArrowBobNode*)(((void*)fn_8000CAF0(lbl_802905C0, (s32)h)));
        f32 c = 3.0f;
        o->period = period;
        o->amplitude = (f32)amplitude;
        o->dirX = c;
        o->dirY = c;
    }
}
