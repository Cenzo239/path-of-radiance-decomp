#pragma force_active on
#include <dolphin/types.h>
#include "game/record/corner_ornament_fields.h"
#include "game/record/gauge_base_fields.h"
#include "game/record/ui_frame_fields.h"
#include "game/menu/pane_add_row.h"

extern "C" void* fn_80179800(void*, s32, s32, s32, s32, s32);
extern "C" void* __ct__13ExperienceBarFiii(void*, s32, s32, s32);
extern "C" void* __ct__15ScrollListFrameFiiiii(void*, s32, s32, s32, s32, s32);

#include "game/alloc.h"
#include "game/record/scroll_list_fields.h"

extern u8 lbl_80292434[];
struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();

#pragma opt_propagation off
#pragma dont_inline on

extern "C" void* fn_80179800(void* scrollList, s32 posX, s32 posY, s32 width, s32 height, s32 style) {
    UiFrameFields* box;
    s16 x;
    s16 y;
    __ct__15ScrollListFrameFiiiii(scrollList, posX, posY, width, height, style);
    *(void**)scrollList = (void*)lbl_80292434;
    box = (UiFrameFields*)(gameAlloc(0xd8));
    if (box != 0) {
        box = (UiFrameFields*)(__ct__13ExperienceBarFiii(box, (width - 0x108) >> 1, 0, ((ScrollListFields*)scrollList)->list.frame.depth - 5));
    }
    *(void**)&((ScrollListFields*)scrollList)->priceMarkup = box;
    box = (UiFrameFields*)(*(void**)&((ScrollListFields*)scrollList)->priceMarkup);
    s32 half = (width - 0x108) >> 1;
    s32 negLeft = -((ScrollListFields*)scrollList)->list.frame.innerLeft;
    x = half + negLeft;
    y = -(((ScrollListFields*)scrollList)->list.frame.innerTop + (s16)(box->bottom - box->top));
    box->right = x + (s16)(box->right - box->left);
    box->left = x;
    box->bottom = y + (s16)(box->bottom - box->top);
    box->top = y;
    fn_8013F1A0(scrollList, *(void**)&((ScrollListFields*)scrollList)->priceMarkup);
    ((ScrollListFields*)scrollList)->cursorX = 0x14;
    ((ScrollListFields*)scrollList)->cursorY = 0;
    ((ScrollListFields*)scrollList)->rowsShown = (height - (((ScrollListFields*)scrollList)->cursorY + 0xc)) / 32;
    return scrollList;
}
#pragma opt_propagation reset
#pragma dont_inline off

#pragma opt_common_subs off
extern "C" void* __ct__13ExperienceBarFiii(void* r3, s32 left, s32 top, s32 depth);
#pragma opt_common_subs reset

extern "C" void* __ct__15ScrollListFrameFiiiii(void* r3, s32 x, s32 y, s32 w, s32 h, s32 style);
