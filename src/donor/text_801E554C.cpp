#pragma force_active on
#include <dolphin/types.h>
#include "game/record/pad_record.h"
#include "game/record/tutorial_menu_node.h"
#include "game/record/list_item_node.h"
#include "game/record/tutorial_record.h"
typedef struct TutorialMenuNode TutorialMenuNode;
typedef struct ScrollNodeFields ScrollNodeFields;
#include "game/system_data_record.h"
#include "game/render/Prim2D_colour_flip.h"
#include "game/render/prim2d_custom_draw_and_corner2_pos.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/gfx_set_quad_rect.h"
#include "game/render/Prim2D_quad_uv.h"
#include "game/render/gfx_set_quad_rect_offset.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/render/transform_apply2_d.h"
#include "game/system/ease_value.h"
#include "game/text/text_node_string.h"
#include "game/ui/scroll_bar_draw.h"
#include "game/ui/scroll_bar_setters.h"
#include "game/menu/list_scroll_group_into_view.h"
#include "sdk/msl/msl_c/buffer_io.h"
#include "game/render/gfx_set_colour_packed.h"
#include "game/sound/sound_cue_manager.h"
#include "game/text/escape_code_string_metrics.h"
extern "C" {

extern "C" void  fn_8000C070(u8*, u8);
extern "C" void* fn_8000E0E4(void*);
extern "C" void  fn_8008BF68(s32, s32, s32);
extern "C" void  fn_801E554C(u8*);
extern "C" void  fn_801E601C(void*);
extern "C" void  fn_801E6694(void*);
extern "C" void  fn_801E6CEC(void*);

enum CaptionInk { CAPTION_INK_LIT = 0x15, CAPTION_INK_PLAIN = 0x16 };
extern "C" void  fn_801E5C1C(void*, s16, s16, s16, s16, bool, void*);
extern "C" void  fn_801E80B4(TutorialMenuNode*);
extern "C" u8    fn_80166D8C(void*);
extern "C" void  fn_80167190(void*, float, float, void*);
extern "C" void* fn_8000C188(void*);
extern "C" s32   fn_800102BC(s32, float);
extern "C" void  fn_80009B8C(s32);
extern "C" void  fn_8008AB7C(s32, s32, s32, s32, s32, s32, s32);
extern "C" void  fn_8006ECCC(void*, void*, s32);
extern "C" void  fn_8000A174(void*, s32);
extern "C" void  fn_80007898(s32);
extern "C" void  fn_80009C0C(float);
extern "C" void  fn_8001019C(s16, s16, u8, void*, ...);
extern "C" u8  fn_801E8B38(void*, void*, s8);
extern "C" u8    fn_80105BC0(void*, s32);
extern "C" void  fn_8001003C(s16, s16, u8, u8, u8, float, float, void*, ...);
#include "game/alloc.h"
#include "game/game_data_record.h"
#include "game/version.h"

extern u32 lbl_80367240;
extern u8  lbl_80330D68[];
extern SystemData lbl_80331FB8;
extern u8  lbl_8027EB78[];
extern u8  lbl_8036833C[8];
extern u8  lbl_80368304[8];
extern u8  lbl_80368344[8];
extern u8  lbl_8036831C[8];
extern u8  lbl_80368324[8];
extern u8  lbl_80368334[8];
extern u8  lbl_8036832C[8];
extern u8  lbl_80368354[8];
extern u8  lbl_8036834C[8];
extern u8  lbl_80332000[];
extern u8  lbl_8036B6E8[4];
extern u8  lbl_8036B6EC[4];
extern u8  lbl_8036B70C[4];
extern u8  lbl_8036B710[4];
extern u8  lbl_8036B714[4];
extern u8  lbl_8036B718[4];
extern u8  lbl_8036B71C[4];
extern u8  lbl_8036B720[4];
extern u8  lbl_8036B724[4];
extern u8  lbl_8036B758[4];
extern u8  lbl_8036B75C[4];
extern u8  lbl_8036B760[4];
extern u8  lbl_8036B764[4];
extern u8  lbl_8036B768[4];
extern u8  lbl_8036B76C[4];
extern u8  lbl_8036B770[4];
extern u8 lbl_8036B6D8[2];
extern u8 lbl_8036B6DA[1];
extern GameData lbl_80330708;

s8   fn_801E4A60(const TutorialMenuNode*, s8);
void fn_801E7FC0(void*);

#pragma dont_inline on
s8 fn_801E4A60(const TutorialMenuNode* tutorialMenu, s8 group);
#pragma dont_inline off

static inline s8* listNodeRec(ListItemNode* node) {
    return (s8*)node->item;
}
#pragma opt_propagation off

void fn_801E554C(u8* tutorialMenuNode) {
    u8 tint[4];
    TutorialMenuNode* self;
    void* node;
    s16* rect;
    u32 edge;
    ListItemNode* scan;
    void* label;
    void* text;
    s32 scroll;
    s32 frac;
    s32 top;
    s32 walk;
    s8 i;
    s32 textY;
    s16 rowY;
    s32 textH;
    s32 span;
    s32 gapY;
    s32 capY;
    s32 barY;
    s32 rightX;
    s16 width;
    s32 last;
    s8 tag;
    u8 shown;
    u8 colour;
    bool lit;
    u8* end;
    s16 rowTop;
    s8 lastRow;
    s8 first;

    self = (TutorialMenuNode*)tutorialMenuNode;
    fn_8000A258();
    fn_80009D74(*(float*)lbl_8036B70C, *(float*)lbl_8036B710,
                *(float*)lbl_8036B714, *(float*)lbl_8036B6E8);
    fn_8000A248();
    scroll = self->scroll;
    end = (u8*)&self->entryLast;
    node = self->entryFirst;

    i = scroll / 32;
    walk = i;
    if (i >= 0) {
        while ((s8)walk > 0) {
            node = ((ListItemNode*)node)->next;
            walk = walk - 1;
        }
    } else {
        while ((s8)walk < 0) {
            node = *(void**)node;
            walk = walk + 1;
        }
    }
    rowY = 8 - (scroll % 32);
    textH = fn_800102BC(-1, *(float*)lbl_8036B6E8);
    textY = rowY + (s16)((0x20 - textH) >> 1);
    rect = (s16*)lbl_8036833C;
    goto probe;

row:
    if (listNodeRec((ListItemNode*)node)[0] < 0) {
        gapY = (s16)((0x20 - (s16)(rect[3] - rect[1])) >> 1);
        capY = (s16)(gapY + 0xc);
        fn_8006ECCC(self->sheet, lbl_80332000, 0xc);
        fn_8000A258();
        fn_8000A174(lbl_80332000, 0x11);
        fn_8000A248();
        fn_80007898(1);
        rowTop = (s16)((s8)(i - top) * 0x20 + 8 - frac);
        barY = rowTop + gapY;
        fn_8000770C(*(float*)lbl_8036B718, (f32)(s16)barY, (f32)((s16*)lbl_8036833C)[0],
                    (f32)rect[1],
                    (f32)(s16)(rect[2] - ((s16*)lbl_8036833C)[0]),
                    (f32)(s16)(rect[3] - rect[1]));
        fn_800076EC();
        rightX = (s16)(0x208
                       - (s16)(rect[2] - ((s16*)lbl_8036833C)[0]));
        fn_8000A258();
        fn_8000A174(lbl_80332000, 0x11);
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)rightX, (f32)(s16)barY, (f32)((s16*)lbl_8036833C)[0],
                    (f32)rect[1],
                    (f32)(s16)(rect[2] - ((s16*)lbl_8036833C)[0]),
                    (f32)(s16)(rect[3] - rect[1]));
        tint[0] = 0xff;
        tint[1] = 0xff;
        tint[2] = 0xff;
        tint[3] = 0x4c;
        width = (s16)(rect[2] - ((s16*)lbl_8036833C)[0]);
        rightX = (s16)(0x208 - width);
        fn_8000A258();
        fn_8000A174(0, 0x12);
        fn_8000A248();
        fn_80007898(4);
        fn_80007790(*(float*)lbl_8036B71C + (f32)(s16)(width + 8),
                    *(float*)lbl_8036B71C + (f32)(s16)(rowTop + capY),
                    *(float*)lbl_8036B71C + (f32)rightX,
                    *(float*)lbl_8036B71C + (f32)(s16)(rowTop + capY));
        edge = *(u32*)tint;
        fn_80007668((const u8*)&edge);
        fn_80007884();
    } else {
        s8 groupRow = fn_801E4A60((const TutorialMenuNode*)(u8*)self, listNodeRec((ListItemNode*)node)[4]);
        if (groupRow == i) {
            label = fn_8000E0E4(
                ((void**)self->initialNames)[(s8)((TutorialRecord*)((ListItemNode*)node)->item)->initial]);
            lit = 0;
            walk = (s8)*(s8*)&self->row;
            scan = (ListItemNode*)self->entryFirst;
            tag = (s8)((TutorialRecord*)((ListItemNode*)node)->item)->initial;
            if (walk >= 0) {
                while ((s8)walk > 0) {
                    scan = (ListItemNode*)(scan->next);
                    walk = walk - 1;
                }
            } else {
                while ((s8)walk < 0) {
                    scan = (ListItemNode*)(scan->prev);
                    walk = walk + 1;
                }
            }
            switch ((s32)self->column) {
            case 0:
                lit = tag == (s8)self->group;
                break;
            case 1:
                switch ((s32)self->tab) {
                case 0:
                    lit = tag == (s8)((u8*)scan->item)[2];
                    break;
                case 1:
                    lit = tag == (s8)((u8*)scan->item)[1];
                    break;
                case 2:
                    lit = tag == (s8)((u8*)scan->item)[4];
                    break;
                }
                break;
            }
            fn_801E5C1C(self, 0x13, (s16)(rowY + 3), 0x5a, 0x1a, lit, label);
        }
        colour = 0;
        if (fn_80105BC0((void*)(lbl_80330708.tutorialsUnlocked),
                        (u8)((TutorialRecord*)((ListItemNode*)node)->item)->id) != 0) {
            colour = fn_80105BC0((void*)((u8*)lbl_80330708.tutorialsLearned),
                            (u8)((TutorialRecord*)((ListItemNode*)node)->item)->id) != 0 ? 1 : 0x14;
        }
        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();
        text = fn_8000E0E4(
            ((TutorialRecord*)((ListItemNode*)node)->item)->name);
        fn_8001003C(0x88, (s16)textY, colour, 1, 0, *(float*)lbl_8036B6E8, *(float*)lbl_8036B6EC, text);
        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();
        text = fn_8000E0E4(((void**)self->chapterNames)[(
            s8)((TutorialRecord*)((ListItemNode*)node)->item)->chapter]);
        span = fn_80010B78((u8*)text, *(float*)lbl_8036B6E8, -1);
        fn_8001003C((s16)((s16)((0x58 - span) >> 1) + 0x140), (s16)textY, colour, 1, 0, *(float*)lbl_8036B6E8, *(float*)lbl_8036B6EC, text);
        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();
        text = fn_8000E0E4(((void**)self->categoryNames)[(
            s8)((TutorialRecord*)((ListItemNode*)node)->item)->category]);
        fn_8001003C(0x1a0, (s16)textY, colour, 1, 0, *(float*)lbl_8036B6E8, *(float*)lbl_8036B6EC, text);
    }
    node = ((ListItemNode*)node)->next;
    textY = textY + 0x20;
    rowY += 0x20;
    i += 1;

