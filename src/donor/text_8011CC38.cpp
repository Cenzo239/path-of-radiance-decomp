#pragma force_active on
#include "game/record/list_window_fields.h"
#include <dolphin/types.h>
#include "game/system/str_data.h"
#include "game/system/str_dtor.h"
#include "game/system/str_from_c_string.h"

struct Box {
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;
    Box(s32 a, s32 b, s32 c, s32 d) {
        x0 = a;
        y0 = b;
        x1 = c;
        y1 = d;
    }
};

struct GameString;

static inline Box boxOfSize(s32 x, s32 y, s32 w, s32 h) {
    w = x + w;
    h += y;
    return Box(x, y, w, h);
}

#include "game/alloc.h"
#include "game/class/scene_panel.h"
#pragma dont_inline off

struct StrAllocator {
    StrAllocator() {}
};
struct GameString {
    u8 raw[12];
    GameString() {
        *(u32*)(raw + 4) = 0;
        *(u32*)(raw + 0) = 0;
        *(u32*)(raw + 8) = 0;
        *(u32*)(raw + 4) = 0;
    }
    GameString(const u8* text, const StrAllocator& alloc = StrAllocator()) {
        fn_800C9ABC(this, (void*)text, (void*)&alloc);
    }
    ~GameString() { fn_800C9A60(this, -1); }
};
extern "C" void* fn_800E7FB4(void* pane, const GameString& name);
extern "C" void fn_800E3040(void* sceneTexture, void* drawArg, s32 cellIndex, s32 x, s32 y, s32 depth, s32 width, s32 height, s32 c0, s32 c1, s32 c2, s32 c3, s32 page);

extern f32 lbl_8036A240;

extern u8 lbl_80274A88[];

#pragma opt_common_subs off
#pragma opt_loop_invariants off
extern "C" void fn_8011CC38(ListWindowFields* self, void* drawArg) {
    StrAllocator scratch1, scratch2, scratch3, scratch4, scratch5;
    s32 x = self->x + self->textOffsetX;
    s32 y = self->y + self->textOffsetY;
    void* font = *(void**)self;
    s32 w = self->collapsedWidth;
    s32 h = self->collapsedHeight;
    s32 listX;
    s32 listY;
    void* label;
    s32 i;
    s32 shown;

    if (self->lineCount != 0) {
        ((ListWindow*)self)->drawText(x, y,
                               (void*)&(const GameString&)GameString((u8*)fn_800C93EC((u8*)self->lineData + self->cursor * 0xc), scratch1),
                               1, 0xff, lbl_8036A240);
    }

    label = fn_800E7FB4(font, GameString((u8*)lbl_80274A88 + 1, scratch2));
    fn_800E3040(label, drawArg, 1, self->x + self->width - 0xe,
                self->y, self->depth, 0x10, 0x10, 0xff, 0xff, 0xff, 0xff, 0);

    if (self->focused != 0 && self->active == 0) {
        s32 by = self->y;
        s32 bx = self->x;
        ((ListWindow*)self)->fillRect(boxOfSize(bx, by, self->width - 8, 0x10), 0, 0xff, 0xff, 0x80);
    }

    label = fn_800E7FB4(font, GameString((u8*)lbl_80274A88 + 7, scratch3));
    fn_800E3040(label, drawArg, 0, self->x, self->y,
                self->depth, w, h, 0xff, 0xff, 0xff, 0xff, 0);

    if (self->active != 0) {
        listX = self->x;
        listY = self->y + self->collapsedHeight + 2;
        s32 total = self->lineCount;
        s32 rows = self->visibleRows;
        shown = total;
        if (total > rows) {
            shown = rows;
        }
        x = listX + self->textOffsetX;
        y = listY + self->textOffsetY;
        for (i = 0; i < shown; i++) {
            ((ListWindow*)self)->drawText(x, y,
                                   (void*)&(const GameString&)GameString((u8*)fn_800C93EC((u8*)self->lineData +
                                                           (i + self->firstRow) * 0xc),
                                              scratch4),
                                   1, 0xff, lbl_8036A240);
            y += 0x10;
        }
        s32 rx = listX + 4;
        s32 rowTop = listY + self->textOffsetY +
                     (self->cursor - self->firstRow) * 0x10;
        ((ListWindow*)self)->fillRect(Box(rx, rowTop, rx + self->width - 8, rowTop + 0x10),
                               0, 0xff, 0xff, 0x80);

        w = self->collapsedWidth;
        label = fn_800E7FB4(font, GameString((u8*)lbl_80274A88 + 7, scratch5));
        fn_800E3040(label, drawArg, 0, listX, listY, self->depth, w, shown * 0x10 + 2,
                    0xff, 0xff, 0xff, 0xff, 0);
    }
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
