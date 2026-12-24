#pragma force_active on
#include <dolphin/types.h>
#include "game/system_data_record.h"
#include "game/model/sheet_load_and_release.h"

extern "C" void fn_8017E5B0(void*, void*, void*, s32);

extern "C" void* fn_8000CAF0(void*, void*);
extern "C" void fn_8009822C(void*, void*);
#include "game/alloc.h"
#include "game/version.h"
#include "game/record/battle_name_plate_node.h"
#include "game/record/battle_name_plates_node.h"

extern const u8 lbl_802788B8[];
extern u8 lbl_80295538[];
struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();
extern SystemData lbl_80331FB8;

#pragma dont_inline on

extern "C" void fn_8017E5B0(void* namePlates, void* firstSide, void* secondSide, s32 mode) {
    s32 ys[2];
    u32 copy[3];
    u32 firstCopy[3];
    u32 secondCopy[3];
    u32 pt[3];
    u32 first[3];
    u32 second[3];
    s32* yp;
    void* str;
    BattleNamePlatesNode* p;
    s32 i;
    s32 j;
    s32 x;
    s32 maxX;
    s32 minX;
    s32 count;
    BattleNamePlateNode* plate;

    ((BattleNamePlatesNode*)namePlates)->mode = mode;
    ((BattleNamePlatesNode*)namePlates)->frame = 0;
    str = (u8*)lbl_802788B8 + 0x122;
    ((BattleNamePlatesNode*)namePlates)->sheet = fn_8006D948(str);
    ((BattleNamePlatesNode*)namePlates)->plates[0] = 0;
    x = 0;
    maxX = 0x3e8;
    minX = -0x3e8;
    count = 0;
    ((BattleNamePlatesNode*)namePlates)->sides[0] = 0;
    ((BattleNamePlatesNode*)namePlates)->plates[1] = 0;
    ((BattleNamePlatesNode*)namePlates)->sides[1] = 0;
    ((BattleNamePlatesNode*)namePlates)->sides[0] = firstSide;
    ((BattleNamePlatesNode*)namePlates)->sides[1] = secondSide;
    switch (mode) {
    case 0:
        j = 0;
        p = (BattleNamePlatesNode*)namePlates;
        for (; j < 2; j++) {
            if (p->sides[0] != 0) {
                fn_8009822C(pt, p->sides[0]);
                copy[1] = pt[1];
                copy[0] = pt[0];
                copy[2] = pt[2];
                if ((f32)(s32)maxX > *(f32*)&copy[1]) {
                    maxX = (s32) * (f32*)&copy[1];
                }
                if ((f32)(s32)minX < *(f32*)&copy[1]) {
                    minX = (s32) * (f32*)&copy[1];
                }
                count++;
            }
            p = (BattleNamePlatesNode*)((u8*)p + 0x4);
        }
        if (minX < 0xa0) {
            goto checkMax;
        }
        if (minX <= 0x118) {
            goto nearMin;
        }
    checkMax:
        if (maxX >= 0xa0) {
            goto nearMax;
        }
        x = 0xa0;
        break;
    nearMax:
        x = maxX - 0x8c;
        break;
    nearMin:
        x = minX + 0x3c;
        break;
    case 2:
        x = 0xa0;
        break;
    case 3:
        x = 0x140;
        break;
    case 1:
        x = 0x28;
        break;
    }
    ys[0] = 0xa8;
    yp = ys;
    ys[1] = 0xa8;
    if (count == 2) {
        fn_8009822C(first, ((BattleNamePlatesNode*)namePlates)->sides[0]);
        firstCopy[0] = first[0];
        firstCopy[1] = first[1];
        firstCopy[2] = first[2];
        fn_8009822C(second, ((BattleNamePlatesNode*)namePlates)->sides[1]);
        secondCopy[0] = second[0];
        secondCopy[1] = second[1];
        secondCopy[2] = second[2];
        if (*(f32*)&firstCopy[0] > *(f32*)&secondCopy[0]) {
            ys[0] = 0x133;
            ys[1] = 0x20;
        } else {
            ys[0] = 0x20;
            ys[1] = 0x133;
        }
    }
    p = (BattleNamePlatesNode*)namePlates;
    i = 0;
    for (; i < 2; i++) {
        if (p->sides[0] != 0) {
            plate = (BattleNamePlateNode*)fn_8000CAF0(lbl_80295538, namePlates);
            plate->y = 0.0f;
            plate->x = 0.0f;
            plate->side = 0;
            plate->sheet = 0;
            plate->alpha = 0;
            plate->wobbleFrame = 0;
            plate->wobbleLength = 0;
            plate->wobbleMode = 0;
            plate->fadeFrame = 0;
            plate->fadeLength = 0;
            p->plates[0] = plate;
            ((BattleNamePlateNode*)p->plates[0])->sheet = ((BattleNamePlatesNode*)namePlates)->sheet;
            ((BattleNamePlateNode*)p->plates[0])->side = p->sides[0];
            f32* at = &((BattleNamePlateNode*)p->plates[0])->x;
            at[0] = (f32)(s32)*yp;
            at[1] = (f32)(s32)x;
        }
        p = (BattleNamePlatesNode*)((u8*)p + 0x4);
        yp++;
    }
}
