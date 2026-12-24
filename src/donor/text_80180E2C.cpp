#include <dolphin/types.h>
#include "game/unit_record.h"
#include "game/record/bases_support_node.h"
#include "game/unit/support_entries.h"
#include "game/unit/unit_bonus_stats.h"
#include "game/menu/list_pane_dtor.h"
#include "game/system/resident_release.h"
#include "game/unit/support_pairing.h"
#include "game/class/support_list_pane.h"

#include "game/alloc.h"

struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();
extern u8 lbl_80295764[];

extern "C" s32 fn_80180E2C(Unit* unit);

#pragma dont_inline on

extern "C" s32 fn_80180E2C(Unit* unit) {
    s32 count = (u8)fn_8003701C(unit);
    s32 i;
    for (i = 0; i < count; i++) {
        void* item = fn_80036FD0(unit, i);
        if (item == 0) {
            continue;
        }
        switch ((s32)*(u8*)(((Unit*)item)->team + 0x8)) {
        case 5:
        case 0:
            if ((u8)(u32)((void*)fn_80036B20(unit, i)) != 0) {
                return 1;
            }
            break;
        }
    }
    return 0;
}

extern "C" void fn_80180ED4(void* basesSupportNode) {
    void* p = ((BasesSupportNode*)basesSupportNode)->messages;
    if (p != 0)
        fn_8003F670(p);
    ((SupportListPane*)basesSupportNode)->destroy(-1);
}

extern "C" void* fn_80180F24(BasesSupportNode* basesSupportNode, s16 deleteFlag) {
    if (basesSupportNode != 0) {
        basesSupportNode->vtable = (void*)lbl_80295764;
        fn_80140304((u8*)basesSupportNode, 0);
        if ((s16)deleteFlag > 0)
            gameFree(basesSupportNode);
    }
    return basesSupportNode;
}
