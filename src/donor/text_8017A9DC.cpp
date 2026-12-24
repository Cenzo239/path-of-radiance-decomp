#include <dolphin/types.h>
#include "game/script/node_system.h"

#include "game/alloc.h"
#include "game/class/entry_plate.h"
#include "game/record/heap_buffer_fields.h"

extern u8 lbl_80295370[];
struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();

#pragma dont_inline on

extern "C" u8 fn_8017A9DC(void* p) {
    u8* buf = ((HeapBufferFields*)p)->cursor;
    ((HeapBufferFields*)p)->cursor = buf + 1;
    return *buf;
}

extern "C" void fn_8017A9F0(void* skillList, void* skill, void* owner) {
    void* p = ((void*)fn_8000CAA0(lbl_80295370, (s32)owner));
    *(void**)((u8*)p + 0x30) = skillList;
    *(void**)((u8*)p + 0x38) = skill;
    fn_8000C070((u8*)p, 3);
}

extern "C" void fn_8017AA48(void* skillList, void* skill, void* owner) {
    void* p = ((void*)fn_8000CAA0(lbl_80295370, (s32)owner));
    *(void**)((u8*)p + 0x30) = skillList;
    *(void**)((u8*)p + 0x38) = skill;
    fn_8000C070((u8*)p, 0);
}

extern "C" void fn_8017AAA0(void* p, void* parent) {
    ((DeployRoster*)p)->moveCursor(parent);
}