probe:
    scroll = self->scroll;
    top = scroll / 32;
    first = top;
    last = first + 8;
    frac = scroll % 32;
    if (frac != 0) {
        last = first + 9;
    }

    lastRow = last;
    shown = 0;
    if (first <= i && i <= lastRow) {
        shown = 1;
    }
    if (shown != 0 && node != end) {
        goto row;
    }
}
#pragma opt_propagation reset

void fn_801E5C1C(void* self, s16 boxX, s16 boxY, s16 boxWidth, s16 boxHeight, bool boxLit, void* captionText) {
    u8 tint[4];
    u8 shade[4];
    u32 inner;
    u32 edgeA;
    u32 edgeB;
    u32 edgeC;
    u32 edgeD;
    s16 x;
    s16 y;
    s16 w;
    s16 h;
    bool lit;
    void* caption;
    s16 wide;
    s16 tall;
    s16 left;
    s16 top;
    s16 right;
    s16 bottom;
    s16 padX;
    s16 padY;
    f32 ty;
    f32 rx;
    f32 by;
    f32 lx;

    caption = captionText;
    x = boxX;
    y = boxY;
    w = boxWidth;
    h = boxHeight;
    lit = boxLit;
    wide = (s16)fn_80010B78((u8*)caption, *(float*)lbl_8036B6E8, -1);
    tall = (s16)fn_800102BC(-1, *(float*)lbl_8036B6E8);
    left = (s16)(x - 1);
    top = (s16)(y - 1);
    right = (s16)(x + w);
    bottom = (s16)(y + h);
    padX = (s16)((w - wide) >> 1);
    padY = (s16)((h - tall) >> 1);
    tint[0] = (u8)((lit != 0 ? 0x318D7FFFu : 0x0B4A39FFu) >> 24);
    tint[1] = (u8)((lit != 0 ? 0x318D7FFFu : 0x0B4A39FFu) >> 16);
    tint[2] = (u8)((lit != 0 ? 0x318D7FFFu : 0x0B4A39FFu) >> 8);
    tint[3] = (u8)(lit != 0 ? 0x318D7FFFu : 0x0B4A39FFu);
    shade[0] = 0x1e;
    shade[1] = 0x1e;
    shade[2] = 0x1e;
    shade[3] = 0xff;

    fn_8000A258();
    fn_8000A174(0, 0x12);
    fn_8000A248();
    fn_80007898(4);
    ty = *(float*)lbl_8036B71C + (f32)top;
    lx = *(float*)lbl_8036B71C + (f32)left;
    rx = *(float*)lbl_8036B71C + (f32)right;
    fn_80007790(lx, ty, rx, ty);
    edgeA = *(u32*)tint;
    fn_80007668((const u8*)&edgeA);
    fn_80007884();

    fn_8000A258();
    fn_8000A174(0, 0x12);
    fn_8000A248();
    fn_80007898(4);
    by = *(float*)lbl_8036B71C + (f32)bottom;
    fn_80007790(rx, ty, rx, by);
    edgeB = *(u32*)tint;
    fn_80007668((const u8*)&edgeB);
    fn_80007884();

    fn_8000A258();
    fn_8000A174(0, 0x12);
    fn_8000A248();
    fn_80007898(4);
    fn_80007790(rx, by, lx, by);
    edgeC = *(u32*)tint;
    fn_80007668((const u8*)&edgeC);
    fn_80007884();

    fn_8000A258();
    fn_8000A174(0, 0x12);
    fn_8000A248();
    fn_80007898(4);
    fn_80007790(lx, by, lx, ty);
    edgeD = *(u32*)tint;
    fn_80007668((const u8*)&edgeD);
    fn_80007884();

    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    fn_8001019C((s16)(x + padX), (s16)(y + padY), lit != 0 ? CAPTION_INK_LIT : CAPTION_INK_PLAIN, caption);
    fn_8000A258();
    fn_80009C0C(*(float*)lbl_8036B720);
    fn_8000A248();

    fn_8000A258();
    fn_8000A174(0, 0x12);
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8((f32)x, (f32)y, (f32)w, (f32)h);
    inner = *(u32*)shade;
    fn_80007668((const u8*)&inner);
    fn_8000A258();
    fn_80009C0C(*(float*)lbl_8036B724);
    fn_8000A248();
}

