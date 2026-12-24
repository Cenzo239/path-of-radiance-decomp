#pragma force_active on
#include <dolphin/types.h>
#include "game/record/menu_row.h"
#include "game/render/Prim2D_colour_flip.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/prim2d_quad_x1_v0_and_text_colour2.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/render/gfx_append_text.h"
#include "game/render/gfx_state_load_texture.h"
#include "game/class/menu_node.h"
#include "game/game_data_record.h"
#include "game/record/debug_menu_pane.h"
#include "game/version.h"

extern "C" void sprintf(void*, ...);
extern u8 lbl_8026D8D8[];
extern "C" GameData lbl_80330708;
extern "C" u8 lbl_80312270[];
extern u8 lbl_8026D7C8[];

struct Row3 {
    u32 w[3];
};
struct Rgb3 {
    u32 w0;
    u32 w1;
    u8 b8;
};

extern "C" {

struct Swatch {
    u8 r;
    u8 g;
    u8 b;
};

union SwatchSet {
    Rgb3 whole;
    Swatch e[3];
};

void fn_800A14A4(void* a1, DebugMenuPane* obj, MenuRow* menuRow) {
    Row3 caps;
    SwatchSet rgb;
    Row3 names;
    s32 slot;

    slot = menuRow->index;
    caps = *(Row3*)((u8*)lbl_8026D7C8 + 0xf8);
    rgb.whole = *(Rgb3*)((u8*)lbl_8026D7C8 + 0x104);
    names = *(Row3*)((u8*)lbl_8026D7C8 + 0x10);
    sprintf(lbl_80312270, (u8*)lbl_8026D8D8 + BY_VERSION(0x642, 0x629), caps.w[slot],
                names.w[*(u8*)((u8*)&lbl_80330708 + slot + 0x15)]);
    fn_8000A258();
    fn_80009D74((f32)obj->x, (f32)obj->y,
                ((MenuNode*)obj->owner)->depth() - 2.0f,
                1.0f);
    fn_8000A174((u32*)(0), 0x13);
    fn_8000A248();
    fn_80007898(5);
    fn_80007858((f32)menuRow->x, (f32)menuRow->y);
    fn_800076AC(rgb.e[slot].r, rgb.e[slot].g, rgb.e[slot].b, 0xff);
    fn_80007124(lbl_80312270);
    fn_8000727C(0.75f);
    fn_80007884();
}

}
