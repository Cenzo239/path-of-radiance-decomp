#pragma force_active on
#include <dolphin/types.h>
#include "game/record/status_box_fields.h"
#include "game/record/bases_manage_node.h"
#include "game/menu/pane_caption_from_id.h"
#include "game/menu/pane_children.h"
#include "game/menu/pane_find_child_alt.h"
#include "game/bases/bonus_experience_panel.h"
#include "game/unit/unit_class_change_preview_and_exp_award.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
#include "game/alloc.h"
#include "game/battle_record.h"
#include "game/action_record.h"
#include "game/game_data_record.h"

s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern GameData lbl_80330708;
extern const u8 lbl_8027C698[];
extern ActionData lbl_802EF4C8;
extern Battle lbl_80330EAC;

extern "C" {

#pragma dont_inline on

void fn_801BCCC4(BasesManageNode* basesManage) {
    void* owner;
    s32 had;
    StatusBoxFields* unit;
    void* pane;

    fn_801658DC(fn_8013FF94(basesManage, 0x80, 0), (u8*)lbl_8027C698 + 0x1ce);
    unit = (StatusBoxFields*)basesManage->statusBox;
    owner = (void*)lbl_802EF4C8.actor;
    had = lbl_80330708.bonusExp;
    lbl_80330708.bonusExp = had - fn_8017D52C(unit, (s32)unit->points);
    fn_80034A8C((u8*)&lbl_80330EAC, owner, (u32)(u8)unit->points, basesManage, 0);
    lbl_80330708.battleExp = 0;
    if ((pane = fn_8013FF94(basesManage, -0x1000, 0)) != 0) {
        fn_8014004C(basesManage, pane);
    }
}

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
