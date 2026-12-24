#pragma force_active on
#include <dolphin/types.h>
#include "game/map_record.h"
#include "game/record/weather_particle_node.h"
#include "game/map/scenery_root.h"
#include "game/model/sheet_load_and_release.h"
#include "game/sound/sound_cue_manager.h"
#include "game/system/rand_stir.h"
#include "sdk/dolphin/os/OSCache.h"

extern "C" void fn_801246FC(void*);

extern "C" void fn_80009BC0(void (*)(void*, void*), void*);
#include "game/alloc.h"

extern const u8 lbl_80274F74[];
extern Map lbl_802CA518;

#pragma dont_inline on

extern "C" void fn_801246FC(void* node) {
    WeatherParticleNode* p = (WeatherParticleNode*)node;
    p->restart = 1;
    p->vertexCount = 0x100;
    p->pointsPerFrame = 0x100;
    p->slotCount = 0x10;
    if (*((u8*)fn_80040844() + 0x68) == 1) {
        p->flat = 1;
        p->spreadX = 0x20;
        p->spreadY = 0x18;
        p->brightness = 5;
    } else {
        p->flat = 0;
        p->spreadX = (u8)(u32)lbl_802CA518.width;
        p->spreadY = (u8)(u32)lbl_802CA518.height;
        p->brightness = 1;
    }
    p->sheet = fn_8006D948((void*)(lbl_80274F74 + 0x84));
    p->positions = (u8*)gameAllocArray((p->pointsPerFrame << 3) * 6);
    p->vertexArray = gameAllocArray((p->vertexCount << 1) * 6);
    s16* v = (s16*)p->vertexArray;
    u32 w = ((s8)p->spreadX + 0x10) << 8;
    u32 h = ((s8)p->spreadY + 0x10) << 8;
    s32 k = 0;
    while (k < (s32)(p->vertexCount << 1)) {
        u32 r = fn_8000CD60();
        s16 x = (s16)(r % w - 0x800);
        v[3] = x;
        v[0] = x;
        r = fn_8000CD60();
        s16 y = (s16)(r % h - 0x800);
        v[5] = y;
        v[2] = y;
        r = fn_8000CD60();
        k += 2;
        v[1] = (s16)(r % 0x300);
        v[4] = (s16)(v[1] + 0x100);
        v += 6;
    }
    DCFlushRange(p->vertexArray, p->vertexCount * 0xc);
    p->slots = (u8*)gameAllocArray(p->slotCount << 3);
    s32 off;
    s32 j = 0;
    f32 c = (-1.0f);
    for (off = 0; j < p->slotCount; off += 8, j++) {
        *(f32*)((u8*)p->slots + off + 4) = c;
    }
    fn_80147B9C((void*)(lbl_80274F74 + 0x72), 0x32, 1);
}
