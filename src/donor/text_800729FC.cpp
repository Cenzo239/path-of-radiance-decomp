#pragma force_active on
#include <dolphin/types.h>
#include "game/menu/map_menu_party_action.h"
#include "game/action_record.h"
extern "C" {

extern ActionData lbl_802EF4C8;

void fn_800729FC(void* node) {
    lbl_802EF4C8.kind = 1;
    fn_80073C44(node);
}

namespace _merged_fn_80073ED4 {
extern "C" {

void fn_800732BC(void);

#pragma init(fn_800732BC)

}
}

}
