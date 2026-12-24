#pragma force_active on
#include <dolphin/types.h>
#include "game/record/menu_node_fields.h"

#include "game/alloc.h"

extern u8 lbl_80291FF8[];
extern u8 __vt__10ScrollPane[];
extern u8 lbl_80294BD0[];
struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();

#pragma dont_inline off

static inline void* scrollPaneDtorBody(MenuNodeFields* menuNodeFields) {
    if (menuNodeFields != 0)
        menuNodeFields->vtable = (void*)__vt__10ScrollPane;
    return menuNodeFields;
}

static inline void* shopConfirmWindowDtorBody(MenuNodeFields* menuNodeFields) {
    if (menuNodeFields != 0) {
        menuNodeFields->vtable = (void*)lbl_80291FF8;
        scrollPaneDtorBody((MenuNodeFields*)(menuNodeFields));
    }
    return menuNodeFields;
}

extern "C" void* fn_80175C34(MenuNodeFields* menuNode, s16 deleteFlag) {
    if (menuNode != 0) {
        menuNode->vtable = (void*)lbl_80294BD0;
        shopConfirmWindowDtorBody(menuNode);
        if ((s16)deleteFlag > 0)
            gameFree(menuNode);
    }
    return menuNode;
}
