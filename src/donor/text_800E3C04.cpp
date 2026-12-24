#pragma force_active on
#include <dolphin/types.h>
#include "game/battle/scene_class_find.h"
#include "game/system/str_dtor.h"
#include "game/system/str_from_c_string.h"

extern "C" void fn_800E3040(void* sceneTexture, void* drawArg, s32 cellIndex, s32 x, s32 y, s32 depth, s32 width, s32 height, s32 c0, s32 c1, s32 c2, s32 c3, s32 page);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
#include "game/class/scene_panel.h"
#include "game/record/scene_button_fields.h"
#include "game/record/ptr_vector_fields.h"

extern f32 lbl_80369F30;

extern u8 lbl_80271F28[];

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" void fn_800E3040(void* sceneTexture, void* drawArg, s32 cellIndex, s32 x, s32 y, s32 depth, s32 width,
                            s32 height, s32 c0, s32 c1, s32 c2, s32 c3, s32 page);

extern "C" void fn_800E3C04(void* self, void* drawArg) {
    u8 head[12];
    u8 body[12];
    u8 tail[12];
    u8 a0[4];
    u8 a1[4];
    u8 a2[4];
    s32 alpha;
    void* font;
    void* text;

    alpha = 0x80;
    font = *(void**)self;
    if (((SceneButtonFields*)self)->active != 0) {
        alpha = 0xff;
    }
    ((SceneSubObject*)self)
        ->drawText(((SceneButtonFields*)self)->x + ((SceneButtonFields*)self)->captionX,
               ((SceneButtonFields*)self)->y + ((SceneButtonFields*)self)->captionY, (u8*)self + 0xac, 1, 0xff,
               lbl_80369F30);
    fn_800C9ABC(head, lbl_80271F28, a0);
    text = fn_800E7FB4(font, head);
    fn_800C9A60(head, -1);
    fn_800E3040(text, drawArg, 3, ((SceneButtonFields*)self)->x + ((SceneButtonFields*)self)->width - 0x14,
                ((SceneButtonFields*)self)->y, ((SceneButtonFields*)self)->layer, 0x10, 0x10, 0xff, 0xff,
                0xff, 0xff, 0);
    fn_800C9ABC(body, (u8*)lbl_80271F28 + 0x6, a1);
    text = fn_800E7FB4(font, body);
    fn_800C9A60(body, -1);
    fn_800E3040(text, drawArg, 0, ((SceneButtonFields*)self)->x, ((SceneButtonFields*)self)->y,
                ((SceneButtonFields*)self)->layer, ((SceneButtonFields*)self)->width, 0x10, alpha, alpha,
                alpha, 0xff, 0);
    fn_800C9ABC(tail, (u8*)lbl_80271F28 + 0xb, a2);
    text = fn_800E7FB4(font, tail);
    fn_800C9A60(tail, -1);
    fn_800E3040(text, drawArg, 0, ((SceneButtonFields*)self)->x, ((SceneButtonFields*)self)->y,
                ((SceneButtonFields*)self)->layer, ((SceneButtonFields*)self)->width, ((SceneButtonFields*)self)->height,
                0xff, 0xff, 0xff, 0xff, 0);
}

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
