#pragma force_active on
#include <dolphin/types.h>
#include "game/map/fog_alpha_buffer.h"
#include "game/system/heap_alloc.h"
#include "sdk/dolphin/os/OSCache.h"

#include "game/alloc.h"

extern "C" void GXInitTexObj(void* obj, u32 image, u16 width, u16 height, u32 format, u32 wrapS, u32 wrapT, u8 mipmap);
extern "C" void GXInitTexObjLOD(void* obj, s32 minFilter, s32 magFilter, f32 minLod, f32 maxLod, f32 lodBias, u8 biasClamp, u8 doEdgeLod, u32 maxAniso);

extern u32 lbl_80367850;
extern u32 lbl_80367854;
extern u32 lbl_80367858;
extern u32 lbl_8036785C;

extern u8 lbl_8026FDC0[];
extern u8 lbl_8031FFD0[];
extern u8 lbl_80320030[];

#pragma dont_inline on

#pragma opt_dead_assignments off
extern "C" void fn_800C1E24(void) {
    lbl_80367850 = 0x4000;
    lbl_80367854 = 0x80;
    lbl_80367858 = 0x80;
    lbl_8036785C = 0;
    u32* bufs = (u32*)lbl_80320030;
    u8* objs = (u8*)lbl_8031FFD0;
    u8* strp = (u8*)lbl_8026FDC0;
    for (s32 i = 0; i < 3; i++) {
        bufs[i] = (u32)MemAlloc((s32)(0x2000), (const char*)((strp + 0x53)), 0);
        GXInitTexObj(objs + i * 0x20, bufs[i], 0x80, 0x80, 0, 0, 0, 0);
        GXInitTexObjLOD(objs + i * 0x20, 1, 1, 0.0f, 0.0f, 0.0f, 0, 0, 0);
        DCFlushRange((void*)(bufs[i]), (u32)(0x2000));
    }
    fn_800C1BDC();
}
#pragma opt_dead_assignments reset