#pragma opt_propagation off
void fn_801E601C(void* tutorialMenuNode) {
    u8 tint[4];
    TutorialMenuNode* self;
    void* node;
    u32 edge;
    ListItemNode* scan;
    s32 textY;
    s16* rect;
    s8 i;
    void* label;
    void* text;
    s32 scroll;
    s32 frac;
    s32 top;
    s32 walk;
    s16 rowY;
    s32 textH;
    s32 span;
    s32 gapY;
    s32 capY;
    s32 barY;
    s32 rightX;
    s16 width;
    s32 last;
    s8 tag;
    u8 shown;
    u8 alpha;
    bool lit;
    u8* end;
    s16 rowTop;
    s8 lastRow;
    s8 first;

    self = (TutorialMenuNode*)tutorialMenuNode;
    fn_8000A258();
    fn_80009D74(*(float*)lbl_8036B70C, *(float*)lbl_8036B710,
                *(float*)lbl_8036B714, *(float*)lbl_8036B6E8);
    fn_8000A248();
    scroll = self->scroll;
    end = (u8*)&self->entryLast;
    node = self->entryFirst;

    i = scroll / 32;
    walk = i;
    if (i >= 0) {
        while ((s8)walk > 0) {
            node = ((ListItemNode*)node)->next;
            walk = walk - 1;
        }
    } else {
        while ((s8)walk < 0) {
            node = *(void**)node;
            walk = walk + 1;
        }
    }
    rowY = 8 - (scroll % 32);
    textH = fn_800102BC(-1, *(float*)lbl_8036B6E8);
    textY = rowY + (s16)((0x20 - textH) >> 1);
    rect = (s16*)lbl_8036833C;
    goto probe;

row:
    if ((s8)((u8*)((ListItemNode*)node)->item)[0] < 0) {
        gapY = (s16)((0x20 - (s16)(rect[3] - rect[1])) >> 1);
        capY = (s16)(gapY + 0xc);
        fn_8006ECCC(self->sheet, lbl_80332000, 0xc);
        fn_8000A258();
        fn_8000A174(lbl_80332000, 0x11);
        fn_8000A248();
        fn_80007898(1);
        rowTop = (s16)((s8)(i - top) * 0x20 + 8 - frac);
        barY = rowTop + gapY;
        fn_8000770C(*(float*)lbl_8036B718, (f32)(s16)barY, (f32)((s16*)lbl_8036833C)[0],
                    (f32)rect[1],
                    (f32)(s16)(rect[2] - ((s16*)lbl_8036833C)[0]),
                    (f32)(s16)(rect[3] - rect[1]));
        fn_800076EC();
        rightX = (s16)(0x208
                       - (s16)(rect[2] - ((s16*)lbl_8036833C)[0]));
        fn_8000A258();
        fn_8000A174(lbl_80332000, 0x11);
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)rightX, (f32)(s16)barY, (f32)((s16*)lbl_8036833C)[0],
                    (f32)rect[1],
                    (f32)(s16)(rect[2] - ((s16*)lbl_8036833C)[0]),
                    (f32)(s16)(rect[3] - rect[1]));
        tint[0] = 0xff;
        tint[1] = 0xff;
        tint[2] = 0xff;
        tint[3] = 0x4c;
        width = (s16)(rect[2] - ((s16*)lbl_8036833C)[0]);
        rightX = (s16)(0x208 - width);
        fn_8000A258();
        fn_8000A174(0, 0x12);
        fn_8000A248();
        fn_80007898(4);
        fn_80007790(*(float*)lbl_8036B71C + (f32)(s16)(width + 8),
                    *(float*)lbl_8036B71C + (f32)(s16)(rowTop + capY),
                    *(float*)lbl_8036B71C + (f32)rightX,
                    *(float*)lbl_8036B71C + (f32)(s16)(rowTop + capY));
        edge = *(u32*)tint;
        fn_80007668((const u8*)&edge);
        fn_80007884();
    } else {
        s8 groupRow = fn_801E4A60((const TutorialMenuNode*)(u8*)self, ((TutorialRecord*)((ListItemNode*)node)->item)->category);
        if (groupRow == i) {
            label = fn_8000E0E4(
                ((void**)self->categoryNames)[(s8)((u8*)((ListItemNode*)node)->item)[1]]);
            lit = 0;
            walk = (s8)*(s8*)&self->row;
            scan = (ListItemNode*)(self->entryFirst);
            tag = (s8)((u8*)((ListItemNode*)node)->item)[1];
            if (walk >= 0) {
                while ((s8)walk > 0) {
                    scan = (ListItemNode*)(scan->next);
                    walk = walk - 1;
                }
            } else {
                while ((s8)walk < 0) {
                    scan = (ListItemNode*)(scan->prev);
                    walk = walk + 1;
                }
            }
            switch ((s32)self->column) {
            case 0:
                lit = tag == (s8)self->group;
                break;
            case 1:
                switch ((s32)self->tab) {
                case 0:
                    lit = tag == (s8)((u8*)scan->item)[2];
                    break;
                case 1:
                    lit = tag == (s8)((u8*)scan->item)[1];
                    break;
                case 2:
                    lit = tag == (s8)((u8*)scan->item)[4];
                    break;
                }
                break;
            }
            fn_801E5C1C(self, 0x13, (s16)(rowY + 3), 0x5a, 0x1a, lit, label);
        }
        alpha = 0;
        if (fn_80105BC0((void*)(lbl_80330708.tutorialsUnlocked),
                        ((u8*)((ListItemNode*)node)->item)[0]) != 0) {
            alpha = fn_80105BC0((void*)((u8*)lbl_80330708.tutorialsLearned),
                            ((u8*)((ListItemNode*)node)->item)[0]) != 0 ? 1 : 0x14;
        }
        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();
        text = fn_8000E0E4(
            ((TutorialRecord*)((ListItemNode*)node)->item)->name);
        fn_8001003C(0x88, (s16)textY, alpha, 1, 0, *(float*)lbl_8036B6E8, *(float*)lbl_8036B6EC, text);
        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();
        text = fn_8000E0E4(((void**)self->chapterNames)[(
            s8)((u8*)((ListItemNode*)node)->item)[2]]);
        span = fn_80010B78((u8*)text, *(float*)lbl_8036B6E8, -1);
        fn_8001003C((s16)((s16)((0x58 - span) >> 1) + 0x140), (s16)textY, alpha, 1, 0, *(float*)lbl_8036B6E8, *(float*)lbl_8036B6EC, text);
    }
    node = ((ListItemNode*)node)->next;
    textY = textY + 0x20;
    rowY += 0x20;
    i += 1;

