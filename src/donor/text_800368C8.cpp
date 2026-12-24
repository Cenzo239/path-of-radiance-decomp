#pragma force_active on
#include <dolphin/types.h>
#include "game/unit_record.h"
extern "C" {

extern "C" void* fn_80019DA8(void* id);

#include "game/alloc.h"

#pragma dont_inline off

void fn_800368C8(Unit* unit, u8 level, void* bonusesRaw) {
    void* levelWord = (void*)level;
    void* bonuses = bonusesRaw;

    void* person = (void*)(u32)unit->person;
    u8 cls = ((u8*)person)[0x54];
    void* bonus = fn_80019DA8((void*)cls);

    u32 mul = (u32)level & 0xff;
    for (s32 i = 0; i < 6; i++) {
        u8 b = ((u8*)bonus)[4 + i];
        u8 cur = ((u8*)bonuses)[4 + i];
        ((u8*)bonuses)[4 + i] = (u8)(cur + mul * (u32)b);
    }
}

void fn_80036984(void* unit, s32 index) {
    u8* cell = (u8*)unit + index;
    cell[0x214] = (u8)(cell[0x214] + 1);
}

unsigned long long fn_800378CC(void* unit, f32 biorhythm);

}
