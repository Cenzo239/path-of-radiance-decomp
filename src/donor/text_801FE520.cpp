#pragma force_active on
#include <dolphin/types.h>
#include "game/record/progressive_message_node.h"
#include <dolphin/gxdata.h>
#include "game/movie/ui_draw_window_frame.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"

struct Tint {
    Tint() {}
    u8 v[4];
};

extern "C" {

#pragma dont_inline on
#include "game/alloc.h"
extern "C" f32 lbl_8036BB58;
extern "C" void* fn_8000E0E4(void*);
extern "C" s32 fn_80010B78(void*, f32, s32);
extern "C" s32 fn_800102BC(s32, f32);
extern "C" void fn_80009B80(s32);
extern "C" void fn_80009C0C(f32);
extern "C" f32 fn_800067BC(s32 a, f32 b, f32 c, f32 d, f32 e);
extern "C" void fn_80009C20(f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h);
extern "C" void fn_80009B8C(s32 v);
extern "C" void fn_8001003C(s32 a, s32 b, s32 c, s32 d, s32 e, f32, f32, void* f, ...);
extern "C" const u32 lbl_8036BB54;
extern "C" const f32 lbl_8036BB5C;
extern "C" const f32 lbl_8036BB60;
extern "C" const f32 lbl_8036BB64;
extern "C" const f32 lbl_8036BB68;
extern "C" const f32 lbl_8036BB6C;
extern "C" void fn_8000A174(s32, s32);
extern "C" void fn_800072B0(Tint, Tint, Tint, Tint);
extern "C" f32 lbl_8036BB58;
s32 DVDCancelAsync(void*, void (*)(s32, void*));

extern "C" void fn_801FE520(ProgressiveMessageNode* self);
extern "C" void fn_801FE5B0(ProgressiveMessageNode* node);
extern "C" s32 DVDCancelAsync(void* block, void (*cb)(s32, void*));

void fn_801FE520(ProgressiveMessageNode* self) {
    s16 wide;
    s16 high;

    wide = (s16)fn_80010B78(fn_8000E0E4((void*)self->message), lbl_8036BB58, -1);
    high = (s16)fn_800102BC(-1, lbl_8036BB58);
    self->width = wide + 0x20;
    self->height = high + 0x40;
    self->x =
        (s16)((0x260 - self->width) >> 1);
    self->y =
        (s16)((0x1c0 - self->height) >> 1);
    self->depth = 0xa;
}

#pragma dont_inline off

static inline f32 panelFade(ProgressiveMessageNode* self) {
    s32 step = (s32)self->node.wait + 1;
    f32 fade = *(f32*)&lbl_8036BB58;

    switch ((s32)self->phase) {
    case 0:
        fade = (f32)(s32)(5 - step) / lbl_8036BB5C;
        break;
    case 2:
        fade = (f32)(s32)step / lbl_8036BB5C;
        break;
    }
    return fade;
}

void fn_801FE5B0(ProgressiveMessageNode* node) {
    ProgressiveMessageNode* self = node;
    u32 tint;
    f32 scale;

    scale = fn_800067BC(5, lbl_8036BB60, lbl_8036BB58, panelFade(self), lbl_8036BB58);
    fn_8000A258();
    fn_80009C20((f32)(s32)self->x, (f32)(s32)self->y,
                (f32)(s32)self->depth,
                (f32)(s32)(self->width >> 1),
                (f32)(s32)(self->height >> 1), scale, scale, lbl_8036BB60);

    fn_80009B8C((s32)(lbl_8036BB64 * panelFade(self)));
    fn_80009B80(0x80);
    fn_8000A248();

    tint = lbl_8036BB54;
    fn_801FE84C(0, 0, self->width, self->height, &tint);

    fn_8000A258();
    fn_80009C0C(lbl_8036BB68);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    fn_8001003C(0x10, 0x20, 1, 1, 0, lbl_8036BB58, lbl_8036BB60, fn_8000E0E4((void*)self->message));
    fn_8000A258();
    fn_80009C0C(lbl_8036BB6C);
    fn_8000A248();
}

#pragma dont_inline on

}