probe:
    scroll = self->scroll;
    top = scroll / 32;
    first = top;
    last = first + 8;
    frac = scroll % 32;
    if (frac != 0) {
        last = first + 9;
    }
    lastRow = last;
    shown = 0;
    if (first <= i && i <= lastRow) {
        shown = 1;
    }
    if (shown != 0 && node != end) {
        goto row;
    }
}
#pragma opt_propagation reset

#pragma opt_propagation off
void fn_801E6694(void* tutorialMenuNode) {
    u8 tint[4];
    TutorialMenuNode* self;
    void* node;
    s16* rect;
    u32 edge;
    ListItemNode* scan;
    void* label;
    void* text;
    s32 scroll;
    s32 frac;
    s32 top;
    s32 walk;
    s8 i;
    s32 textY;
    s16 rowY;
    s32 textH;
    s32 gapY;
    s32 capY;
    s32 barY;
    s32 rightX;
    s16 width;
    s32 last;
    s8 tag;
    u8 shown;
    u8 alpha;
    bool lit;
    u8* end;
    s16 rowTop;
    s8 lastRow;
    s8 first;

    self = (TutorialMenuNode*)tutorialMenuNode;
    fn_8000A258();
    fn_80009D74(*(float*)lbl_8036B70C, *(float*)lbl_8036B710,
                *(float*)lbl_8036B714, *(float*)lbl_8036B6E8);
    fn_8000A248();
    scroll = self->scroll;
    end = (u8*)&self->entryLast;
    node = self->entryFirst;

    i = scroll / 32;
    walk = i;
    if (i >= 0) {
        while ((s8)walk > 0) {
            node = ((ListItemNode*)node)->next;
            walk = walk - 1;
        }
    } else {
        while ((s8)walk < 0) {
            node = *(void**)node;
            walk = walk + 1;
        }
    }
    rowY = 8 - (scroll % 32);
    textH = fn_800102BC(-1, *(float*)lbl_8036B6E8);
    textY = rowY + (s16)((0x20 - textH) >> 1);
    rect = (s16*)lbl_8036833C;
    goto probe;

row:
    if ((s8)((u8*)((ListItemNode*)node)->item)[0] < 0) {
        gapY = (s16)((0x20 - (s16)(rect[3] - rect[1])) >> 1);
        capY = (s16)(gapY + 0xc);
        fn_8006ECCC(self->sheet, lbl_80332000, 0xc);
        fn_8000A258();
        fn_8000A174(lbl_80332000, 0x11);
        fn_8000A248();
        fn_80007898(1);
        rowTop = (s16)((s8)(i - top) * 0x20 + 8 - frac);
        barY = rowTop + gapY;
        fn_8000770C(*(float*)lbl_8036B718, (f32)(s16)barY, (f32)((s16*)lbl_8036833C)[0],
                    (f32)rect[1],
                    (f32)(s16)(rect[2] - ((s16*)lbl_8036833C)[0]),
                    (f32)(s16)(rect[3] - rect[1]));
        fn_800076EC();
        rightX = (s16)(0x208
                       - (s16)(rect[2] - ((s16*)lbl_8036833C)[0]));
        fn_8000A258();
        fn_8000A174(lbl_80332000, 0x11);
        fn_8000A248();
        fn_80007898(1);
        fn_8000770C((f32)rightX, (f32)(s16)barY, (f32)((s16*)lbl_8036833C)[0],
                    (f32)rect[1],
                    (f32)(s16)(rect[2] - ((s16*)lbl_8036833C)[0]),
                    (f32)(s16)(rect[3] - rect[1]));
        tint[0] = 0xff;
        tint[1] = 0xff;
        tint[2] = 0xff;
        tint[3] = 0x4c;
        width = (s16)(rect[2] - ((s16*)lbl_8036833C)[0]);
        rightX = (s16)(0x208 - width);
        fn_8000A258();
        fn_8000A174(0, 0x12);
        fn_8000A248();
        fn_80007898(4);
        fn_80007790(*(float*)lbl_8036B71C + (f32)(s16)(width + 8),
                    *(float*)lbl_8036B71C + (f32)(s16)(rowTop + capY),
                    *(float*)lbl_8036B71C + (f32)rightX,
                    *(float*)lbl_8036B71C + (f32)(s16)(rowTop + capY));
        edge = *(u32*)tint;
        fn_80007668((const u8*)&edge);
        fn_80007884();
    } else {
        s8 groupRow = fn_801E4A60((const TutorialMenuNode*)(u8*)self, ((TutorialRecord*)((ListItemNode*)node)->item)->chapter);
        if (groupRow == i) {
            label = fn_8000E0E4(
                ((void**)self->chapterNames)[(s8)((u8*)((ListItemNode*)node)->item)[2]]);
            lit = 0;
            walk = (s8)*(s8*)&self->row;
            scan = (ListItemNode*)self->entryFirst;
            tag = (s8)((u8*)((ListItemNode*)node)->item)[2];
            if (walk >= 0) {
                while ((s8)walk > 0) {
                    scan = (ListItemNode*)(scan->next);
                    walk = walk - 1;
                }
            } else {
                while ((s8)walk < 0) {
                    scan = (ListItemNode*)(scan->prev);
                    walk = walk + 1;
                }
            }
            switch ((s32)self->column) {
            case 0:
                lit = tag == (s8)self->group;
                break;
            case 1:
                switch ((s32)self->tab) {
                case 0:
                    lit = tag == (s8)((u8*)scan->item)[2];
                    break;
                case 1:
                    lit = tag == (s8)((u8*)scan->item)[1];
                    break;
                case 2:
                    lit = tag == (s8)((u8*)scan->item)[4];
                    break;
                }
                break;
            }
            fn_801E5C1C(self, 0x13, (s16)(rowY + 3), 0x5a, 0x1a, lit, label);
        }
        alpha = 0;
        if (fn_80105BC0((void*)(lbl_80330708.tutorialsUnlocked),
                        ((u8*)((ListItemNode*)node)->item)[0]) != 0) {
            alpha = fn_80105BC0((void*)((u8*)lbl_80330708.tutorialsLearned),
                            ((u8*)((ListItemNode*)node)->item)[0]) != 0 ? 1 : 0x14;
        }
        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();
        text = fn_8000E0E4(
            ((TutorialRecord*)((ListItemNode*)node)->item)->name);
        fn_8001003C(0x88, (s16)textY, alpha, 1, 0, *(float*)lbl_8036B6E8, *(float*)lbl_8036B6EC, text);
        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();
        text = fn_8000E0E4(((void**)self->categoryNames)[(
            s8)((u8*)((ListItemNode*)node)->item)[1]]);
        fn_8001003C(0x148, (s16)textY, alpha, 1, 0, *(float*)lbl_8036B6E8, *(float*)lbl_8036B6EC, text);
    }
    node = ((ListItemNode*)node)->next;
    textY = textY + 0x20;
    rowY += 0x20;
    i += 1;

probe:
    scroll = self->scroll;
    top = scroll / 32;
    first = top;
    last = first + 8;
    frac = scroll % 32;
    if (frac != 0) {
        last = first + 9;
    }
    lastRow = last;
    shown = 0;
    if (first <= i && i <= lastRow) {
        shown = 1;
    }
    if (shown != 0 && node != end) {
        goto row;
    }
}
#pragma opt_propagation reset

