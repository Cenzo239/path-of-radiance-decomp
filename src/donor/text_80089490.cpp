#include <dolphin/types.h>
#include "game/record/wipe_node.h"
#include "game/record/flash_node.h"
#include "game/version.h"
#include "game/node_record.h"
typedef struct Node Node;
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/gfx_set_quad_rect.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/render/flash_update.h"
#include "game/render/force_fade_step.h"
#include "game/render/screen_fade_cover.h"
#include "game/render/shutter_wipe.h"
#include "game/render/timed_wipe.h"
#include "game/render/transition_start.h"
#include "game/system/pause.h"
#include "game/ui/pause_capture_buffer_alloc.h"
#include "game/render/gfx_state_load_texture.h"

extern "C" void fn_8000A408(Node* node);
extern "C" void* fn_8000BF00(void* key);
extern "C" void fn_80089490(Node* node);
extern "C" void* fn_8000CAF0(void* descriptor, u32 target);

extern u32 lbl_803674E0;
extern u32 lbl_803674E4;
extern u32 lbl_803674E8;
extern u32 lbl_803674EC;

extern u8 lbl_8026CC58[];

#pragma dont_inline on

extern "C" {
extern u8 lbl_8026CC5F[];
extern u8 lbl_8026CC67[];
extern u8 lbl_8026CC6E[];
extern u8 lbl_8026CC7A[];
void fn_80089554(void);
void fn_80088FFC(void* self);
void fn_80088F8C(void* self);

  u32 lbl_80289950[6] = {
    0x00002003,
    (u32)lbl_8026CC58,
    0x54911001,
    0x0000201A,
    (u32)fn_8008A5AC,
    0x00000000,
};

  u32 s_flashNodeScript[6] = {
    0x00002003,
    (u32)lbl_8026CC5F,
    0x54911001,
    0x0000201A,
    (u32)fn_80089FA8,
    0x00000000,
};

  u32 s_wipeNodeScript[6] = {
    0x00002003,
    (u32)lbl_8026CC67,
    0x54911001,
    0x0000201A,
    (u32)fn_80089A28,
    0x00000000,
};

  u32 lbl_80289998[4] = {
    0x0000100A,
    0x0000200F,
    (u32)fn_800898E4,
    0x00000000,
};

  u32 s_forceFadeNodeScript[6] = {
    0x00002003,
    (u32)lbl_8026CC6E,
    0x54911001,
    0x0000201A,
    (u32)fn_80089680,
    0x00000000,
};

  u32 lbl_802899C0[3] = {
    0x0000201A,
    (u32)fn_80089554,
    0x00000000,
};

  u32 lbl_802899CC[18] = {
    0x00002003,
    (u32)lbl_8026CC7A,
    0x54911001,
    0x00002004,
    (u32)fn_800893E0,
    0x0000200F,
    (u32)fn_800892E8,
    0x0000100A,
    0x0000200F,
    (u32)fn_80089460,
    0x0000100A,
    0x00002005,
    (u32)fn_80088FFC,
    0x0006101B,
    0x0000201A,
    (u32)fn_80088F8C,
    0x0000100B,
    0x00000000,
};

}

#pragma dont_inline on
extern "C" void fn_80088F8C(void* self);
#pragma dont_inline on
extern "C" void fn_80088FFC(void* self);
#pragma dont_inline on

#pragma dont_inline on
extern "C" void fn_80089490(Node* node) {
    void* script;

    if (node->marker == 0x7b)
        return;
    script = *(void**)node;
    if (script == lbl_802899CC)
        return;
    if (script == lbl_80289950)
        return;
    if (script == s_forceFadeNodeScript)
        return;
    if (script == lbl_80289998)
        return;
    fn_8000A408(node);
}
#pragma dont_inline on

extern "C" s32 fn_800894F8(void) {
    fn_8000BF00(lbl_802899C0);
    return 0x1;
}
#pragma dont_inline on

extern "C" s32 fn_80089524(void) {
    fn_8000CAF0(lbl_802899C0, 0x4);
    return 0x1;
}
#pragma dont_inline on

extern "C" void fn_80089554(void) {
    fn_8000A258();
    fn_80009D74(0.0f, 0.0f, 0.0f, 1.0f);
    fn_8000A174((u32*)(0), 0x800);
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8(0.0f, 0.0f, 608.0f, 448.0f);
    fn_80007884();
}
#pragma dont_inline on

extern "C" void fn_800895B8(void) {
    void* flash;
    void* wipe;

    lbl_803674E0 = (u32)fn_8000CAF0(lbl_80289950, 7);
    lbl_803674E4 = (u32)fn_8000CAF0(s_forceFadeNodeScript, 7);
    flash = fn_8000CAF0(s_flashNodeScript, 7);
    lbl_803674E8 = (u32)flash;
    ((FlashNode*)flash)->state = 0;
    wipe = fn_8000CAF0(s_wipeNodeScript, 7);
    lbl_803674EC = (u32)wipe;
    ((WipeNode*)wipe)->state = 0;
}
#pragma dont_inline on
extern "C" s32 fn_800894F8(void);
#pragma dont_inline on
extern "C" s32 fn_80089524(void);
#pragma dont_inline on
extern "C" void fn_80089554(void);
#pragma dont_inline on
extern "C" void fn_800895B8(void);
#pragma dont_inline on

#pragma dont_inline off
