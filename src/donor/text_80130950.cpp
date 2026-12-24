#pragma force_active on
#include <dolphin/types.h>
#include "game/menu/unit_list_clip.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/ui/icon_sheet_draw_default_colour.h"
#include "game/render/Prim2D_state.h"
#include "game/unit/skill_flags.h"

#include "game/alloc.h"
#include "game/record/skill_record.h"

extern u8 lbl_802F0350[];

#pragma opt_loop_invariants off
#pragma dont_inline on
extern "C" void fn_80130950(void* self, void* entryRef, f32 x, f32 y) {
    s32 v;
    void* obj;
    s32 i;
    fn_8000A258();
    fn_80009D74(x, y, 300.0f, 1.0f);
    fn_80009BC0((u32)(fn_80130920), 0);
    fn_80009B8C(0xff);
    fn_8000A248();
    obj = *(void**)entryRef;
    v = 0x102;
    for (i = 0; i < 0x62; i++) {
        SkillRecord* e = (SkillRecord*)(fn_80105C5C((u32*)((u8*)obj + 0x1bc), (u8)i));
        if (e != 0 && e->icon != 0) {
            fn_8005AC24(lbl_802F0350, v, 0, e->icon);
            v += 0x20;
        }
    }
}
#pragma opt_loop_invariants reset
