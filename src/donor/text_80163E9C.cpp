#include <dolphin/types.h>
#include "game/record/list_pane.h"
#include "game/record/pad_record.h"
#include "game/record/ui_row_frame_fields.h"
typedef struct UiRowFrameFields UiRowFrameFields;
#include "game/map/map_cursor_highlight_colours.h"
#include "game/render/Prim2D_dispatch.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/sound/sound_cue_manager.h"
#include "game/text/text_draw_formatted_and_font_metrics.h"
#include "game/title/title_resources.h"
#include "game/ui/face_delay_delete_release.h"
#include "game/ui/face_sprite_draw.h"
#include "game/ui/portrait_card_build.h"
#include "game/ui/press_a_arrow.h"
#include "game/ui/sprite_blit.h"
#include "game/unit/unit_equip_slots.h"
#include "game/unit/unit_face_id.h"
#include "game/render/gfx_append_text.h"
#include "game/render/gfx_set_colour_packed.h"
#include "game/render/gfx_state_load_texture.h"
#include "game/render/Prim2D_state.h"
#include "game/text/escape_code_string_metrics.h"

struct ConvoyFrameView {
    virtual void* destroy(s16);
    virtual void* findChildById(s16, u8);
    virtual void setTransform(void*);
    virtual void setCentredTransform(void*);
    virtual void draw(void*);
    virtual void drawCursor();
    virtual void moveCursor(void*);
    virtual void update();
    virtual void layout();
    virtual s32 lowerRowsOffset();
};

extern "C" void fn_8013F920(void* self, void* rect);
#include "game/alloc.h"
#include "game/uiframe.h"
#include "game/class/convoy_frame.h"
#include "game/record/convoy_frame_fields.h"
#include "game/unit_record.h"
#include "game/record/face_node.h"
#include "game/record/list_item_node.h"

extern "C" void* fn_8013F748(void* self, void* result, void* offset);

extern u32 lbl_80367110;

static inline u8 scriptInputHeld(void) {
    return (lbl_80367110 & 0x10) && !(lbl_80367110 & 0x20);
}
extern u32 lbl_80367240;

extern u8 lbl_802776F8[];
struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();

#pragma dont_inline off

static inline u8 slotOpen(UiRowFrameFields* self, s16 at) {
    s32 idx;
    void* slot;
    if (at >= 0 && at <= 3 && (self->halves & 1) == 0) {
        return 0;
    }
    if (at >= 4 && at <= 7 && (self->halves & 2) == 0) {
        return 0;
    }
    idx = at;
    slot = fn_80037BD0(self->unit, idx);
    if (self->mode != 1) {
        goto probe;
    }
    if (*(u32*)slot != 0) {
        goto probe;
    }
    if (at != 0 && at != 4 &&
        *(u32*)fn_80037BD0(self->unit, idx - 1) == 0) {
        goto probe;
    }
    return 1;
probe:
    return *(u32*)slot != 0;
}

#pragma opt_common_subs off
#pragma push
#pragma inline_max_size(5000)
#pragma opt_loop_invariants off
static inline void inventoryCursorStep(UiRowFrameFields* self, s16& pick) {
    s16 cur;
    u32 edge;
    u32 now;
    PadRecord* pad;
    u32 held;
    s16 up;
    s16 wrapUp;
    s16 down;
    s16 wrapDown;

    pad = (PadRecord*)(*(u8**)&lbl_80367240);
    cur = self->cursor + 0;
    held = pad->slowRepeat;
    pick = cur;
    now = pad->buttons;
    edge = now & (pad->prevButtons ^ now);

    if ((held & 0x8000008) != 0) {
        up = cur - 1;
        while ((s16)up >= 0) {
            if (slotOpen(self, up) != 0) {
                break;
            }
            up--;
        }
        pick = up;
        if ((s16)up < 0) {
            if ((edge & 0x8000008) != 0) {
                wrapUp = 0x7;
                while ((s16)wrapUp >= 0) {
                    if (slotOpen(self, wrapUp) != 0) {
                        break;
                    }
                    wrapUp--;
                }
                pick = wrapUp;
            } else {
                pick = cur;
            }
        }
    } else if ((held & 0x4000004) != 0) {
        down = cur + 1;
        if ((s16)down < 0) {
            down = 0;
        }
        while ((s16)down < 0x8) {
            if (slotOpen(self, down) != 0) {
                break;
            }
            down++;
        }
        pick = ((s16)down >= 0x8) ? -1 : (s16)down;
        if ((s16)pick < 0) {
            if ((edge & 0x4000004) != 0) {
                wrapDown = 0;
                while ((s16)wrapDown < 0x8) {
                    if (slotOpen(self, wrapDown) != 0) {
                        break;
                    }
                    wrapDown++;
                }
                pick = ((s16)wrapDown >= 0x8) ? -1 : (s16)wrapDown;
            } else {
                pick = cur;
            }
        }
    }
    if ((s16)cur != (s16)pick) {
        self->cursor = pick;
        fn_801475FC((u8*)lbl_802776F8 + 0x8, 0x64);
    }
}

