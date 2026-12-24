#pragma force_active on
#include <dolphin/types.h>
#include "game/record/debug_overlay.h"
#include <dolphin/wgpipe.h>
#include "game/map/world_map_route_lines.h"
#include "game/render/Prim2D_colour_flip.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/gfx_set_quad_rect.h"
#include "game/render/Prim2D_state.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/menu/dialog_and_menu_pane_virtuals.h"
#include "game/render/prim2d_custom_draw_and_corner2_pos.h"
#include "game/render/gfx_state_load_sheet_texture_and_palette.h"
#include "game/render/gfx_state_load_sheet_texture.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
#include "game/alloc.h"
extern void fn_801D107C(DebugOverlay* node);

s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern u8 lbl_80331D00[];

extern "C" {

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

void fn_801D107C(DebugOverlay* node) {
    DebugOverlay* self = node;
    s32 i;
    DebugOverlay* row;
    DebugOverlayIcon* icon;
    s16* pt;
    void* shape;
    void** cell;
    u16* size;
    f32 across;
    f32 down;

    fn_8000A258();
    fn_80009D74((f32)(s32)self->x, (f32)(s32)self->y,
                (f32)(s32)(self->depth * 10 + 0x3b6),
                self->scale);
    fn_80009B8C(*(u8*)&self->alpha);
    fn_8000A248();

    fn_8000A258();
    fn_80009F90((u32)((void*)self->sheet), 0, 0x11);
    fn_8000A248();

    cell = ((void**)fn_8006EDD8((void*)self->sheet, 0));
    size = (u16*)cell[0];
    across = (f32)(u32)size[1];
    down = (f32)(u32)size[0];
    fn_80007898(1);
    fn_80007838(0.0f, 0.0f, 0.0f, 0.0f);
    fn_80007818(across, down, across, down);
    fn_800076AC(0xff, 0xff, 0xff, 0xff);
    fn_80007884();

    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A248();

    shape = self->channels[3];
    if (shape != 0) {
        pt = *(s16**)((u8*)shape + 0x4);
        fn_8000A258();
        fn_80009F90((u32)((void*)self->sheet), *(u16*)shape, 0x11);
        fn_8000A248();
        while (pt[0] != -1) {
            fn_80007898(1);
            fn_80007838((f32)(s32)pt[0], (f32)(s32)pt[1], (f32)(s32)pt[0],
                        (f32)(s32)pt[1]);
            fn_80007818((f32)(s32)pt[2], (f32)(s32)pt[3], (f32)(s32)pt[2],
                        (f32)(s32)pt[3]);
            fn_800076AC(0x17, 0x2e, 0x56, 0xff);
            fn_80007884();
            pt = pt + 4;
        }
    }
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A248();

    for (i = 0, row = self; i < 10; i++, row = (DebugOverlay*)((u8*)row + 0xe)) {
        if (row->plates[0].state != 0) {
            cell = ((void**)fn_8006EDD8((void*)self->sheet, row->plates[0].sprite));
            size = (u16*)cell[0];
            across = (f32)(u32)size[1];
            down = (f32)(u32)size[0];
            fn_8000A258();
            fn_80009F90((u32)((void*)self->sheet), row->plates[0].sprite, 0x10);
            fn_8000A248();
            fn_80007898(1);
            fn_800077D8((f32)(s32)row->plates[0].x,
                        (f32)(s32)row->plates[0].y, across, down);
            fn_800076AC(row->plates[0].red, row->plates[0].green, row->plates[0].blue,
                        (u8)(row->plates[0].alpha * 0xff / 0xff));
            fn_80007884();
        }
    }
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A248();

    if (self->channels[2] != 0) {
        fn_8000A258();
        fn_80009F90((u32)((void*)self->iconSheet), 0, 0x10);
        fn_8000A248();
        fn_80007898(0xb);
        fn_80007340((u32)(fn_801D0480), (u32)((u8*)lbl_80331D00 + self->depth * 0x15c));
        fn_80007884();
    }

    fn_8000A258();
    fn_80009D74((f32)(s32)self->x, (f32)(s32)self->y,
                925.0f, self->scale);
    fn_8000A248();

    for (i = 0; i < 8; i++) {
        icon = self->icons + i;
        if (icon->state != 0) {
            u16 id = (u16)(icon->kind + 2);

            cell = ((void**)fn_8006EDD8((void*)self->iconSheet, id));
            size = (u16*)cell[0];
            across = (f32)(u32)size[1];
            down = (f32)(u32)size[0];
            fn_8000A258();
            if (cell[1] != 0) {
                fn_80009EB0((void*)(self->iconSheet), id, 0, 0x10);
            } else {
                fn_80009F90((u32)((void*)self->iconSheet), id, 0x10);
            }
            fn_8000A248();
            fn_80007898(1);
            fn_800077D8((f32)(s32)icon->x,
                        (f32)(s32)icon->y, across, down);
            fn_80007698(icon->alpha);
            fn_80007884();
        }
    }
    fn_8000A258();
    fn_80009B8C(0xff);
    fn_8000A248();
}

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
