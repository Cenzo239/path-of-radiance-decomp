#include <dolphin/types.h>
#include "game/record/list_pane.h"
#include "game/record/ui_row_frame_fields.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/text/text_draw_formatted_and_font_metrics.h"
#include "game/ui/face_delay_delete_release.h"
#include "game/ui/face_sprite_draw.h"
#include "game/ui/portrait_card_build.h"
#include "game/ui/press_a_arrow.h"
#include "game/unit/unit_equip_slots.h"
#include "game/unit/unit_face_id.h"
#include "game/render/Prim2D_state.h"

extern "C" void fn_8013F920(void* self, void* rect);
extern "C" void fn_8008BBF8(s32 x, s32 y, s32 w, s32 h, s32 style, s32 pack);
#include "game/alloc.h"
#include "game/class/option_pane.h"
#include "game/record/convoy_frame_fields.h"
#include "game/record/face_node.h"
#include "game/record/list_item_node.h"

extern "C" void* fn_8013F748(void* self, void* result, void* offset);

struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();

#pragma dont_inline off

static inline void cursorEase(s16* at, s16 to) {
    *at = (*at + to + 1) >> 1;
}

static inline u8 cursorOwnsSelection(void* self, ListPane* listPane) {
    u8 hit;
    u8 idle;

    hit = 0;
    idle = hit;
    if (listPane->node.activeChildren == 0 && listPane->node.suspends == 0) {
        idle = 1;
    }
    if (idle) {
        void* owner = ((void*)listPane->childCount != 0) ? ((ListItemNode*)listPane->childTail)->item : 0;
        if (owner == self) {
            hit = 1;
        }
    }
    return hit;
}

static inline s16 arrowDrop(s16 gap) {
    return (gap - fn_800102BC(-1, 1.0f)) >> 1;
}

static inline s16 listRowStep(const UiRowFrameFields* p) {
    s16 v = p->rowHeight;
    return v;
}

static inline s16 listCursorIndex(const UiRowFrameFields* p) {
    return p->cursor;
}

static inline s16 listTop(const UiRowFrameFields* p) {
    return p->top;
}

static inline void heldArrowDraw(s32 col, s16 row, s32 gap) {
    s16 off = arrowDrop(gap);
    fn_8000A258();
    fn_80009B80(0x40);
    fn_8000A248();
    fn_8008BF68((s16)col, row + off, 0);
    fn_8000A258();
    fn_80009B80(0x80);
    fn_8000A248();
}

extern "C" void fn_80163728(void* optionPane, void* drawArg) {
    UiRowFrameFields* self = (UiRowFrameFields*)optionPane;
    u8* input = (u8*)drawArg;
    s32 step;
    s32 col;
    s16 idx;

    ((OptionPane*)optionPane)->setCentredTransform(drawArg);
    idx = listCursorIndex((const UiRowFrameFields*)self);
    if (idx >= 0) {
        s16 rowStep = listRowStep((const UiRowFrameFields*)((const UiRowFrameFields*)self));
        s32 x;
        s16 row;

        step = listRowStep((const UiRowFrameFields*)((const UiRowFrameFields*)self));
        if (*(s32*)&self->halves == 2) {
            idx -= 4;
        }
        x = (s16)self->rowsX;
        row = idx * rowStep + listTop((const UiRowFrameFields*)((const UiRowFrameFields*)self));
        col = x;
        if (*((s16*)&self->cursorPos + 1) < 0) {
            *(s16*)&self->cursorPos = x;
            *((s16*)&self->cursorPos + 1) = row;
        } else {
            cursorEase((s16*)&self->cursorPos, x);
            cursorEase((s16*)&self->cursorPos + 1, row);
        }
        if (self->cursorShown != 0) {
            u8 hot = cursorOwnsSelection(optionPane, (ListPane*)input);
            s32 gap;

            fn_8000A258();
            fn_80009C0C((-2.0f));
            fn_8000A248();
            gap = (s16)listRowStep((const UiRowFrameFields*)((const UiRowFrameFields*)self));
            fn_8008BF68(*(s16*)&self->cursorPos, *((s16*)&self->cursorPos + 1) + arrowDrop(gap), hot);
            fn_8000A258();
            fn_80009C0C(1.0f);
            fn_8000A248();
            ((OptionPane*)optionPane)->rowHighlightDraw(0, row, (s16)(self->list.frame.innerRight - self->list.frame.innerLeft), rowStep, hot);
        }
    }
    if (self->heldCursor != 0) {
        s16 held;
        s32 gap;

        ((OptionPane*)optionPane)->setCentredTransform(drawArg);
        fn_8000A258();
        fn_80009C0C((-1.0f));
        fn_8000A248();
        held = self->heldRow;
        if (*(s32*)&self->halves == 2) {
            held -= 4;
        }
        gap = (s16)listRowStep((const UiRowFrameFields*)((const UiRowFrameFields*)self));
        heldArrowDraw(col, held * step + listTop((const UiRowFrameFields*)((const UiRowFrameFields*)self)), gap);
    }
}

