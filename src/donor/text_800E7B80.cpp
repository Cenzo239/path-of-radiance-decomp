#pragma force_active on
#include <dolphin/types.h>
#include "game/camera/scene_camera_track_enable.h"
#include "game/battle/scene_effect_node.h"
#include "game/system/ptr_vector.h"
#include "game/system/str_dtor.h"
#include "game/system/std_string_compare_and_fill_replace.h"
#include "game/class/ptr_vector_pane.h"

extern "C" s32 fn_800E7B80(void*, void*);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"

extern u8 lbl_80272230[];

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" s32 fn_800E7B80(void* pane, void* trackName) {
    u8 it[20];
    u8 name[12];
    u8 hit;
    s32 count;
    u32 len;
    void* item;
    s32 i;

    fn_800E01C8(it);
    count = ((SceneRowPane*)pane)->collectMatching(it, (u8*)lbl_80272230 + 0x16, 0);
    len = *(u32*)trackName;
    for (i = 0; i < count; i++) {
        item = fn_800DFFF4((PtrVectorFields*)it, i);
        fn_800DF6DC(name, item);
        hit = 0;
        if (*(u32*)name == len) {
            if (fn_800C9400(name, 0, *(u32*)name, *(void**)((u8*)trackName + 0x8), len) == 0) {
                hit = 1;
            }
        }
        fn_800C9A60(name, -1);
        if (hit) {
            fn_800E9050((SceneCameraTrackFields*)item);
        } else {
            fn_800E9044((SceneCameraTrackFields*)item);
        }
    }
    fn_800E0140(it, -1);
    return 1;
}

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
