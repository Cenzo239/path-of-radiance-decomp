#include <dolphin/types.h>
#include "game/record/person_data.h"
#include "game/system_data_record.h"

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
extern void fn_801E3560(SystemData*, u8, u8, u8);
extern void fn_800E8BF8(void*, Vec3, Vec3, u32, f32);
#include "game/alloc.h"
#include "game/game_data_record.h"
extern void fn_801DE338(u32*);
extern s32 fn_801E3620(SystemData*);

extern u8 fn_80105BC0(void*, u8);
extern void fn_80105D4C(void*, u8);
extern s32 OSGetFontEncode(void);
extern s32 OSGetLanguage(void);
extern void CARDGetSerialNo(s32, long long*);
extern long long OSGetTime(void);
}

extern GameData lbl_80330708;

extern "C" {

u32 fn_801E33F4(SystemData* systemData);

extern u32 fn_801E33F4(SystemData* systemData);

#pragma dont_inline on

#pragma dont_inline off

u32 fn_801E33F4(SystemData* systemData) {
    return systemData->flags & 1;
}

#pragma dont_inline on

void fn_801E3400(void* systemData, u8 fileNumber) {
    u8* self = (u8*)systemData;
    s32 i;

    switch ((s32)lbl_80330708.difficulty) {
    case 1:
        ((SystemData*)self)->flags = (u16)(((SystemData*)self)->flags | 4);
    case 0:
        ((SystemData*)self)->flags = (u16)(((SystemData*)self)->flags | 2);
    case 3:
        ((SystemData*)self)->flags = (u16)(((SystemData*)self)->flags | 1);
        break;
    }
    for (i = 0; i < 30; i++) {
        u8 at = *(u8*)(self + i + 0x12);

        if (at == fileNumber) {
            return;
        }
        if (at == 0) {
            self = self + i;
            ((SystemData*)self)->clearRecords[0] = fileNumber;
            return;
        }
    }
}

#pragma dont_inline off

void fn_801E3560(SystemData* systemData, u8 xOffset, u8 yOffset, u8 brightness) {
    systemData->screenAdjust[0] = xOffset;
    systemData->screenAdjust[1] = yOffset;
    systemData->screenAdjust[2] = brightness;
}

#pragma dont_inline on

u8 fn_801E3570(void* systemData, void* person) {
    u16 v = *(u16*)&((PersonData*)person)->number;
    if (v >= 0x80)
        return 0;
    return fn_80105BC0((u8*)systemData + 0x30, v) != 0;
}

void fn_801E35BC(void* systemData, s32 index) {
    if (index < 0x80) {
        fn_80105D4C((u8*)systemData + 0x30, (u8)index);
    }
}

void fn_801E35EC(void* systemData, PersonData* person) {
    u16 v = *(u16*)&person->number;
    if (v < 0x80) {
        fn_80105D4C((u8*)systemData + 0x30, (u8)v);
    }
}

s32 fn_801E3620(SystemData* systemData) {
    if ((u32)systemData->magic != 0x53595346)
        return 0;
    return (s32)((u32)__cntlzw(0x20050201 - (u32)systemData->version) >> 5);
}

}

namespace _merged_fn_801E7898 {
extern "C" {
extern void CARDGetSerialNo(s32, long long*);
extern long long OSGetTime(void);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