extern "C" void fn_80163E9C(UiRowFrameFields* uiRowFrame) {
    s16 pick;
    u8 busy;

    busy = scriptInputHeld();
    if (busy != 0) {
        return;
    }
    inventoryCursorStep(uiRowFrame, pick);
}
#pragma pop
#pragma opt_common_subs reset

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

static inline s16 listTop(const UiRowFrameFields* p) {
    return p->top;
}

static inline s32 rowAdjust(void* o, s16 i, s32 row) {
    if (i >= 4 && i <= 7) {
        row += ((ConvoyFrameView*)o)->lowerRowsOffset();
    }
    return row;
}

static inline void heldArrowDraw(void* o, s32 col, s32 held, s32 row, s32 gap) {
    s16 off = arrowDrop(gap);
    row = rowAdjust(o, held, row);
    fn_8000A258();
    fn_80009B80(0x40);
    fn_8000A248();
    fn_8008BF68(col, (s16)row + off, 0);
    fn_8000A258();
    fn_80009B80(0x80);
    fn_8000A248();
}

extern "C" void fn_80164350(void* convoyFrame, void* drawArg) {
    UiRowFrameFields* self = (UiRowFrameFields*)convoyFrame;
    u8* input = (u8*)drawArg;
    s16 step;
    s16 col;
    s16 idx;

    ((ConvoyFrame*)convoyFrame)->setCentredTransform(drawArg);
    idx = (s16)self->cursor;
    if (idx >= 0) {
        s16 rowStep = listRowStep((const UiRowFrameFields*)((const UiRowFrameFields*)self));
        s16 x;
        s16 base;
        s32 row;

        step = rowStep;
        x = (s16)self->rowsX;
        col = x;
        base = idx * rowStep + listTop((const UiRowFrameFields*)((const UiRowFrameFields*)self));
        if (idx >= 4 && idx <= 7) {
            row = base + ((ConvoyFrameView*)convoyFrame)->lowerRowsOffset();
        } else {
            row = base;
        }
        if (*((s16*)&self->cursorPos + 1) < 0) {
            *(s16*)&self->cursorPos = x;
            *((s16*)&self->cursorPos + 1) = row;
        } else {
            cursorEase((s16*)&self->cursorPos, x);
            cursorEase((s16*)&self->cursorPos + 1, row);
        }
        if (self->cursorShown != 0) {
            u8 hot = cursorOwnsSelection(convoyFrame, (ListPane*)input);
            s32 gap;
            fn_8000A258();
            fn_80009C0C((-2.0f));
            fn_8000A248();
            gap = (s16)listRowStep((const UiRowFrameFields*)((const UiRowFrameFields*)self));
            fn_8008BF68(*(s16*)&self->cursorPos, *((s16*)&self->cursorPos + 1) + arrowDrop(gap), hot);
            fn_8000A258();
            fn_80009C0C(1.0f);
            fn_8000A248();
            ((ConvoyFrame*)convoyFrame)->drawRowHighlight(0, row, (s16)(self->list.frame.innerRight - self->list.frame.innerLeft), rowStep, hot);
        }
    }
    if (self->heldCursor != 0) {
        s32 held;
        s32 gap;

        ((ConvoyFrame*)convoyFrame)->setCentredTransform(drawArg);
        fn_8000A258();
        fn_80009C0C((-1.0f));
        fn_8000A248();
        held = (s16)self->heldRow;
        gap = (s16)listRowStep((const UiRowFrameFields*)((const UiRowFrameFields*)self));
        heldArrowDraw(convoyFrame, col, held, (s16)(held * step + listTop((const UiRowFrameFields*)((const UiRowFrameFields*)self))), gap);
    }
}

