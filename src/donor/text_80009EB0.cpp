#pragma force_active on
#include <dolphin/types.h>
#include "game/record/draw_list.h"
#include "game/system/word_memory.h"

extern "C" void fn_8006EBC4(void* pal, void* to, void* tlo, u32 tlutName, u32 id);

extern u32 lbl_80367140;

#include "game/alloc.h"

extern "C" {

#pragma dont_inline off

struct SystemMatrixBlock {
    u32 w[8];
};

struct SystemColourBlock {
    u32 w[3];
};

static inline void systemStateLoad(u32* texture, u32* palette, u8 tlutSlot, u16 flags) {
    if (texture) {
        u8* sys = (u8*)lbl_80367140;
        *(SystemMatrixBlock*)(sys + 0x34) = *(SystemMatrixBlock*)texture;
    } else {
        u8* sys = (u8*)lbl_80367140;
        fn_80006298((u32*)(sys + 0x34), 0, 0x20);
        if (!(flags & 0x3)) {
            flags &= 0xFFFC;
            flags |= 0x2;
        }
    }
    if (palette) {
        u8* sys = (u8*)lbl_80367140;
        flags |= 0x8000;
        *(SystemColourBlock*)(sys + 0x54) = *(SystemColourBlock*)palette;
        u8* sys2 = (u8*)lbl_80367140;
        *(u8*)(sys2 + 0x22) = tlutSlot;
    } else {
        u8* sys = (u8*)lbl_80367140;
        fn_80006298((u32*)(sys + 0x54), 0, 0xc);
        u8* sys2 = (u8*)lbl_80367140;
        *(u8*)(sys2 + 0x22) = 0xff;
    }
    u32 mask = 0xFFFF7B0Cu;
    u8* sys = (u8*)lbl_80367140;
    *(u16*)(sys + 0x20) = *(u16*)(sys + 0x20) & mask;
    DrawList* sys3 = (DrawList*)lbl_80367140;
    sys3->pending.flags |= flags;
}

void fn_80009EB0(void* tpl, u32 entry, u32 layer, u16 flags) {
    SystemMatrixBlock matrix;
    SystemColourBlock colour;
    fn_8006EBC4(tpl, &matrix, &colour, layer, entry);
    systemStateLoad(matrix.w, colour.w, layer, flags);
}

void fn_8000A388(u32 key, void (*callback)(void*, void*), void* arg);

}
