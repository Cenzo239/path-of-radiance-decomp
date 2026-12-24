#include <dolphin/types.h>
#include "game/record/bases_proc_node.h"
#include "game/script/node_system.h"

extern "C" void fn_80176888(f32 self, f32 owner, void* x, void* y);

#include "game/alloc.h"
#include "game/class/bases_menu_popup_window.h"
#include "game/version.h"
#include "game/record/menu_row.h"

extern u8 lbl_80277BC0[];
extern u8 lbl_80293D8C[];
struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();

#pragma dont_inline on

extern "C" s32 fn_8016ACA8(void* row, void* self, MenuRow* menuRow) {
    if (menuRow->state == 2) {
        u8* owner = (u8*)self;
        s16 ox = ((BasesBackWindow*)*(void**)(owner + 0x3c))->posX();
        f32 x = (f32)(ox + menuRow->x);
        s16 oy = ((BasesBackWindow*)*(void**)(owner + 0x3c))->posY();
        fn_80176888(x, (f32)(oy + menuRow->y), (u8*)lbl_80277BC0 + BY_VERSION(0x223, 0x1D1), owner);
        return 0;
    }
    void* screen = ((void*)fn_8000C0C0(lbl_80293D8C));
    ((BasesProcNode*)screen)->sequencePanel = self;
    fn_8000C070((u8*)screen, 0xb);
    return 4;
}
