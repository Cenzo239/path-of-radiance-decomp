#pragma force_active on
#include <dolphin/types.h>
#include "sdk/msl/msl_c/string_strlen.h"
#include "game/battle/scene_effect_node.h"
#include "game/battle/scene_layer_id.h"
#include "game/system/ptr_vector.h"
#include "game/system/str_data.h"
#include "game/system/str_dtor.h"
#include "game/system/std_string_compare_and_fill_replace.h"

struct SceneMemberHead {
    u8 pad[0x40];
};

extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
#include "game/class/ptr_vector_pane.h"

extern u8 lbl_80272230[];

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

#pragma push
#pragma dont_inline off

static inline s32 strCompareC(u32* str, const u8* text) {
    u32 n = strlen((const char*)text);
    return fn_800C9400(str, 0, str[0], (void*)text, n);
}
#pragma pop

struct SceneMember : SceneMemberHead {
    virtual void update();
    virtual void rebuildTransformNop();
    virtual void applyPlacementNop();
    virtual void draw(void*);
    virtual ~SceneMember();
};

#pragma opt_common_subs off
#pragma dont_inline off
extern "C" void fn_800E81A0(void* pane, void* node) {
    u8 tag[12];
    u8 name[12];
    s32 cmp;
    void* entry = node;

    if (node == 0) {
        return;
    }
    fn_800DF700(tag, node);
    cmp = strCompareC((u32*)(tag), (const u8*)((u8*)lbl_80272230 + 0x6));
    fn_800C9A60(tag, -1);
    if (cmp == 0) {
        fn_800DF6DC(name, node);
        entry = ((SceneRowPane*)pane)->findFirst((u8*)lbl_80272230 + 0x6, fn_800C93EC(name));
        fn_800C9A60(name, -1);
        if (entry == 0) {
            entry = node;
        } else {
            delete (SceneMember*)node;
            return;
        }
        if ((s32)fn_800DC018((SceneMapCursorFields*)entry) == -1) {
            fn_800DC010((SceneMapCursorFields*)entry, (*(u32*)((u8*)pane + 0x20))++);
        }
    }
    fn_800DFFB8(pane, entry);
}
#pragma opt_common_subs reset

#pragma opt_common_subs reset

#pragma dont_inline on

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
