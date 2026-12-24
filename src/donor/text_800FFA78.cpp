#pragma force_active on
#include <dolphin/types.h>
#include "game/phase.h"
#include "game/map/map_unit_actions.h"

extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
#include "game/action_record.h"
#include "game/game_data_record.h"

extern u8 lbl_802CA518[];
extern ActionData lbl_802EF4C8;
extern GameData lbl_80330708;

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));

static inline void* cursorUnit(void) {
    return (void*)lbl_802EF4C8.actor;
}

extern "C" void fn_800FFA78(void* node) {
    void* self = cursorUnit();

    if (fogOfWarOn() && lbl_80330708.phase == 1) {
        s32 col = (s8)lbl_802EF4C8.destCol;
        s32 row = (s8)lbl_802EF4C8.destRow;
        if (lbl_802CA518[col + (row << 6) + 0x200d] == 0) {
            return;
        }
    }
    fn_801848D8(self, (s32)*(f32*)((u8*)node + 0x30),
                (s32)*(f32*)((u8*)node + 0x34), 0x10, node);
}
