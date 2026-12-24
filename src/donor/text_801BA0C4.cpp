#pragma force_active on
#include <dolphin/types.h>
#include "game/record/skill_record.h"
#include "game/record/bases_manage_node.h"
#include "game/record/ui_frame_fields.h"
#include "game/bases/skill_list_anim_step3.h"
#include "game/unit/skill_teach_requirements_met.h"
#include "game/menu/row_marker_create.h"

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {

extern void* fn_80019DF0(s32);
extern void* fn_8013FF94(void*, s32, s32);
extern void fn_800E8BF8(void*, Vec3, Vec3, u32, f32);
#include "game/alloc.h"
#include "game/unit_record.h"
#include "game/action_record.h"
extern u32 fn_8017BD58(void*);

extern void fn_8000C070(void*, u32);
extern void CARDGetSerialNo(s32, long long*);
extern long long OSGetTime(void);
}

extern ActionData lbl_802EF4C8;

extern "C" {

#pragma dont_inline on

void fn_801BA0C4(BasesManageNode* basesManageNode) {
    BasesManageNode* self = basesManageNode;
    Unit* unit;
    u8 waiting;
    s32 cap;
    UiFrameFields* name;
    UiFrameFields* text;
    s32 i;
    s16 textPos[2];
    s16 namePos[2];

    name = (UiFrameFields*)((u8*)fn_8013FF94(basesManageNode, 0x82, 0));
    text = (UiFrameFields*)((u8*)fn_8013FF94(basesManageNode, 0x108, 0));
    {
        s16 top = text->top;

        textPos[0] = 0x260;
        textPos[1] = top;
    }
    fn_80140258(basesManageNode, text, textPos, (void*)(0));
    unit = lbl_802EF4C8.actor;
    if (fn_8017BD58(self->skillList) >= 5) {
        waiting = 1;
    } else {
        cap = *(u8*)(unit->job + 0x40);
        if (cap <= fn_8017C3C8(unit)) {
            waiting = 1;
        } else {
            waiting = 1;
            for (i = 0; i < 0x62; i++) {
                SkillRecord* skill = (SkillRecord*)((u8*)fn_80019DF0((u8)i));

                if (skill->icon != 0 && (u8)fn_801058C4(skill, unit) != 0) {
                    waiting = 0;
                    break;
                }
            }
        }
    }
    if (waiting != 0) {
        namePos[0] = name->left;
        namePos[1] = -0x3a;
        fn_80140258(basesManageNode, name, namePos, (void*)(0));
        fn_8000C070(basesManageNode, 0x11);
    } else {
        f32 flat = 1.0f;

        name->shade = flat;
        text->shade = flat;
    }
}

}

namespace _merged_fn_801E7898 {
extern "C" {
extern void CARDGetSerialNo(s32, long long*);
extern long long OSGetTime(void);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
