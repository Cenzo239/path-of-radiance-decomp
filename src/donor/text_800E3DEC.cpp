#pragma force_active on
#include <dolphin/types.h>
#include "sdk/msl/msl_c/string_strlen.h"
#include "game/battle/obj_ptr_vector_append.h"
#include "game/battle/window_effect_ctor.h"
#include "game/system/str_assign_buffer.h"
#include "game/system/str_dtor.h"
#include "game/system/str_from_c_string.h"
#include "game/class/ptr_vector_pane.h"

struct TableReaderValue {
    u32 w[8];
};

extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
#include "game/record/scene_button_fields.h"
#include "game/record/ptr_vector_fields.h"

extern u8 lbl_80271F28[];
extern u8 lbl_8028E0E8[];

extern "C" TableReaderValue fn_800C8DCC(void* tableReader, void* name);

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

#pragma opt_common_subs off
#pragma dont_inline off
extern "C" void* fn_800E3DEC(SceneButtonFields* sceneButton, void* owner, void* config) {
    u8 buf[12];
    u8 slot[4];
    void* obj;

    fn_800E4688(sceneButton, owner, config);
    sceneButton->vtable = (void*)lbl_8028E0E8;
    sceneButton->caption[0] = 0;
    sceneButton->caption[1] = 0;
    sceneButton->caption[2] = 0;
    sceneButton->caption[1] = 0;
    if (sceneButton->width == 0) {
        sceneButton->width = 0x80;
    }
    if (sceneButton->height == 0) {
        sceneButton->height = 0x80;
    }

    obj = ((SceneRowPane*)owner)->findFirst((u8*)lbl_80271F28 + 0x12, (u8*)lbl_80271F28 + 0x1a);
    sceneButton->parent = obj;
    fn_800E4550(sceneButton->parent, sceneButton);
    fn_800C96F8((u8*)sceneButton + 0x1c, (u8*)lbl_80271F28 + 0x1a,
                strlen((char*)((u8*)lbl_80271F28 + 0x1a)));

    fn_800C9ABC(buf, (u8*)lbl_80271F28 + 0x22, slot);
    const TableReaderValue& name = fn_800C8DCC(config, buf);
    int len = strlen((char*)&name);
    fn_800C96F8((u8*)sceneButton + 0xac, (void*)&name, len);
    fn_800C9A60(buf, -1);

    sceneButton->originX = sceneButton->startX;
    sceneButton->originY = sceneButton->startY;
    sceneButton->captionX = 0x10;
    sceneButton->captionY = 1;
    return sceneButton;
}
#pragma opt_common_subs reset

#pragma dont_inline on

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
