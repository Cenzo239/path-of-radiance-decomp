#pragma force_active on
#include <dolphin/types.h>
#include "game/map/map_background_draw.h"
#include "game/model/GCamera.h"
#include "sdk/dolphin/os/OSCache.h"
#include "sdk/msl/msl_c/math_and_extras.h"

extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
#include "game/record/map_shader_node.h"

extern u32 lbl_803678DC;
extern u32 lbl_803678E0;
extern const f32 lbl_80369F90;
extern const f64 lbl_80369F98;
extern const f32 lbl_80369FA0;
extern const f32 lbl_80369FA4;
extern const f32 lbl_80369FAC;

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

#pragma dont_inline off
struct RippleTexel {
    u8 luma;
    u8 chroma;
};

static inline f32 rippleTurn(f32 phase, f32 offset) { return lbl_80369F98 * (phase + offset); }

#pragma opt_propagation off
#pragma fp_contract off
extern "C" void fn_800EE4D0(MapShaderNode* mapShader) {
    s32 i;
    u8* live;
    RippleTexel* spare;
    s32 slot;
    f32 sample;
    f32 base;
    RippleTexel* t0;
    RippleTexel* t1;
    RippleTexel* t2;
    RippleTexel* t3;
    s32 o0;
    s32 o2;
    s32 o1;
    s32 o3;

    live = (u8*)lbl_803678DC;
    if (live != 0) {
        spare = (RippleTexel*)lbl_803678E0;
        base = (f32)mapShader->frame * lbl_80369F90;

        for (i = 0; i < 0x10; i++) {
            sample = lbl_80369FA4 * (f32)sin(rippleTurn((f32)i * lbl_80369FA0, base));
            sample = 128.0f + sample;
            slot = (i & 3) * 4 + (i >> 2) * 16;
            o0 = (slot + 0) * 2;
            o1 = (slot + 1) * 2;
            o2 = (slot + 2) * 2;
            o3 = (slot + 3) * 2;
            t0 = (RippleTexel*)((u8*)spare + o0);
            t1 = (RippleTexel*)((u8*)spare + o1);
            t2 = (RippleTexel*)((u8*)spare + o2);
            t3 = (RippleTexel*)((u8*)spare + o3);
            t0->luma = (u8)sample;
            t0->chroma = 0x80;
            t1->luma = (u8)sample;
            t1->chroma = 0x80;
            t2->luma = (u8)sample;
            t2->chroma = 0x80;
            t3->luma = (u8)sample;
            t3->chroma = 0x80;
        }
        DCFlushRange(spare, 0x80);
        lbl_803678E0 = (u32)live;
        lbl_803678DC = (u32)spare;
    }
    if (mapShader->reflection != 0) {
        fn_80067708(3, 1, (void*)fn_800F047C, 0);
    }
    mapShader->frame = mapShader->frame + 1;
    mapShader->phase = mapShader->phase + lbl_80369FAC;
}
#pragma fp_contract reset
#pragma opt_propagation reset

#pragma dont_inline on

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
