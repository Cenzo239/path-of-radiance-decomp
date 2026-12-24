#include <dolphin/types.h>
#include "game/record/battle_sub_proc_node.h"
#include "game/render/fog_clear_colour.h"
#include "game/render/texture_edge_outline.h"
#include "game/model/GCamera.h"
#include "game/render/display_copy_texture.h"
#include "game/render/quad_draw_coloured.h"
#include "game/script/node_system.h"

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
extern void fn_800E8BF8(void*, Vec3, Vec3, u32, f32);
#include "game/alloc.h"
extern void fn_801C7604(void*);

extern void CARDGetSerialNo(s32, long long*);
extern long long OSGetTime(void);
extern u32 fn_80055D94(s32);
extern u32 lbl_8036B3E8;
}

extern u8 lbl_802981D0[];

extern "C" {

#pragma dont_inline on

void fn_801C7604(void* ignored) {
    fn_80067EDC(0);
    fn_80059A4C((s32)0, (s32)0, 0x260, 0x1c0);
    fn_80067984(0);
}

void fn_801C7644(void* texture) {
    u32 tint = lbl_8036B3E8;

    fn_80067EDC(0);
    if (fn_80055D94(0x80) == 0) {
        fn_800599D0(0, 0, 0x260, 0x1c0, texture);
        fn_8005956C(0.0f, 0, 0, 0x260, 0x1c0, 1, &tint, texture);
    }
    fn_80059C2C(0, 0, 0x260, 0x1c0, (const u8*)(0));
    fn_80067984(0);
}

void fn_801C76E8(void) {
    BattleSubProcNode* screen = (BattleSubProcNode*)(((void*)fn_8000C0C0(lbl_802981D0)));
    u32* state = (screen == 0) ? 0 : (u32*)screen->scene;

    if (state != 0) {
        fn_80067708(3, 0, fn_801C7598, (void*)(0));
        fn_80067708(1, 4, fn_801C7644, (void*)(*state));
        fn_80067708(2, 0, fn_801C7604, (void*)(0));
    }
}

void fn_801C777C(void) {
    fn_8000BF00((u32)lbl_802981D0);
}

void fn_801C77A4(void) {
    ((void*)fn_8000CAF0(lbl_802981D0, 4));
}

}

namespace _merged_fn_801E7898 {
extern "C" {
extern void CARDGetSerialNo(s32, long long*);
extern long long OSGetTime(void);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
