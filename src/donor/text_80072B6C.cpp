#include <dolphin/types.h>
#include "game/record/card_message_node.h"
#include "game/save/card_close_delete.h"
#include "game/save/card_work.h"
#include "game/script/node_system.h"
#include "game/version.h"
extern "C" {

extern "C" void* fn_8000E0E4(void*);
extern "C" void* fn_801DDBA8(void* box, void* text, u8 prompt, u8 face, s32 kind);

extern u8 lbl_8026BE40[];
extern u8 lbl_80311D50[];
extern u8 lbl_803682F0;

void fn_80072B6C(CardMessageNode* cardMessage) {
    fn_801E2594((void*)&lbl_803682F0);
    switch (fn_800EB774()) {
    case -3:
        fn_801DDBA8(lbl_80311D50, (void*)((u8*)lbl_8026BE40 + BY_VERSION(0x146, 0x12D)), 0, 1, 0);
        *(void**)&cardMessage->text = fn_8000E0E4((void*)((u8*)lbl_8026BE40 + BY_VERSION(0x154, 0x13B)));
        fn_8000C070((u8*)cardMessage, 0xa);
        break;
    default:
        fn_801DDBA8(lbl_80311D50, (void*)((u8*)lbl_8026BE40 + BY_VERSION(0x15a, 0x141)), 0, 1, 0);
        *(void**)&cardMessage->text = fn_8000E0E4((void*)((u8*)lbl_8026BE40 + BY_VERSION(0x154, 0x13B)));
        fn_8000C070((u8*)cardMessage, 0xa);
        break;
    case 0:
    case -0x42:
        *(s16*)(lbl_80311D50 + 0x2) = 200;
        break;
    }
}

namespace _merged_fn_80073ED4 {
extern "C" {

void fn_800732BC(void);

#pragma init(fn_800732BC)

}
}

}
