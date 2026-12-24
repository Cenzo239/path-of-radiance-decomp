#pragma force_active on
#include <dolphin/types.h>
#include "game/record/list_item_node.h"
#include "game/record/tutorial_record.h"
#include "game/record/tutorial_menu_node.h"
typedef struct TutorialMenuNode TutorialMenuNode;
#include "game/render/prim2d_custom_draw_and_corner2_pos.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/gfx_set_quad_rect.h"
#include "game/render/Prim2D_quad_uv.h"
#include "game/render/gfx_set_quad_rect_offset.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
extern "C" {

extern "C" void  fn_801E4900(void*, TutorialMenuNode*);
extern "C" void  fn_8006ECCC(void*, void*, s32);
extern "C" void  fn_8000A174(void*, s32);
extern "C" void  fn_80007898(s32);
extern "C" u8  fn_801E85A4(TutorialMenuNode*, s8);
#include "game/alloc.h"

extern u8  lbl_80368324[8];
extern u8  lbl_80368334[8];
extern u8  lbl_8036832C[8];
extern u8  lbl_80332000[];
extern u8  lbl_8036B6EC[4];

s8   fn_801E4A60(const TutorialMenuNode*, s8);
s8   fn_801E8920(const TutorialMenuNode*, s8);
u8   fn_801E8734(void*, s8);
u8   fn_801E87EC(void*, s8);

void fn_801E4900(void* out, TutorialMenuNode* self);

s8 fn_801E4A60(const TutorialMenuNode* tutorialMenu, s8 group);

#pragma dont_inline off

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

#define DRAW_COLUMN_RULE(self, x)                                                         \
    {                                                                                     \
        s32 capH;                                                                         \
        s32 shaftH;                                                                       \
        s32 shaftW;                                                                       \
                                                                                          \
        fn_8006ECCC(*(void**)((self) + 0x64), lbl_80332000, 9);             \
        blitPiece((x), 4.0f, ((s16*)lbl_80368324));                                       \
                                                                                          \
        fn_8006ECCC(*(void**)((self) + 0x64), lbl_80332000, 0xa);           \
        capH = (s16)(((s16*)lbl_80368324)[3] - ((s16*)lbl_80368324)[1]);                  \
        shaftH = (s16)(0x12e - capH -                                                     \
                       (s16)(((s16*)lbl_80368334)[3] - ((s16*)lbl_80368334)[1]));         \
        shaftW = (s16)(((s16*)lbl_8036832C)[2] - ((s16*)lbl_8036832C)[0]);                \
        blitSpan((x), (f32)(s16)(capH + 4), (f32)shaftW, (f32)shaftH,                     \
                 ((s16*)lbl_8036832C));                                                   \
                                                                                          \
        fn_8006ECCC(*(void**)((self) + 0x64), lbl_80332000, 0xb);           \
        capH = (s16)(0x132 - (s16)(((s16*)lbl_80368334)[3] - ((s16*)lbl_80368334)[1]));   \
        blitPiece((x), (f32)capH, ((s16*)lbl_80368334));                                  \
    }

static inline s8 listTopRow(TutorialMenuNode* self) {
    return self->scroll / 32;
}

static inline u8 listRowOnScreen(TutorialMenuNode* self, s8 row) {
    s8 top = listTopRow(self);
    s8 bottom = (self->scroll % 32 != 0) ? top + 9 : top + 8;
    u8 on = 0;

    if (top <= row && row <= bottom) {
        on = 1;
    }
    return on;
}

u8 fn_801E85A4(TutorialMenuNode* self, s8 group) {
    u8 moved = 0;
    s8 first;
    s8 last;
    s8 rows;

    first = fn_801E4A60((const TutorialMenuNode*)(u8*)self, group);
    last = fn_801E8920((const TutorialMenuNode*)self, group);
    rows = self->entryCount;

    if (first > 0) {
        first--;
    }
    if (last < rows - 1) {
        last++;
    }
    if (!listRowOnScreen(self, first)) {
        if (listTopRow(self) < first) {
            moved = fn_801E87EC(self, group);
        } else {
            moved = fn_801E8734(self, group);
        }
    } else if (!listRowOnScreen(self, last)) {
        if (listTopRow(self) < last) {
            moved = fn_801E87EC(self, group);
        } else {
            moved = fn_801E8734(self, group);
        }
    }
    return moved;
}

u8 fn_801E8734(void* board, s8 group);

u8 fn_801E87EC(void* board, s8 group);

struct RingRevIter {
    RingRevIter() {}
    u8* base;
};

#pragma auto_inline off
s8 fn_801E8920(const TutorialMenuNode* tutorialMenu, s8 group);
#pragma auto_inline reset

namespace _merged_fn_801EDEDC {
extern "C" {
extern u16 lbl_80368324;
extern u16 lbl_8036832C;
extern u16 lbl_80368334;

void fn_801EA8C0(void);

#pragma init (fn_801EA8C0)

}
}

}
