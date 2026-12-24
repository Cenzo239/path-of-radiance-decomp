#pragma force_active on
#include <dolphin/types.h>
#include "game/save/card_work.h"
#include "game/script/node_system.h"
extern "C" {

void fn_8007303C(void* node) {
    switch (fn_800EB774()) {
    case 0:
    case -0x42:
        fn_8000C070((u8*)node, 1);
        break;
    case -3:
        fn_8000C070((u8*)node, 2);
        break;
    case -2:
        fn_8000C070((u8*)node, 3);
        break;
    case -6:
    case -0xd:
        fn_8000C070((u8*)node, 4);
        break;
    case -5:
        fn_8000C070((u8*)node, 5);
        break;
    case -0x41:
        fn_8000C070((u8*)node, 6);
        break;
    case -0x80:
        fn_8000C070((u8*)node, 7);
        break;
    case -4:
    case -0x40:
        fn_8000C070((u8*)node, 8);
        break;
    default:
        fn_8000C070((u8*)node, 7);
        break;
    }
}

namespace _merged_fn_80073ED4 {
extern "C" {

void fn_800732BC(void);

#pragma init(fn_800732BC)

}
}

}
