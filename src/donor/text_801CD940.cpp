#pragma force_active on
#include <dolphin/types.h>
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/Prim2D_state.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_text_offset.h"
#include "game/text/text_draw_formatted_and_font_metrics.h"
#include "game/ui/icon_sheet_draw_default_colour.h"
#include "game/ui/sprite_blit.h"
#include "game/render/gfx_append_text.h"
#include "game/render/gfx_state_load_texture.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
extern u8 lbl_802F0308[];
#include "game/alloc.h"

#include "game/class/entry_plate.h"
#include "game/record/name_keyboard_fields.h"
s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern "C" {

#pragma dont_inline on

void fn_801CD940(void* nameKeyboard, void* drawArg) {
    s32 across;
    s32 down;
    u8* self = (u8*)nameKeyboard;
    s32 indent;

    ((NameKeyboard*)nameKeyboard)->setTransform(drawArg);
    fn_801583D0(0, 0, (s16)(((NameKeyboardFields*)self)->frame.right - ((NameKeyboardFields*)self)->frame.left),
                (s16)(((NameKeyboardFields*)self)->frame.bottom - ((NameKeyboardFields*)self)->frame.top), 0xff, 0x10);
    ((NameKeyboard*)nameKeyboard)->setCentredTransform(drawArg);
    fn_8000A258();
    fn_80009C0C((-0.100000001f));
    fn_8000A248();
    across = 0;
    down = (s16)((0x20 - fn_800102BC(-1, 1.0f)) >> 1);
    if (((NameKeyboardFields*)self)->icon != 0) {
        fn_8005AC24(lbl_802F0308, 0, 4, ((NameKeyboardFields*)self)->icon);
        across = 0x18;
    }
    fn_8000A258();
    fn_8000A174((u32*)(0), 0x13);
    fn_8000A248();
    self = self + 0x3c;
    while (*(u32*)self != 0) {
        indent = (0x16 - fn_8001059C(self, -1, 1.0f)) >> 1;
        fn_80007898(6);
        fn_80007858((f32)(s32)((s16)across + indent), (f32)(s32)down);
        fn_80007220(1, 2.0f);
        fn_80007124(self);
        fn_80007884();
        self = self + 0x4;
        across = across + 0x16;
    }
}
#pragma dont_inline off

#pragma dont_inline on

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
