#pragma force_active on
#include <dolphin/types.h>
#include "game/map_record.h"

extern "C" {

float fn_800233D0(Map* map, s8 col, s8 row, u8 corner) {
    s32 idx = (s32)(s8)col + ((s32)(s8)row << 6);
    s16 raw = ((s16*)((u8*)map + 0x142d4))[(s32)(u32)corner + idx * 4];
    float scale = *(float*)&map->heightScale;
    return (float)raw * scale;
}

}
