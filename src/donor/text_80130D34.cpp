#pragma force_active on
#include <dolphin/types.h>
#include "game/record/unit_list_page_fields.h"
#include "game/menu/unit_list_clip.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/render/gfx_state_load_texture.h"
#include "game/render/Prim2D_state.h"

extern "C" void fn_8001003C(s32, s32, s32, s32, s32, f32, f32, void*, ...);
#include "game/alloc.h"
#include "game/class/unit_list_class_anim_column.h"

#pragma dont_inline on

extern "C" void fn_80130D34(void* unitListClassAnimColumn, void* entry, u8 colour, f32 baseX, f32 y, s32 column) {
    void* vr = ((UnitListClassAnimColumn*)unitListClassAnimColumn)->cellText(entry, column);
    f32 x = baseX + (f32)((s16*)((u8*)unitListClassAnimColumn + 0x24))[column];
    if (vr != 0) {
        fn_8000A258();
        fn_80009D74(x, y, 300.0f, 1.0f);
        fn_8000A174((u32*)(0), 0x13);
        fn_80009B8C(0xff);
        fn_80009BC0((u32)(fn_80130920), 0);
        fn_8000A248();
        fn_8001003C(0, 0, colour, 1, 0, 1.0f, 0.0f, vr);
    }
}