#pragma dont_inline on
#pragma push
#pragma opt_strength_reduction off
#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" void fn_801645D8(void* convoyFrame, void* drawArg) {
    s16 dy;
    s16 wide;
    s16 dx;
    void* face;
    u32 tint;
    s16 rowAcc;
    void* entry;
    s16 half;
    s32 i;
    s32 row;
    s16 base;
    FaceNode* icon;
    s16 mid;
    s32 spanX;
    s16 spanY;
    s16 step;
    s16 col;

    ((UiRowFrame*)convoyFrame)->setTransform(drawArg);
    fn_8016070C(0, 0, (s16)(((ConvoyFrameFields*)convoyFrame)->frame.right - ((ConvoyFrameFields*)convoyFrame)->frame.left),
                (s16)(((ConvoyFrameFields*)convoyFrame)->frame.bottom - ((ConvoyFrameFields*)convoyFrame)->frame.top), 0xb3, 0x10);
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A174((u32*)(0), (u16)(((ConvoyFrameFields*)convoyFrame)->frame.drawFlags | 0x13));
    fn_8000A248();
    face = fn_800A8A88(((Unit*)((ConvoyFrameFields*)convoyFrame)->unit)->person);
    wide = ((ConvoyFrameFields*)convoyFrame)->frame.right - ((ConvoyFrameFields*)convoyFrame)->frame.left;
    dx = (wide - fn_80010B78((u8*)face, 1.0f, -1)) >> 1;
    dy = (0x1a - fn_800102BC(-1, 1.0f)) >> 1;
    fn_80007898(6);
    fn_80007858((f32)(s32)dx, (f32)(s32)dy);
    tint = *(u32*)fn_8018D900(2);
    fn_80007668((const u8*)&tint);
    fn_80007124((u8*)face);
    fn_80007884();
    ((UiRowFrame*)convoyFrame)->setCentredTransform(drawArg);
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
    rowAcc = 0;
    half = (step - 0x18) >> 1;
    for (; (s16)i < 0x8; i++) {
        base = half + rowAcc + ((ConvoyFrameFields*)convoyFrame)->rowsY;
        if ((s16)i >= 4 && (s16)i <= 7) {
            row = base + ((ConvoyFrameView*)convoyFrame)->lowerRowsOffset();
        } else {
            row = base;
        }
        entry = fn_80037BD0(((ConvoyFrameFields*)convoyFrame)->unit, (s16)i);
        if (*(u32*)entry != 0) {
            ((ConvoyFrame*)convoyFrame)->drawRow(col, row, 0, entry, ((ConvoyFrame*)convoyFrame)->isUsable(entry));
        }
        rowAcc += step;
    }
    if (((ConvoyFrameFields*)convoyFrame)->showPortrait != 0) {
        fn_8000A258();
        fn_80009C0C(3.0f);
        fn_8000A248();
        icon = (FaceNode*)(fn_8007BA4C(fn_8003A064((Unit*)(((ConvoyFrameFields*)convoyFrame)->unit)), 0x100));
        {
            s16 left = ((ConvoyFrameFields*)convoyFrame)->frame.left;
            s16 wide = ((ConvoyFrameFields*)convoyFrame)->frame.right - left;
            s32 c = (s16)(left + (wide >> 1));
            s8 mirrored = c < 0x130;
            icon->flags &= ~1;
            icon->flags = icon->flags | (u8)mirrored;
        }

        s32 paneH;
        spanX = (s16)(((ConvoyFrameFields*)convoyFrame)->frame.innerRight - ((ConvoyFrameFields*)convoyFrame)->frame.innerLeft);
        paneH = ((ConvoyFrameFields*)convoyFrame)->frame.innerBottom - ((ConvoyFrameFields*)convoyFrame)->frame.innerTop;
        fn_8007B4D8((s16)(spanX >> 1),
                    (s16)((s16)paneH + *(s16*)((u8*)icon->record + 0x1e)),
                    0xff, icon);

        fn_8007B990(icon);
    }
    fn_8000A258();
    fn_80009B98();
    fn_8000A248();
}
#pragma opt_common_subs reset
#pragma pop
