#pragma force_active on
#include <dolphin/types.h>
#include "game/map_record.h"
#include "game/map/terrain_corner_height_high.h"
#include "sdk/dolphin/gx/GXGeometry_begin.h"
extern "C" {

#include "game/alloc.h"

extern Map lbl_802CA518;

extern "C" void fn_80051564(void* markerColor, s32 respectTerrain, float worldX, float worldY);

extern const float  lbl_80369050;

#pragma dont_inline off

unsigned long long fn_800378CC(void* unit, f32 biorhythm);

static inline void paintSquare(void* markerColor, s32 respectTerrain, s32 col, s32 row) {
    u8 shade[4];
    u8* square;
    float* fifoPos;
    u8* fifoColor;
    float height;

    *(u32*)shade = *(u32*)markerColor;

    if (col < 0) return;
    if (row < 0) return;
    if (col >= lbl_802CA518.width) return;
    if (row >= lbl_802CA518.height) return;

    if ((u8)respectTerrain != 0) {
        square = (u8*)&lbl_802CA518 + (s8)col;
        square = square + ((s8)row << 6);
        if ((s32)square[0x100d] == 0x1a) return;
    }

    fifoPos = (float*)0xcc008000;
    fifoColor = (u8*)0xcc008000;

    GXBegin(0x98, 0, 4);

    height = fn_8002300C((Map*)(&lbl_802CA518), (s8)col, (s8)row, 0);

    const u8 red = shade[0];
    const u8 green = shade[1];
    const u8 blue = shade[2];
    const u8 alpha = shade[3];
    *fifoPos = (float)col;
    *fifoPos = (float)row;
    *fifoPos = height;
    *fifoColor = red;
    *fifoColor = green;
    *fifoColor = blue;
    *fifoColor = alpha;

    height = fn_8002300C((Map*)(&lbl_802CA518), (s8)col, (s8)row, 1);
    *fifoPos = (float)(col + 1);
    *fifoPos = (float)row;
    *fifoPos = height;
    *fifoColor = red;
    *fifoColor = green;
    *fifoColor = blue;
    *fifoColor = alpha;

    height = fn_8002300C((Map*)(&lbl_802CA518), (s8)col, (s8)row, 2);
    *fifoPos = (float)col;
    *fifoPos = (float)(row + 1);
    *fifoPos = height;
    *fifoColor = red;
    *fifoColor = green;
    *fifoColor = blue;
    *fifoColor = alpha;

    height = fn_8002300C((Map*)(&lbl_802CA518), (s8)col, (s8)row, 3);
    *fifoPos = (float)(col + 1);
    *fifoPos = (float)(row + 1);
    *fifoPos = height;
    *fifoColor = red;
    *fifoColor = green;
    *fifoColor = blue;
    *fifoColor = alpha;
}

void fn_80051564(void* markerColor, s32 respectTerrain, float worldX, float worldY) {
    s32 col = (s32)worldX;
    s32 row = (s32)worldY;
    float downSquare;
    float acrossSquare;
    float rightDown;
    float finalDown;

    paintSquare(markerColor, respectTerrain, col, row);

    acrossSquare = worldX - (float)col;

    if (acrossSquare < 0.449999988f) {
        paintSquare(markerColor, respectTerrain, col - 1, row);
        downSquare = worldY - (float)row;
        if (downSquare < 0.449999988f) {
            paintSquare(markerColor, respectTerrain, col - 1, row - 1);
        }
        if (downSquare > lbl_80369050) {
            paintSquare(markerColor, respectTerrain, col - 1, row + 1);
        }
    }

    if (acrossSquare > lbl_80369050) {
        paintSquare(markerColor, respectTerrain, col + 1, row);
        rightDown = worldY - (float)row;
        if (rightDown < 0.449999988f) {
            paintSquare(markerColor, respectTerrain, col + 1, row - 1);
        }
        if (rightDown > lbl_80369050) {
            paintSquare(markerColor, respectTerrain, col + 1, row + 1);
        }
    }

    finalDown = worldY - (float)row;
    if (finalDown < 0.449999988f) {
        paintSquare(markerColor, respectTerrain, col, row - 1);
    }
    if (finalDown > lbl_80369050) {
        paintSquare(markerColor, respectTerrain, col, row + 1);
    }
}
#pragma opt_common_subs reset

}
