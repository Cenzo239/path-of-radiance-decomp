#pragma force_active on
#include <dolphin/types.h>
#include "game/record/tutorial_menu_node.h"
#include "game/render/gfx_set_quad_rect_offset.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/text/text_node_string.h"
extern "C" {

extern "C" void  GXSetScissor(s32, s32, s32, s32);
extern "C" void  fn_801E551C(void);
extern "C" void  fn_801E554C(void*);
extern "C" void  fn_801E601C(void*);
extern "C" void  fn_801E6694(void*);
extern "C" void  fn_801E6CEC(void*);
extern "C" void  fn_80009B8C(s32);
extern "C" void  fn_8006ECCC(void*, void*, s32);
extern "C" void  fn_8000A174(void*, s32);
extern "C" void  fn_80007898(s32);
extern "C" void  fn_80009B80(s32);
extern "C" void  fn_80009B98(void);
extern "C" void  fn_80009BC0(void*, void*);
#include "game/alloc.h"

extern u8  lbl_803682FC[8];
extern u8  lbl_8036830C[8];
extern u8  lbl_80332000[];
extern u8  lbl_8036B6E8[4];
extern u8  lbl_8036B6EC[4];
extern u8  lbl_8036B6F0[4];
extern u8  lbl_8036B6F4[4];
extern u8  lbl_8036B6F8[4];
extern u8  lbl_8036B6FC[4];
extern u8  lbl_8036B700[4];
extern u8  lbl_8036B704[4];
extern u8  lbl_8036B708[4];

#pragma dont_inline off

static inline void blitTab(void* pack, s32 id, s16* box, u8* ox, u8* oy) {
    fn_8006ECCC(pack, lbl_80332000, id);
    fn_8000A258();
    fn_8000A174(lbl_80332000, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C(*(float*)ox, *(float*)oy, (f32)box[0], (f32)box[1],
                (f32)(s16)(box[2] - box[0]), (f32)(s16)(box[3] - box[1]));
}

void fn_801E50E4(TutorialMenuNode* tutorialMenuNode) {
    TutorialMenuNode* self;
    u8 shade;

    self = tutorialMenuNode;
    fn_8000A258();
    fn_80009D74(*(float*)lbl_8036B6EC, *(float*)lbl_8036B6EC,
                *(float*)lbl_8036B6F0, *(float*)lbl_8036B6E8);
    fn_80009B8C(0xff);
    fn_8000A248();

    blitTab(self->sheet, 0, (s16*)lbl_803682FC,
            lbl_8036B6F4, lbl_8036B6F8);
    fn_8000A258();
    shade = 0x40;
    if ((s8)self->tab == 0) {
        shade = 0x80;
    }
    fn_80009B80(shade);
    fn_8000A248();

    blitTab(self->sheet, 4, (s16*)lbl_8036830C,
            lbl_8036B6FC, lbl_8036B700);
    fn_8000A258();
    shade = 0x40;
    if ((s8)self->tab == 1) {
        shade = 0x80;
    }
    fn_80009B80(shade);
    fn_8000A248();

    blitTab(self->sheet, 5, (s16*)lbl_8036830C,
            lbl_8036B704, lbl_8036B700);
    fn_8000A258();
    shade = 0x40;
    if ((s8)self->tab == 2) {
        shade = 0x80;
    }
    fn_80009B80(shade);
    fn_8000A248();

    blitTab(self->sheet, 6, (s16*)lbl_8036830C,
            lbl_8036B708, lbl_8036B700);
    fn_8000A258();
    fn_80009B80(0x80);
    fn_8000A248();

    fn_80056B0C((ScrollTextCaption*)self->heading);
    fn_801E6CEC(self);
    fn_8000A258();
    fn_80009BC0(fn_801E551C, 0);
    fn_8000A248();
    switch ((s32)self->tab) {
    case 0:
        fn_801E6694(self);
        break;
    case 1:
        fn_801E601C(self);
        break;
    case 2:
        fn_801E554C(self);
        break;
    }
    fn_8000A258();
    fn_80009B98();
    fn_8000A248();
}

void fn_801E551C(void) {
    GXSetScissor(0x20, 0x5a, 0x220, 0x136);
}

void fn_801E554C(void* tutorialMenuNode);

void fn_801E601C(void* tutorialMenuNode);

void fn_801E6694(void* tutorialMenuNode);

void fn_801E6CEC(void* tutorialMenuNode);

namespace _merged_fn_801EDEDC {
extern "C" {
extern u16 lbl_803682FC;
extern u16 lbl_8036830C;

void fn_801EA8C0(void);

#pragma init (fn_801EA8C0)

}
}

}
