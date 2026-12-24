#pragma force_active on
#include <dolphin/types.h>
#include "game/model/sheet_load_and_release.h"
#include "game/record/map_sand_storm_node.h"
#include "game/sound/sound_cue_manager.h"

extern "C" void fn_80009BC0(void (*)(void*, void*), void*);
#include "game/alloc.h"

extern u8 lbl_80274F74[];

#pragma dont_inline on

extern "C" void fn_801255D4(void* node) {
    MapSandStormNode* storm = (MapSandStormNode*)node;
    if (storm->soundStarted == 0) {
        fn_801479C4((void*)(lbl_80274F74 + 0xbb), 0xfa);
    }
    fn_8006D8E8(storm->sheet);
}
