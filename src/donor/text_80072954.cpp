#pragma force_active on
#include <dolphin/types.h>
#include "game/save/memory_card_menu.h"
#include "game/game_data_record.h"
extern "C" {

extern GameData lbl_80330708;

void fn_80072954(void* owner) {
    lbl_80330708.chapterStage |= 0x80;
    fn_801D3B14(owner);
}

namespace _merged_fn_80073ED4 {
extern "C" {

void fn_800732BC(void);

#pragma init(fn_800732BC)

}
}

}
