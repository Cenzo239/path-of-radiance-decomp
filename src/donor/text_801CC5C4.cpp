#pragma force_active on
#include <dolphin/types.h>
#include "game/record/list_item_node.h"
#include "game/record/ui_frame_fields.h"
#include "game/record/list_pane.h"
#include "game/record/list_cursor_fields.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_state.h"

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {

extern void fn_80161AA8(s16, s16, s16, s16, s32, void*);
extern void* fn_8013F748(void*, void*, void*);
extern f32 lbl_80367098[];
extern void fn_8013F920(void);
extern s32 fn_800102BC(s32, f32);
extern s32 fn_8001059C(void*, s32, f32);
extern void fn_800E8BF8(void*, Vec3, Vec3, u32, f32);
#include "game/alloc.h"

#include "game/class/entry_plate.h"
#include "game/class/strip_cap.h"
extern s32 fn_80010B78(void*, f32, s32);
extern void fn_8001003C(s32, s32, s32, s32, s32, f32, f32, void*, ...);
extern void fn_8000A174(u32, u32);
extern void CARDGetSerialNo(s32, long long*);
extern long long OSGetTime(void);
}

extern "C" {

void* fn_801CD480(void* which, s32 col, s32 row);

#pragma dont_inline on

#pragma dont_inline off

static inline void debugFrame(s32 x, s32 y, s32 right, s32 bottom, u8* pane, u8* colour) {
    fn_80161AA8(x, y - 1, right, y - 1, (s32)((UiFrameFields*)pane)->drawFlags, colour);
    fn_80161AA8(x, bottom, right, bottom, (s32)((UiFrameFields*)pane)->drawFlags, colour);
    fn_80161AA8(x - 1, y, x - 1, bottom, (s32)((UiFrameFields*)pane)->drawFlags, colour);
    fn_80161AA8(right, y, right, bottom, (s32)((UiFrameFields*)pane)->drawFlags, colour);
    fn_80161AA8(x, y, right, y, (s32)((UiFrameFields*)pane)->drawFlags, colour);
    fn_80161AA8(x, bottom - 1, right, bottom - 1, (s32)((UiFrameFields*)pane)->drawFlags, colour);
    fn_80161AA8(x, y, x, bottom, (s32)((UiFrameFields*)pane)->drawFlags, colour);
    fn_80161AA8(right - 1, y, right - 1, bottom, (s32)((UiFrameFields*)pane)->drawFlags, colour);
}

void fn_801CC5C4(void* listCursor, ListPane* drawArg) {
    ListCursorFields* self = (ListCursorFields*)listCursor;
    ListPane* list = drawArg;
    bool same;
    s16 col;
    s16 rows;
    s16 right;
    s16 py;
    s16 px;
    s16 bottom;
    s16 cellW;
    s16 cellH;
    s16 x;
    s16 y;
    void* on;
    u8 colour[4];

    ((ListCursor*)listCursor)->setCentredTransform(drawArg);
    col = self->cursorCol;
    rows = (s16)(self->cursorRow - ((ListCursor*)listCursor)->topRow());
    cellW = ((ListCursor*)listCursor)->cellWidth();
    cellH = ((ListCursor*)listCursor)->cellHeight();
    x = (s16)(col * cellW);
    y = (s16)(rows * cellH);
    if (self->highlightX == -1 && self->highlightY == -1) {
        self->highlightX = x;
        self->highlightY = y;
    } else {
        self->highlightX = (s16)((self->highlightX + x + 1) >> 1);
        self->highlightY = (s16)((self->highlightY + y + 1) >> 1);
    }
    x = self->highlightX;
    y = self->highlightY;
    if (list->childCount != 0) {
        on = ((ListItemNode*)list->childTail)->item;
    } else {
        on = 0;
    }
    same = (on == listCursor);
    if (same) {
        fn_8000A258();
        fn_80009C0C((-2.0f));
        fn_8000A248();
        px = (s16)(x + ((cellW - 0x30) >> 1));
        right = (s16)(px + 0x30);
        py = (s16)(y + ((cellH - 0x30) >> 1));
        bottom = (s16)(py + 0x30);
        colour[0] = 0x9c;
        colour[1] = 0x2f;
        colour[2] = 0x12;
        colour[3] = same ? 0xff : 0x80;
        debugFrame(px, py, right, bottom, (u8*)self, colour);
    }
}

void fn_801CC844(void* listCursor, ListPane* listPane) {
    ListCursorFields* self = (ListCursorFields*)listCursor;
    bool hit;
    s32 whole;
    bool sel;
    s16 w;
    s32 r;
    s16 margin;
    s16 row;
    s16 limit;
    void* owner;
    s16 dir;

    ((ListCursor*)listCursor)->beginDraw();
    ((ListCursor*)listCursor)->setCentredTransform(listPane);

    s16 paneH = (s16)(self->frame.innerBottom - self->frame.innerTop);
    s16 paneW = (s16)(self->frame.innerRight - self->frame.innerLeft);
    self->clipX = 0;
    self->clipY = 0;
    self->clipRight = paneW;
    self->clipBottom = paneH;
    fn_8013F748(listCursor, (u8*)&self->clipX, (u8*)&self->clipX);
    fn_8013F748(listCursor, (u8*)&self->clipRight, (u8*)&self->clipRight);

    fn_8000A258();
    fn_80009BC0((u32)(fn_8013F920), (u32)((u8*)&self->clipX));
    fn_8000A174(0, (u16)(self->frame.drawFlags | 3));
    fn_8000A248();

    margin = (s16)(((s16)((ListCursor*)listCursor)->cellHeight() -
                    fn_800102BC(-1, 1.0f)) >> 1);
    whole = (s32)self->scroll;
    if (self->scroll < 0.0f) {
        f32 want = (f32)(s32)(s16)((ListCursor*)listCursor)->cellHeight() / 4.0f +
                   self->scroll;

        self->scroll = want;
        if (want >= -lbl_80367098[0]) {
            self->scroll = 0.0f;
        }
    } else if (self->scroll > 0.0f) {
        f32 want = self->scroll -
                   (f32)(s32)(s16)((ListCursor*)listCursor)->cellHeight() / 4.0f;

        self->scroll = want;
        if (want <= lbl_80367098[0]) {
            self->scroll = 0.0f;
        }
    }

    dir = ((s16)whole < 0) ? -1 : ((s16)whole > 0);
    owner = (listPane->childCount != 0) ? ((ListItemNode*)listPane->childTail)->item : 0;
    sel = (owner == listCursor);
    row = (s16)-(dir > 0);
    limit = (dir < 0) ? (s16)((ListCursor*)listCursor)->visibleRows() + 1 : (s16)((ListCursor*)listCursor)->visibleRows();

    for (; (s16)row < limit; row++) {
        w = whole;
        s16 at;
        s16 top;
        s32 col;
        u8* key;
        f32 scale;
        f32 nudgeX;
        f32 nudgeY;

        if ((r = row) + (s16)((ListCursor*)listCursor)->topRow() < 0) {
            continue;
        }
        if ((s16)((ListCursor*)listCursor)->totalRows() < r + (s16)((ListCursor*)listCursor)->topRow()) {
            continue;
        }
        top = (s16)(r * ((ListCursor*)listCursor)->cellHeight() + margin + w);
        for (col = 0; (s16)col < (s16)((ListCursor*)listCursor)->columnCount(); col++) {
            hit = false;
            if (sel != 0) {
                if ((s16)col == self->cursorCol) {
                    if (self->cursorRow == r + (s16)((ListCursor*)listCursor)->topRow()) {
                        hit = true;
                    }
                }
            }
            if (hit != 0) {
                scale = 1.5f;
            } else {
                scale = 1.0f;
            }
            void* grid = (void*)self->layout;
            key = (u8*)fn_801CD480(grid, col, (s16)(r + ((ListCursor*)listCursor)->topRow()));
            if (*(s8*)key == '	') {
                continue;
            }
            s16 pad = (s16)(((s16)((ListCursor*)listCursor)->cellWidth() -
                             fn_8001059C(key, -1, 1.0f)) >> 1);
            at = (s16)(pad + col * ((ListCursor*)listCursor)->cellWidth());
            nudgeX = 0.0f;
            nudgeY = 0.0f;
            if (hit != 0) {
                s32 wide = fn_80010B78(key, 1.0f, -1);

                nudgeX = 0.5f * (f32)(s32)(wide - fn_80010B78(key, scale, -1));
                wide = fn_800102BC(-1, 1.0f);
                nudgeY = 0.5f * (f32)(s32)(wide - fn_800102BC(-1, scale));
            }
            fn_8001003C((s32)((f32)(s32)at + nudgeX), (s32)((f32)(s32)top + nudgeY), 1, 0, 0, scale, 0.0f, key);
        }
    }

    fn_8000A258();
    fn_80009B98();
    fn_8000A248();

    self->arrowUp.visible = (u8)((s16)((ListCursor*)listCursor)->topRow() > 0);
    self->arrowDown.visible = (u8)((s16)((ListCursor*)listCursor)->topRow() <
                               (s16)((ListCursor*)listCursor)->totalRows() - (s16)((ListCursor*)listCursor)->visibleRows());
    ((StripCap*)((u8*)&self->arrowUp))->updateShake(0x10);
    ((StripCap*)((u8*)&self->arrowDown))->updateShake(0x10);
}

#pragma dont_inline on

}

namespace _merged_fn_801E7898 {
extern "C" {
extern void CARDGetSerialNo(s32, long long*);
extern long long OSGetTime(void);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
