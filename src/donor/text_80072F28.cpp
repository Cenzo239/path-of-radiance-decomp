#pragma force_active on
#include <dolphin/types.h>
#include "game/record/card_message_node.h"
#include "game/save/card_work.h"
#include "sdk/dolphin/card/CARDMount_probe.h"
#include "game/script/node_system.h"
#include "game/version.h"
extern "C" {

extern "C" void* fn_8000E0E4(void*);

extern u8 lbl_8026BE40[];
extern u8 lbl_80311D50[];
extern u32 lbl_80367240;

void fn_80072F28(void* owner) {
    void* node = owner;
    void* str = fn_8000E0E4((void*)((u8*)lbl_8026BE40 + BY_VERSION(0x154, 0x13B)));
    *(u32*)&((CardMessageNode*)node)->text = (u32)str;

    u32* pad = (u32*)lbl_80367240;
    u32 cur = pad[1];
    u32 prev = pad[2];
    u32 newpress = cur & (prev ^ cur);
    if (newpress & 0x200) {
        *(s16*)(lbl_80311D50 + 0x2) = 0xc8;
        fn_8000C070((u8*)node, 9);
        return;
    }

    s32 status = CARDProbeEx(fn_800EB74C(), 0, 0);
    if (status == -1)
        return;
    if (status == -0xd)
        status = -6;
    if (status == ((CardMessageNode*)node)->status)
        return;

    *(s16*)(lbl_80311D50 + 0x2) = 0xc8;
    switch (status) {
    case 0:
    case -0x42:
        fn_8000C070((u8*)node, 0);
        break;
    case -3:
        fn_8000C070((u8*)node, 2);
        break;
    case -2:
        fn_8000C070((u8*)node, 3);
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
