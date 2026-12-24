#include <dolphin/types.h>
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/prim2d_quad_x1_v0_and_text_colour2.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/render/gfx_append_text.h"
#include "game/render/gfx_state_load_texture.h"
#include "sdk/msl/msl_c/printf.h"

#include "game/alloc.h"
#include "game/class/menu_item.h"
#include "game/class/menu_node.h"
#include "game/record/menu_row.h"
#include "game/version.h"

extern u8 lbl_80276F00[];

#pragma dont_inline on

extern "C" void fn_8014AE50(void* self, MenuRow* menuRow, MenuRow* row) {
    u8 buf[8];
    fn_8000A258();
    fn_80009D74((f32)menuRow->x, (f32)menuRow->y,
                ((MenuNode*)menuRow->list)->depth() - 2.0f, 1.0f);
    fn_8000A174((u32*)(0), 0x13);
    fn_8000A248();
    fn_80007898(5);
    fn_80007858((f32)row->x, (f32)row->y);
    fn_80007124((u8*)(((MenuItem*)row->text)->rowText(row)));
    fn_8000727C(0.75f);
    if (row->highlighted != 0) {
        fn_80007290(0xff, 0xff, 0, 0xff);
    }
    if (row->state == 2) {
        fn_80007290(0, 0, 0, 0xff);
    }
    fn_80007884();
    ((void*)sprintf((char*)buf, (const char*)((u8*)lbl_80276F00 + BY_VERSION(0x147, 0x10D)), ((SoundRoomDelay*)self)->get()));
    fn_80007898(5);
    fn_80007858((f32)(row->x + 0x60), (f32)row->y);
    fn_80007124(buf);
    fn_8000727C(0.75f);
    if (row->highlighted != 0) {
        fn_80007290(0xff, 0xff, 0, 0xff);
    }
    if (row->state == 2) {
        fn_80007290(0, 0, 0, 0xff);
    }
    fn_80007884();
}