static inline void blitPiece(f32 x, f32 y, s16* box) {
    fn_8000A258();
    fn_8000A174(lbl_80332000, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C(x, y, (f32)box[0], (f32)box[1],
                (f32)(s16)(box[2] - box[0]), (f32)(s16)(box[3] - box[1]));
}

static inline void blitSpan(f32 x, f32 y, f32 w, f32 h, s16* box) {
    fn_8000A258();
    fn_8000A174(lbl_80332000, 0x11);
    fn_8000A248();
    fn_80007898(9);
    fn_800077D8(x, y, w, h);
    fn_800077B0((f32)box[0], (f32)box[1],
                (f32)(s16)(box[2] - box[0]), (f32)(s16)(box[3] - box[1]));
    fn_80007358(*(float*)lbl_8036B6EC, *(float*)lbl_8036B6EC);
    fn_80007884();
}

static inline void drawEdge(f32 x, f32 top, f32 bottom, u8* rgba) {
    u32 color;

    fn_8000A258();
    fn_8000A174(0, 0x12);
    fn_8000A248();
    fn_80007898(4);
    fn_80007790(x, top, x, bottom);
    color = *(u32*)rgba;
    fn_80007668((const u8*)&color);
    fn_80007884();
}

#define DRAW_COLUMN_RULE(self, x, capH, shaftH, footY, shaftW)                                                         \
    {                                                                                     \
                                                                                          \
        fn_8006ECCC(((TutorialMenuNode*)(self))->sheet, lbl_80332000, 9);             \
        blitPiece((x), 4.0f, ((s16*)lbl_80368324));                                       \
                                                                                          \
        fn_8006ECCC(((TutorialMenuNode*)(self))->sheet, lbl_80332000, 0xa);           \
        shaftH = (s16)(0x12e - (capH = (s16)(((s16*)lbl_80368324)[3] - ((s16*)lbl_80368324)[1])) - \
                       (s16)(((s16*)lbl_80368334)[3] - ((s16*)lbl_80368334)[1]));                 \
        shaftW = (s16)(((s16*)lbl_8036832C)[2] - ((s16*)lbl_8036832C)[0]); \
        blitSpan((x), (f32)(s16)(capH + 4), (f32)shaftW, (f32)shaftH,                     \
                 ((s16*)lbl_8036832C));                                                   \
                                                                                          \
        fn_8006ECCC(((TutorialMenuNode*)(self))->sheet, lbl_80332000, 0xb);           \
        footY = (s16)(0x132 - (s16)(((s16*)lbl_80368334)[3] - ((s16*)lbl_80368334)[1]));   \
        blitPiece((x), (f32)footY, ((s16*)lbl_80368334));                                  \
    }

#pragma opt_dead_assignments off
void fn_801E6CEC(void* tutorialMenuNode) {
    u8 icon[3];
    u8 light[4];
    u8 dark[4];
    TutorialMenuNode* self;
    s32 runX;
    s16 shaftH1;
    s16 footY1;
    s16 shaftH2;
    s16 footY2;
    s16 shaftH3;
    s16 midH;
    s16 capH3;
    s16 footY3;
    s16 bannerH;
    s16 shaftW1;
    s16 capH2;
    s16 capH1;
    s16 midW;
    s16 shaftW2;
    s16 shaftW3;
    s16* banner;

    self = (TutorialMenuNode*)tutorialMenuNode;

    fn_8000A258();
    fn_80009D74(32.0f, 64.0f,
                5e+02f, 1.0f);
    fn_80009B8C(0xff);
    fn_8000A248();

    *(u16*)icon = *(u16*)lbl_8036B6D8;
    icon[2] = lbl_8036B6DA[0];
    fn_8006ECCC(self->sheet, lbl_80332000, icon[(s8)self->tab]);
    fn_8000A258();
    fn_8000A174(lbl_80332000, 0x11);
    fn_8000A248();
    fn_80007898(1);
    banner = (s16*)lbl_80368304;
    fn_8000770C(0.0f, 0.0f, (f32)((s16*)lbl_80368304)[0], (f32)banner[1],
                (f32)(s16)(banner[2] - ((s16*)lbl_80368304)[0]), (f32)(s16)(banner[3] - banner[1]));

    bannerH = (s16)(banner[3] - banner[1]);
    light[0] = 0xc5;
    light[1] = 0xa6;
    light[2] = 0x4b;
    light[3] = 0xff;
    dark[0] = 0x66;
    dark[1] = 0x45;
    dark[2] = 0x18;
    dark[3] = 0xff;

    drawEdge(0.5f, 0.5f + (f32)bannerH,
             0.5f + (f32)(s16)(bannerH + 0x136), light);
    drawEdge(1.5f, 0.5f + (f32)bannerH,
             0.5f + (f32)(s16)(bannerH + 0x136), dark);
    drawEdge(542.5f, 0.5f + (f32)bannerH,
             0.5f + (f32)(s16)(bannerH + 0x136), light);
    drawEdge(543.5f, 0.5f + (f32)bannerH,
             0.5f + (f32)(s16)(bannerH + 0x136), dark);

    fn_8006ECCC(self->sheet, lbl_80332000, 0xd);
    blitPiece(0.0f, (f32)(s16)(bannerH + 0x136), ((s16*)lbl_80368344));

    fn_8006ECCC(self->sheet, lbl_80332000, 0xe);
    midH = (s16)(((s16*)lbl_8036834C)[3] - ((s16*)lbl_8036834C)[1]);
    midW = (s16)(0x220 - (runX = (s16)(((s16*)lbl_80368344)[2] - ((s16*)lbl_80368344)[0])) -
                 (s16)(((s16*)lbl_80368354)[2] - ((s16*)lbl_80368354)[0]));
    blitSpan((f32)runX, (f32)(s16)(bannerH + 0x136), (f32)midW, (f32)midH, ((s16*)lbl_8036834C));

    fn_8006ECCC(self->sheet, lbl_80332000, 0xf);
    runX = (s16)(0x220 - (s16)(((s16*)lbl_80368354)[2] - ((s16*)lbl_80368354)[0]));
    blitPiece((f32)runX, (f32)(s16)(bannerH + 0x136), ((s16*)lbl_80368354));

    fn_8000A258();
    fn_80009D74(32.0f, 9e+01f,
                5e+02f, 1.0f);
    fn_8000A248();
    fn_8000A258();
    fn_80009C0C(1e+01f);
    fn_8000A248();
    fn_8006ECCC(self->sheet, lbl_80332000, 8);
    blitSpan(0.0f, 0.0f,
             544.0f, 314.0f,
             (s16*)lbl_8036831C);
    fn_8000A258();
    fn_80009D74(0.0f, 0.0f,
                5e+02f, 1.0f);
    fn_8000A248();
    fn_8000A258();
    fn_80009D74(32.0f, 9e+01f,
                2.9e+02f, 1.0f);
    fn_8000A248();

    DRAW_COLUMN_RULE(self, 1.2e+02f, capH1, shaftH1, footY1, shaftW1);
    DRAW_COLUMN_RULE(self, 3.2e+02f, capH2, shaftH2, footY2, shaftW2);
    if ((s32)*(u8*)&self->tab == 2) {
        DRAW_COLUMN_RULE(self, 408.0f, capH3, shaftH3, footY3, shaftW3);
    }

    fn_80057020(self->scrollBar);
}
#pragma opt_dead_assignments reset

static inline void arrowEase(s16* at, s16 to) {
    *at = (*at + to + 1) >> 1;
}

static inline void listArrowDraw(u8* self, s8 row, s16 x) {
    s16 half = (0x20 - fn_800102BC(-1, *(float*)lbl_8036B6E8)) >> 1;
    s16 y = (s16)(half + 0x62) + row * 32;
    s32 lit;

    if (((TutorialMenuNode*)self)->arrowX < 0 || ((TutorialMenuNode*)self)->arrowY < 0) {
        ((TutorialMenuNode*)self)->arrowX = x;
        ((TutorialMenuNode*)self)->arrowY = y;
    } else {
        arrowEase(&((TutorialMenuNode*)self)->arrowX, x);
        arrowEase(&((TutorialMenuNode*)self)->arrowY, y);
    }
    lit = 0;
    if (((TutorialMenuNode*)self)->node.activeChildren == 0 && ((TutorialMenuNode*)self)->node.suspends == 0) {
        lit = 1;
    }
    fn_8008BF68(((TutorialMenuNode*)self)->arrowX, ((TutorialMenuNode*)self)->arrowY, lit);
}

static inline u8 listFadeLevel(const TutorialMenuNode* self) {
    return self->fade;
}

#pragma dont_inline off

static inline void tutorialBoardCursorDrawImpl(void* tutorialMenuNode) {
    TutorialMenuNode* self = (TutorialMenuNode*)tutorialMenuNode;
    f32 fade;
    f32 scale;
    s16 width;
    s8 row;

    fn_8000A258();
    fn_80009D74(*(float*)lbl_8036B6EC, *(float*)lbl_8036B6EC, *(float*)lbl_8036B758,
                               *(float*)lbl_8036B6E8);
    fn_80009B8C(0xff);
    fn_8000A248();

    switch ((s8)self->column) {
    case 0:
        fn_801E7FC0(self);
        break;
    case 1:
        row = (s8)self->row - self->scrollGoal / 32;
        listArrowDraw((u8*)self, row, 0xa0);
        break;
    }

    if ((s32)*(u8*)&self->column == 1) {
        if (listFadeLevel((const TutorialMenuNode*)self) < 8) {
            self->fade++;
        }
    } else if (listFadeLevel((const TutorialMenuNode*)self) != 0) {
        self->fade--;
    }
    fade = fn_800067BC(5, *(float*)lbl_8036B6EC, *(float*)lbl_8036B6E8, (f32)self->fade, *(float*)lbl_8036B718);
    width = BY_VERSION(0x160, 0x188);
    {
        row = (s8)self->row - self->scrollGoal / 32;

        scale = (f32)self->fade * *(float*)lbl_8036B75C;

        fn_8000A258();
        fn_80009C20(*(float*)lbl_8036B760, (f32)(s16)(row * 32 + 0x62), *(float*)lbl_8036B764,
                         *(float*)lbl_8036B768, *(float*)lbl_8036B76C, scale, scale, *(float*)lbl_8036B6EC);
        fn_80009B8C((s32)(*(float*)lbl_8036B770 * fade));
        fn_8000A248();
    }

    fn_8008AB7C(width >> 1, 0x10, width, 0x18, 0x19, 0x4b, 1);

    fn_8000A258();
    fn_80009B8C(0xff);
    fn_8000A248();
}

void fn_801E7D18(void* self) {
    tutorialBoardCursorDrawImpl(self);
}
#pragma dont_inline reset

static inline void listArrowDrawFromX(u8* self, s8 row, s16 x) {
    s16 half = (0x20 - fn_800102BC(-1, *(float*)lbl_8036B6E8)) >> 1;
    s16 y = (s16)(half + 0x62) + row * 32;
    s32 lit;
    s16 cx;

    cx = ((TutorialMenuNode*)self)->arrowX;
    if (cx < 0 || ((TutorialMenuNode*)self)->arrowY < 0) {
        ((TutorialMenuNode*)self)->arrowX = x;
        ((TutorialMenuNode*)self)->arrowY = y;
    } else {
        ((TutorialMenuNode*)self)->arrowX = (cx + x + 1) >> 1;
        arrowEase(&((TutorialMenuNode*)self)->arrowY, y);
    }
    lit = 0;
    if (((TutorialMenuNode*)self)->node.activeChildren == 0 && ((TutorialMenuNode*)self)->node.suspends == 0) {
        lit = 1;
    }
    fn_8008BF68(((TutorialMenuNode*)self)->arrowX, ((TutorialMenuNode*)self)->arrowY, lit);
}

void fn_801E7FC0(void* tutorialMenuNode) {
    TutorialMenuNode* self = (TutorialMenuNode*)tutorialMenuNode;

    listArrowDrawFromX((u8*)self, (s8)fn_801E4A60((const TutorialMenuNode*)(u8*)self, (s8)self->group) - self->scrollGoal / 32, 0x28);
}

static inline s32 scrollGoal(u8* self) {
    return ((TutorialMenuNode*)self)->scrollGoal;
}

static inline s32 scrollPos(u8* self) {
    return ((TutorialMenuNode*)self)->scroll;
}

static inline void scrollTowards(u8* self) {
    s16 cur = scrollPos(self);
    s16 goal = scrollGoal(self);

    if (cur == goal) {
        fn_8000C188(self);
    } else {
        if (cur < goal) {
            ((TutorialMenuNode*)self)->scroll = ((TutorialMenuNode*)self)->scrollStep + cur;
        } else {
            ((TutorialMenuNode*)self)->scroll = cur - ((TutorialMenuNode*)self)->scrollStep;
        }
        s16 pos = ((TutorialMenuNode*)self)->scroll;
        fn_80057860((ScrollNodeFields*)(((TutorialMenuNode*)self)->scrollBar), pos);
        if (((TutorialMenuNode*)self)->scroll == ((TutorialMenuNode*)self)->scrollGoal) {
            fn_8000C188(self);
        }
    }
    fn_8000C070(self, 4);
}

struct SlotPoint {
    s16 x;
    s16 y;

    SlotPoint() {}
    SlotPoint(const SlotPoint& o) { *(u32*)this = *(const u32*)&o; }
};

SlotPoint fn_801E4900(u8* self);

#define echoDrag(self)                                                          \
    if (fn_80166D8C(lbl_80330D68) != 0) {                                    \
        SlotPoint at;                                                           \
        void* name;                                                             \
        const SlotPoint& got = fn_801E4900(self);                         \
        name = 0;                                                               \
        *(u32*)&at = *(const u32*)&got;                                         \
        switch ((s32)*(s8*)((self) + 0x31)) {                                   \
        case 0:                                                                 \
            name = (void*)(lbl_8027EB78 + BY_VERSION(0x174, 0x15B));                               \
            break;                                                              \
        case 1:                                                                 \
            name = (void*)(lbl_8027EB78 + BY_VERSION(0x17f, 0x166));                               \
            break;                                                              \
        }                                                                       \
        fn_80167190(lbl_80330D68, (f32)at.x, (f32)at.y, name);               \
    }

struct BoardIter {
    u8* node;

    BoardIter(u8* n) { node = n; }
};

static inline u8* boardIterAdvanced(BoardIter first, s8 n) {
    ListItemNode* node = (ListItemNode*)first.node;

    if (n >= 0) {
        while (n > 0) {
            node = (ListItemNode*)node->next;
            n--;
        }
    } else {
        while (n < 0) {
            node = (ListItemNode*)node->prev;
            n++;
        }
    }
    return (u8*)node;
}

static inline u8* boardNodeAt(u8* self, s8 n) {
    return boardIterAdvanced(BoardIter(*(u8**)(self + 0x58)), n);
}

#pragma opt_propagation off
void fn_801E80B4(TutorialMenuNode* self) {
    s32 tab;
    s16 pos;
    s32 was;
    u8* slot;
    ListItemNode* node;
    s8 step;
    u8 pick;
    PadRecord* pad;
    s32 rows;
    s32 down;
    u32 keys;
    u32 held;

    was = (s8)self->row;
    pad = (PadRecord*)lbl_80367240;
    slot = (u8*)&self->row;
    held = pad->fastRepeat;
    down = pad->buttons;
    rows = (s32)self->entryCount;
    keys = down & (pad->prevButtons ^ down);
    if ((held & 0x8000008) != 0) {
        if ((s8)*slot == 0) {
            if (keys == held) {
                *slot = (u8)(rows - 1);
            }
        } else {
            (*slot)--;
        }
    } else if ((held & 0x4000004) != 0) {
        if ((u32)(rows - 1) == (u32)(s32)(s8)*slot) {
            if (keys == held) {
                *slot = 0;
            }
        } else {
            (*slot)++;
        }
    }
    step = *(s8*)slot;
    if (was != step) {
        if (fn_801E8B38(self, slot, (s8)was) != 0) {
            if (fn_80230BCC(was - (s32)*(s8*)slot) <= 2) {
                scrollTowards((u8*)self);
            } else if ((s32)*(s8*)slot < was) {
                self->scroll = 0;
                self->scrollGoal = 0;
                pos = self->scroll;
                fn_80057860((ScrollNodeFields*)(self->scrollBar), pos);
            } else {
                self->scroll = self->scrollGoal;
                pos = self->scroll;
                fn_80057860((ScrollNodeFields*)(self->scrollBar), pos);
            }
        }
        echoDrag((u8*)self);
        fn_801475FC((void*)(lbl_8027EB78 + BY_VERSION(0x1b2, 0x199)), 100);
    } else if ((keys & 0x1000001) != 0) {
        node = (ListItemNode*)boardNodeAt((u8*)self, step);
        switch ((s32)self->tab) {
        case 0:
            pick = ((u8*)node->item)[2];
            break;
        case 1:
            pick = ((u8*)node->item)[1];
            break;
        case 2:
            pick = ((u8*)node->item)[4];
            break;
        }
        self->group = pick;
        tab = 0;
        self->column = tab;
        switch (tab) {
        case 0:
            fn_80056AE0(self->heading, fn_8000E0E4((void*)(lbl_8027EB78 + BY_VERSION(0x19b, 0x182))));
            break;
        case 1:
            fn_80056AE0(self->heading, fn_8000E0E4((void*)(lbl_8027EB78 + BY_VERSION(0x1a6, 0x18D))));
            break;
        }
        if (fn_801E85A4(self, (s8)self->group) != 0) {
            self->scrollStep = 0x10;
            scrollTowards((u8*)self);
        }
        echoDrag((u8*)self);
        fn_801475FC((void*)(lbl_8027EB78 + BY_VERSION(0x158, 0x13F)), 100);
    }
}
#pragma opt_propagation reset

#pragma dont_inline off

u8 fn_801E8B38(void* board, void* slotRef, s8 was);

namespace _merged_fn_801EDEDC {
extern "C" {
extern u16 lbl_80368304;
extern u16 lbl_8036831C;
extern u16 lbl_80368324;
extern u16 lbl_8036832C;
extern u16 lbl_80368334;
extern u16 lbl_8036833C;
extern u16 lbl_80368344;
extern u16 lbl_8036834C;
extern u16 lbl_80368354;

void fn_801EA8C0(void);

#pragma init (fn_801EA8C0)

}
}

}
