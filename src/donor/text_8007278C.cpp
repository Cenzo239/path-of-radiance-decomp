#pragma force_active on
#include <dolphin/types.h>
#include "game/unit_record.h"
#include "game/title/title_resources.h"
#include "game/ui/overlay_line_push.h"
#include "game/action_record.h"
extern "C" {

extern "C" void* fn_8000E0E4(void*);

extern ActionData lbl_802EF4C8;
extern u8 lbl_8026BC88[];

void fn_8007278C(void) {
    Unit* unit = lbl_802EF4C8.target;
    if (unit) {
        fn_80091A1C(fn_800A8A88((void*)unit->person));
    } else {
        fn_80091A1C(fn_8000E0E4((void*)((u8*)lbl_8026BC88 + 0x1a5)));
    }
}

namespace _merged_fn_80073ED4 {
extern "C" {

void fn_800732BC(void);

#pragma init(fn_800732BC)

}
}

}
