#pragma force_active on
#include <dolphin/types.h>
#include "sdk/msl/msl_c/string_strlen.h"
#include "game/battle/window_effect_ctor.h"
#include "game/system/str_assign_buffer.h"
#include "game/system/str_dtor.h"
#include "game/system/str_from_c_string.h"

struct TableReaderValue {
    u32 w[8];
};

extern "C" void* fn_800E88A8(void*, void*, void*);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
#include "game/record/scene_button_fields.h"
#include "game/record/ptr_vector_fields.h"

extern u8 lbl_802723E8[];
extern u8 lbl_8028E250[];

extern "C" TableReaderValue fn_800C8DCC(void* tableReader, void* name);

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

#pragma opt_common_subs off
extern "C" void* fn_800E88A8(void* self, void* owner, void* config) {
    u8 nameA[12];
    u8 nameB[12];
    u8 slotA[4];
    u8 slotB[4];

    fn_800E4688(self, owner, config);
    ((SceneButtonFields*)self)->vtable = (void*)lbl_8028E250;
    ((SceneButtonFields*)self)->caption[0] = 0;
    ((SceneButtonFields*)self)->caption[1] = 0;
    ((SceneButtonFields*)self)->caption[2] = 0;
    ((SceneButtonFields*)self)->caption[1] = 0;
    if (((SceneButtonFields*)self)->width == 0) {
        ((SceneButtonFields*)self)->width = 0x40;
    }
    if (((SceneButtonFields*)self)->height == 0) {
        ((SceneButtonFields*)self)->height = 0x20;
    }
    ((SceneButtonFields*)self)->captionX = 6;
    ((SceneButtonFields*)self)->captionY = ((SceneButtonFields*)self)->height / 2 - 8;
    fn_800C9ABC(nameA, (u8*)lbl_802723E8 + 0x7, slotA);
    {
        const TableReaderValue& text = fn_800C8DCC(config, nameA);
        fn_800C96F8((u8*)self + 0xac, (void*)text.w,
                    strlen((char*)text.w));
    }
    fn_800C9A60(nameA, -1);
    fn_800C9ABC(nameB, (u8*)lbl_802723E8 + 0xc, slotB);
    ((SceneButtonFields*)self)->current = (fn_800C8DCC(config, nameB).w[0] != 0);
    fn_800C9A60(nameB, -1);
    return self;
}
#pragma opt_common_subs reset

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
