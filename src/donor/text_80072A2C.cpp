#include <dolphin/types.h>
#include "game/record/card_message_node.h"
#include "game/render/screen_fade_start.h"
#include "game/sound/sound_cue_manager.h"
#include "game/map/map_main_goto.h"
#include "game/script/node_system.h"
#include "game/system/game_controller_words.h"
#include "game/version.h"
extern "C" {

extern "C" void* fn_8000E0E4(void*);
extern "C" void* fn_801DDBA8(void* box, void* text, u8 prompt, u8 face, s32 kind);

extern u8 lbl_8026BE40[];
extern u8 lbl_80311D50[];
extern u32 lbl_80367240;

void fn_80072A2C(CardMessageNode* cardMessage) {
    *(s16*)(lbl_80311D50 + 0x2) = 0xc8;
    cardMessage->fadeStep = -0x20;
}

void fn_80072A48(void) {
    fn_80006220(3);
    fn_8002D780(6);
    fn_8000BD98((u8*)(((u8*)lbl_8026BE40 + BY_VERSION(0x11a, 0x101))));
    *(s16*)(lbl_80311D50 + 0x2) = 0xc8;
}

void fn_80072A94(void) {
    fn_801480D8(0xbb8);
    fn_8008A290(3, 0x7d0);
    fn_8000BD98((u8*)(((u8*)lbl_8026BE40 + BY_VERSION(0x125, 0x10C))));
}

void fn_80072AD4(void* node) {
    u32 buttons = *(u32*)(lbl_80367240 + 4);
    if (buttons & 0x300) {
        fn_8000C188((u8*)node);
    }
}

void fn_80072B04(CardMessageNode* cardMessageNode) {
    void* res = fn_801DDBA8(lbl_80311D50, (void*)((u8*)lbl_8026BE40 + BY_VERSION(0x133, 0x11A)), 0, 0, 0);
    cardMessageNode->node.wait = 0x258;
    void* str = fn_8000E0E4((void*)((u8*)lbl_8026BE40 + BY_VERSION(0x140, 0x127)));
    *(u32*)&cardMessageNode->text = (u32)str;
}

namespace _merged_fn_80073ED4 {
extern "C" {

void fn_800732BC(void);

#pragma init(fn_800732BC)

}
}

}
