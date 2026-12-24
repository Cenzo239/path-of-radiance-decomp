#pragma force_active on
#include <dolphin/types.h>
#include "game/battle/scene_tween.h"

extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"

extern f32 lbl_80369F78;

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" void fn_800E8BF8(u8* track, f32* position, f32* rotation, s32 frames, f32 x) {
    f32 zero = lbl_80369F78;
    f32 px = position[0];

    if (zero != px || zero != position[1] || zero != position[2]) {
        fn_800DF44C(track + 0x134, px, position[1], position[2], frames);
    }
    fn_800DF44C(track + 0x194, rotation[0], rotation[1], rotation[2], frames);
    fn_800DF44C(track + 0x254, x, lbl_80369F78, lbl_80369F78, frames);
    fn_800DF41C(track + 0x134, track + 0xf0, track + 0xf4,
                *(f32*)(track + 0xf8));
    fn_800DF41C(track + 0x194, track + 0x54, track + 0x58,
                *(f32*)(track + 0x5c));
    fn_800DF410(track + 0x254, track + 0x104);
}

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
