#include <dolphin/types.h>
#include "game/record/card_message_node.h"
#include "game/save/card_suspend_save.h"
#include "game/save/card_open.h"
#include "game/version.h"
extern "C" {

extern "C" void* fn_801DDBA8(void* box, void* text, u8 prompt, u8 face, s32 kind);

extern u8 lbl_8026BE40[];
extern u8 lbl_80311D50[];
extern u8 lbl_803682F0;

void fn_80072C64(void* owner) {
    fn_801E047C((void*)&lbl_803682F0, owner);
    fn_801DDBA8(lbl_80311D50, (void*)((u8*)lbl_8026BE40 + BY_VERSION(0x166, 0x14D)), 0, 0, 0);
}

void fn_80072CB0(void* owner) {
    fn_801E3118((void**)&lbl_803682F0, owner, 1);
}

void fn_80072CDC(CardMessageNode* cardMessageNode) {
    fn_801DDBA8(lbl_80311D50, (void*)((u8*)lbl_8026BE40 + BY_VERSION(0x16e, 0x155)), 0, 1, 0);
    cardMessageNode->status = -0x80;
}

void fn_80072D30(CardMessageNode* cardMessageNode) {
    fn_801DDBA8(lbl_80311D50, (void*)((u8*)lbl_8026BE40 + BY_VERSION(0x17b, 0x162)), 0, 1, 0);
    cardMessageNode->status = 0;
}

void fn_80072D84(CardMessageNode* cardMessageNode) {
    fn_801DDBA8(lbl_80311D50, (void*)((u8*)lbl_8026BE40 + BY_VERSION(0x188, 0x16f)), 0, 1, 0);
    cardMessageNode->status = 0;
}

void fn_80072DD8(CardMessageNode* cardMessageNode) {
    fn_801DDBA8(lbl_80311D50, (void*)((u8*)lbl_8026BE40 + BY_VERSION(0x192, 0x179)), 0, 1, 0);
    cardMessageNode->status = 0;
}

void fn_80072E2C(CardMessageNode* cardMessageNode) {
    fn_801DDBA8(lbl_80311D50, (void*)((u8*)lbl_8026BE40 + BY_VERSION(0x1a1, 0x188)), 0, 1, 0);
    cardMessageNode->status = 0;
}

void fn_80072E80(CardMessageNode* cardMessageNode) {
    fn_801DDBA8(lbl_80311D50, (void*)((u8*)lbl_8026BE40 + BY_VERSION(0x1b2, 0x199)), 0, 1, 0);
    cardMessageNode->status = -2;
}

void fn_80072ED4(CardMessageNode* cardMessageNode) {
    fn_801DDBA8(lbl_80311D50, (void*)((u8*)lbl_8026BE40 + BY_VERSION(0x146, 0x12D)), 0, 1, 0);
    cardMessageNode->status = -3;
}

namespace _merged_fn_80073ED4 {
extern "C" {

void fn_800732BC(void);

#pragma init(fn_800732BC)

}
}

}
