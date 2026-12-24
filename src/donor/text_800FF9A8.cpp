#pragma force_active on
#include <dolphin/types.h>
#include "game/phase.h"
#include "game/map/map_cursor_set_world_pos.h"
#include "game/script/node_system.h"

extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
#include "game/game_data_record.h"

extern u8 lbl_802CA518[];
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

extern "C" void fn_800FF9A8(void* node) {
    if (fogOfWarOn() && lbl_80330708.phase == 1) {
        s32 col = (s8)(s32)*(f32*)((u8*)node + 0x30);
        s32 row = (s8)(s32)*(f32*)((u8*)node + 0x34);
        if (lbl_802CA518[col + (row << 6) + 0x200d] == 0) {
            fn_8000C070((u8*)node, 0x63);
            return;
        }
    }
    fn_8014CBD8((GameData*)(&lbl_80330708), *(f32*)((u8*)node + 0x30),
                *(f32*)((u8*)node + 0x34));
}