#pragma opt_common_subs off
#pragma dont_inline on
extern "C" void fn_80163974(void* convoyFrame, void* drawArg) {
    s16 step;
    s32 col;
    s16 row;
    s32 i;
    s16 idx;
    void* entry;
    s32 show;
    FaceNode* icon;
    s16 left;
    s16 wide;
    s16 spanX;
    s16 spanY;

    ((OptionPane*)convoyFrame)->setTransform(drawArg);
    fn_8008BBF8(0, 0, (s16)(((ConvoyFrameFields*)convoyFrame)->frame.right - ((ConvoyFrameFields*)convoyFrame)->frame.left),
                (s16)(((ConvoyFrameFields*)convoyFrame)->frame.bottom - ((ConvoyFrameFields*)convoyFrame)->frame.top), 0, 0xff);
    ((OptionPane*)convoyFrame)->setCentredTransform(drawArg);
    spanY = ((ConvoyFrameFields*)convoyFrame)->frame.innerBottom - ((ConvoyFrameFields*)convoyFrame)->frame.innerTop;
    spanX = ((ConvoyFrameFields*)convoyFrame)->frame.innerRight - ((ConvoyFrameFields*)convoyFrame)->frame.innerLeft;
    ((ConvoyFrameFields*)convoyFrame)->clipX = 0;
    ((ConvoyFrameFields*)convoyFrame)->clipY = 0;
    ((ConvoyFrameFields*)convoyFrame)->clipW = spanX;
    ((ConvoyFrameFields*)convoyFrame)->clipH = spanY;
    fn_8013F748(convoyFrame, (u8*)&((ConvoyFrameFields*)convoyFrame)->clipX, (u8*)&((ConvoyFrameFields*)convoyFrame)->clipX);
    fn_8013F748(convoyFrame, (u8*)&((ConvoyFrameFields*)convoyFrame)->clipW, (u8*)&((ConvoyFrameFields*)convoyFrame)->clipW);
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_80009BC0((u32)(fn_8013F920), (u32)((void*)((u32)convoyFrame + 0x68)));
    fn_8000A248();
    step = ((ConvoyFrameFields*)convoyFrame)->rowStep;
    i = 0;
    col = ((ConvoyFrameFields*)convoyFrame)->rowsX;
    row = ((step - 0x18) >> 1) + ((ConvoyFrameFields*)convoyFrame)->rowsY;
    for (; (s16)i < 0x8; i++) {
        if ((s16)i >= 0 && (s16)i <= 3 && (((ConvoyFrameFields*)convoyFrame)->halfMask & 1) == 0) {
            show = 0;
        } else if ((s16)i >= 4 && (s16)i <= 7 && (((ConvoyFrameFields*)convoyFrame)->halfMask & 2) == 0) {
            show = 0;
        } else {
            idx = i;
            entry = fn_80037BD0(((ConvoyFrameFields*)convoyFrame)->unit, idx);
            if (((ConvoyFrameFields*)convoyFrame)->showEmptySlots == 1 && *(u32*)entry == 0 &&
                ((s16)i == 0 || (s16)i == 4 ||
                 *(u32*)fn_80037BD0(((ConvoyFrameFields*)convoyFrame)->unit, idx - 1) != 0)) {
                show = 1;
            } else {
                show = (*(u32*)entry != 0);
            }
        }
        if ((u8)show != 0) {
            entry = fn_80037BD0(((ConvoyFrameFields*)convoyFrame)->unit, (s16)i);
            if (*(u32*)entry != 0) {
                ((OptionPane*)convoyFrame)->itemEntryDraw(col, row, 0, entry, ((OptionPane*)convoyFrame)->entryIsUsable(entry));
                row += step;
            }
        }
    }
    if (((ConvoyFrameFields*)convoyFrame)->showPortrait != 0) {
        fn_8000A258();
        fn_80009C0C(0.5f);
        fn_8000A248();
        icon = (FaceNode*)(fn_8007BA4C(fn_8003A114((Unit*)(((ConvoyFrameFields*)convoyFrame)->unit)), 0x100));
        left = ((ConvoyFrameFields*)convoyFrame)->frame.left;
        wide = ((ConvoyFrameFields*)convoyFrame)->frame.right - left;
        {

            s32 mid = (s16)(left + (wide >> 1));
            s8 mirrored = mid < 0x130;
            icon->flags &= ~1;
            icon->flags = icon->flags | (u8)mirrored;
        }
        spanX = ((ConvoyFrameFields*)convoyFrame)->frame.innerRight - ((ConvoyFrameFields*)convoyFrame)->frame.innerLeft;
        spanY = ((ConvoyFrameFields*)convoyFrame)->frame.innerBottom - ((ConvoyFrameFields*)convoyFrame)->frame.innerTop;
        fn_8007B4D8((s16)(spanX >> 1), (s16)(spanY + *(s16*)((u8*)icon->record + 0x1e)), 0x7f, icon);
        fn_8007B990(icon);
    }
    fn_8000A258();
    fn_80009B98();
    fn_8000A248();
}
#pragma opt_common_subs reset

extern "C" void fn_80163C98(void* self, const void* list) {
    s16 where[2];
    s16 offset[2];
    s32 step;
    s16 index;
    s16 across;
    s16 down;
    index = *(const s16*)((const u8*)list + 0x4c) + 0;
    if (index < 0) {
        down = 0;
        across = 0;
    } else {
        across = *(const s16*)((const u8*)list + 0x64);
        s16 row = index & 3;
        step = row * *(const s16*)((const u8*)list + 0x54);
        down = (s16)(step + *(const s16*)((const u8*)list + 0x66));
    }
    offset[0] = across;
    offset[1] = down;
    *(u32*)self = *(u32*)fn_8013F748((void*)list, where, offset);
}
