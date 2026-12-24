#pragma force_active on
#include <dolphin/types.h>
#include "game/event/report_plate.h"
#include "game/record/item_data.h"

extern "C" void* fn_8000E0E4(void*);

extern u8 lbl_8026CD60[];

#pragma dont_inline on

extern "C" void fn_8009127C(ItemData* self, void* sceneNode) {
    void* arg2 = sceneNode;
    void* p;
    if (self->statBonus[0] != 0) p = (u8*)lbl_8026CD60 + 0x1bd;
    else if (self->statBonus[1] != 0) p = (u8*)lbl_8026CD60 + 0x1c4;
    else if (self->statBonus[2] != 0) p = (u8*)lbl_8026CD60 + 0x1cc;
    else if (self->statBonus[3] != 0) p = (u8*)lbl_8026CD60 + 0x1d5;
    else if (self->statBonus[4] != 0) p = (u8*)lbl_8026CD60 + 0x1de;
    else if (self->statBonus[5] != 0) p = (u8*)lbl_8026CD60 + 0x1e8;
    else if (self->statBonus[6] != 0) p = (u8*)lbl_8026CD60 + 0x1f1;
    else if (self->statBonus[7] != 0) p = (u8*)lbl_8026CD60 + 0x1f9;
    else if (self->buildBonus != 0) p = (u8*)lbl_8026CD60 + 0x202;
    else if (self->moveBonus != 0) p = (u8*)lbl_8026CD60 + 0x20c;
    else p = self;
    fn_801B79A0(fn_8000E0E4(p), (u32)((u8*)lbl_8026CD60 + 0x1ac), arg2, 1);
}
