#include <dolphin/types.h>
typedef struct MessageBox MessageBox;
#include "game/record/card_message_node.h"
#include "game/menu/cursor_line_draw.h"
#include "game/render/Prim2D_state.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_transform.h"
#include "game/save/card_close_delete.h"
#include "game/save/card_open.h"
#include "game/save/memory_card_menu.h"
#include "game/version.h"
extern "C" {

extern "C" void memset(void*, s32, s32);
extern float lbl_80369370;

extern u8 lbl_8026BE40[];
extern u8 lbl_80311D50[];
extern u8 lbl_803682F0;

void fn_80073164(void) {
    fn_801E2594((void*)&lbl_803682F0);
}

void fn_80073188(void* owner) {
    void* node = owner;
    memset(lbl_80311D50, 0, 0x1ea);
    *(s16*)(lbl_80311D50 + 0x2) = 0;
    *(s16*)(lbl_80311D50 + 0x0) = 0;
    *(s16*)(lbl_80311D50 + 0x1e) = 0;
    *(u32*)&((CardMessageNode*)node)->text = (u32)(lbl_8026BE40 + BY_VERSION(0x101, 0x1A6));
    ((CardMessageNode*)node)->fade = 0;
    ((CardMessageNode*)node)->fadeStep = 0x20;
    fn_801E3118((void**)&lbl_803682F0, node, 1);
}

void fn_80073208(CardMessageNode* cardMessageNode) {
    fn_8000A258();
    fn_80009D74(0.0f, 0.0f, 200.0f, lbl_80369370);
    fn_8000A248();

    fn_801DDAC8((u16*)lbl_80311D50);
    fn_801DCD3C((MessageBox*)lbl_80311D50);

    s16 ctr = cardMessageNode->fade + cardMessageNode->fadeStep;
    cardMessageNode->fade = ctr;
    if (cardMessageNode->fade > 0xff)
        cardMessageNode->fade = 0xff;
    if (cardMessageNode->fade < 0)
        cardMessageNode->fade = 0;

    fn_8000A258();
    u8 alpha = (u8)(u32) cardMessageNode->fade;
    fn_80009B8C(alpha);
    fn_8000A248();

    fn_8007CB3C((void*)cardMessageNode->text, 0);
}

namespace _merged_fn_80073ED4 {
extern "C" {

void fn_800732BC(void);

#pragma init(fn_800732BC)

}
}

}
