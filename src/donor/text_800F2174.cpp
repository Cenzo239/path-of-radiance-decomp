#pragma force_active on
#include <dolphin/types.h>
#include "game/record/g_camera_fields.h"
#include "game/game_data_record.h"
#include "game/map_record.h"
#include "sdk/msl/msl_c/s_floor.h"
#include "game/map/map_cursor_set_terrain_pos.h"
#include "game/map/scenery.h"
#include "game/map/scenery_root.h"
#include "sdk/msl/msl_c/math_and_extras.h"
#include "game/model/GCamera.h"
#include "game/record/pad_record.h"

extern "C" void fn_800F2174(void*);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
extern "C" void* fn_801475FC(void* cueName, s32 level);

extern u32 lbl_80367110;
extern u8 lbl_803671C1;
extern u32 lbl_80367240;
extern const f32 lbl_8036A010;
extern const f32 lbl_8036A028;
extern const f32 lbl_8036A038;
extern const f32 lbl_8036A048;
extern const f32 lbl_8036A050;
extern const f32 lbl_8036A058;

extern u8 lbl_80272CE8[];
extern u8 lbl_80272D08[];
extern Map lbl_802CA518;
extern u8 lbl_80330708[];

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

#pragma dont_inline off

static inline f32 floatCos(f32 x) { return (f32)cos(x); }

static inline f32 floatSin(f32 x) { return (f32)sin(x); }

static inline void cursorStickSlideFast(GameData* cur, f32 px, f32 py) {
    f32 turn;
    f32 c;
    f32 s;
    f32 nx;
    f32 ny;
    f32 sx;
    f32 sy;
    u8* cam = (u8*)fn_80068548();
    u8* stick;
    turn = -((GCameraFields*)cam)->tilt;
    turn = lbl_8036A038 * turn;
    stick = ((PadRecord*)lbl_80367240)->raw;
    sx = (f32)(s8)stick[2] / 133.33333f;
    sy = (f32)(s8)stick[3] / 133.33333f;
    c = floatCos(turn);
    s = floatSin(turn);
    nx = px + (c * sx - s * sy);
    ny = py - (s * sx + c * sy);
    f32 edge = (f32)fn_80047AF8(fn_80040844());
    f32 lim;
    if (nx < edge) {
        nx = edge;
    }
    lim = (f32)lbl_802CA518.width - edge;
    if (nx >= lim) {
        nx = lim - lbl_8036A050;
    }
    if (ny < edge) {
        ny = edge;
    }
    lim = (f32)lbl_802CA518.height - edge;
    if (ny >= lim) {
        ny = lim - lbl_8036A050;
    }
    ((GameData*)lbl_80330708)->cursorCol = nx;
    ((GameData*)lbl_80330708)->cursorRow = ny;
    cur->sceneryCol = nx;
    cur->sceneryRow = ny;
    fn_8014CAD4(lbl_80330708, nx, ny);
}

static inline void cursorStickSlideSlow(GameData* cur, f32 px, f32 py) {
    f32 sx;
    f32 sy;
    f32 nx;
    f32 ny;
    f32 c;
    f32 s;
    f32 turn;
    u8* cam = (u8*)fn_80068548();
    u8* stick;
    turn = -((GCameraFields*)cam)->tilt;
    turn = lbl_8036A038 * turn;
    stick = ((PadRecord*)lbl_80367240)->raw;
    sx = (f32)(s8)stick[2] / 400.0f;
    sy = (f32)(s8)stick[3] / 400.0f;
    c = floatCos(turn);
    s = floatSin(turn);
    nx = px + (c * sx - s * sy);
    ny = py - (s * sx + c * sy);
    f32 edge = (f32)fn_80047AF8(fn_80040844());
    f32 lim;
    if (nx < edge) {
        nx = edge;
    }
    lim = (f32)lbl_802CA518.width - edge;
    if (nx >= lim) {
        nx = lim - lbl_8036A050;
    }
    if (ny < edge) {
        ny = edge;
    }
    lim = (f32)lbl_802CA518.height - edge;
    if (ny >= lim) {
        ny = lim - lbl_8036A050;
    }
    ((GameData*)lbl_80330708)->cursorCol = nx;
    ((GameData*)lbl_80330708)->cursorRow = ny;
    cur->sceneryCol = nx;
    cur->sceneryRow = ny;
    fn_8014CAD4(lbl_80330708, nx, ny);
}

static inline s8 stickX(u8* pad) {
    s8 x = ((s8*)((PadRecord*)pad)->raw)[2];
    return x;
}

static inline s8 stickY(u8* pad) {
    s8 y = ((s8*)((PadRecord*)pad)->raw)[3];
    return y;
}

static inline void cursorStepSquare(GameData* cur, u32 dir, u32& held) {
    f32 stepX;
    f32 tx;
    f32 stepY;
    f32 ty;
    f32 edge;
    s16* plane;
    s32 here;
    s32 jx;
    s32 jy;
    if (dir != 0 && (lbl_80367110 & 0x80) == 0) {
        stepX = (f32)(s8)lbl_80272CE8[dir * 2];
        tx = stepX + ((GameData*)lbl_80330708)->cursorCol;
        stepY = (f32)(s8)lbl_80272CE8[dir * 2 + 1];
        ty = stepY + ((GameData*)lbl_80330708)->cursorRow;
        edge = (f32)fn_80047AF8(fn_80040844());
        if (tx <= edge || tx >= (f32)lbl_802CA518.width - edge) {
            tx = tx - (f32)(s8)lbl_80272CE8[dir * 2];
        }
        if (ty <= edge || ty >= (f32)lbl_802CA518.height - edge) {
            ty = ty - (f32)(s8)lbl_80272CE8[dir * 2 + 1];
        }
        if ((lbl_80367110 & 0x400) != 0) {
            plane = lbl_802CA518.costPlane;
            here = plane[(s8)(s32)((GameData*)lbl_80330708)->cursorCol +
                         ((s8)(s32)((GameData*)lbl_80330708)->cursorRow) * 0x40];
            jx = (s32)tx;
            jy = (s32)ty;
            if ((s16)here >= 0 && plane[(s8)jx + ((s8)jy) * 0x40] < 0) {
                held = ((PadRecord*)lbl_80367240)->buttons;
                if (dir != (held & (((PadRecord*)lbl_80367240)->prevButtons ^ held) & 0xf)) {
                    return;
                }
            }
        }
        ((GameData*)lbl_80330708)->cursorCol = tx;
        ((GameData*)lbl_80330708)->cursorRow = ty;
        cur->sceneryRow = lbl_8036A010 + (f32)(s32)cur->sceneryRow;
        cur->sceneryCol = lbl_8036A010 + (f32)(s32)cur->sceneryCol;
    }
}

extern "C" void fn_800F2174(void* selfRaw) {
    u8* self;
    u8* pad;
    GameData* cur;
    u32 held;
    u32 dir;
    s32 startX;
    s32 startY;
    f32 ny;
    f32 nx;
    f32 margin;
    f32 cx;
    f32 cy;
    f32 lim;
    f32 px;
    f32 py;
    f32 slack = 0.001f;

    self = (u8*)selfRaw;
    if ((((PadRecord*)lbl_80367240)->slowRepeat & 0xf) != 0) {
        self[0x63c] = 1;
    }
    if ((stickX((u8*)lbl_80367240) | stickY((u8*)lbl_80367240)) != 0) {
        self[0x63c] = 0;
    }

    margin = (f32)fn_80047AF8(fn_80040844());
    cur = (GameData*)lbl_80330708;
    cx = cur->sceneryCol;
    cy = cur->sceneryRow;
    ny = cy;
    nx = cx;
    if (cx < margin) {
        nx = margin;
    }
    lim = (f32)lbl_802CA518.width - margin;
    if (nx >= lim) {
        nx = lim - lbl_8036A010;
    }
    if (cy < margin) {
        ny = margin;
    }
    lim = (f32)lbl_802CA518.height - margin;
    if (ny >= lim) {
        ny = lim - lbl_8036A010;
    }
    if (nx != cx || ny != cy) {
        cur->sceneryCol = nx;
        ((GameData*)lbl_80330708)->cursorCol = nx;
        ((GameData*)lbl_80330708)->cursorRow = ny;
        cur->sceneryRow = ny;
    }
    px = cur->sceneryCol;
    py = cur->sceneryRow;
    lbl_803671C1 = 0;
    startX = (s32)px;
    startY = (s32)py;

    if (self[0x63c] != 0) {

        cx = ((GameData*)lbl_80330708)->cursorCol;
        cy = ((GameData*)lbl_80330708)->cursorRow;
        nx = (f32)(s32)cx;
        ny = (f32)(s32)cy;
        nx += lbl_8036A010;
        ((GameData*)lbl_80330708)->cursorCol = nx;
        ny += lbl_8036A010;
        ((GameData*)lbl_80330708)->cursorRow = ny;
        pad = (u8*)lbl_80367240;
        held = ((PadRecord*)pad)->buttons;
        if ((held & 0x200) != 0) {

            if ((held & (((PadRecord*)pad)->prevButtons ^ held) & 0x200) != 0) {
                ((PadRecord*)pad)->frames = 0;
            }
            if ((((PadRecord*)lbl_80367240)->frames & 1) != 0) {
                dir = 0;
            } else {
                dir = ((PadRecord*)lbl_80367240)->buttons;
            }
            dir &= 0xf;
            cursorStepSquare(cur, dir, held);
            nx = cur->sceneryCol;
            ny = cur->sceneryRow;
            if (((GameData*)lbl_80330708)->cursorCol < nx - slack) {
                nx = nx - lbl_8036A010;
            }
            if (((GameData*)lbl_80330708)->cursorCol > nx + slack) {
                nx = nx + lbl_8036A010;
            }
            if (((GameData*)lbl_80330708)->cursorRow < ny - slack) {
                ny = ny - lbl_8036A010;
            }
            if (((GameData*)lbl_80330708)->cursorRow > ny + slack) {
                ny = ny + lbl_8036A010;
            }
            cur->sceneryCol = nx;
            cur->sceneryRow = ny;
            fn_8014CAD4(lbl_80330708, nx, ny);
            lbl_803671C1 = 1;
        } else {

            dir = ((PadRecord*)pad)->slowRepeat & 0xf;
            cursorStepSquare(cur, dir, held);
            nx = cur->sceneryCol;
            ny = cur->sceneryRow;
            if (((GameData*)lbl_80330708)->cursorCol < nx - slack) {
                nx = nx - lbl_8036A048;
            }
            if (((GameData*)lbl_80330708)->cursorCol > nx + slack) {
                nx = nx + lbl_8036A048;
            }
            if (((GameData*)lbl_80330708)->cursorRow < ny - slack) {
                ny = ny - lbl_8036A048;
            }
            if (((GameData*)lbl_80330708)->cursorRow > ny + slack) {
                ny = ny + lbl_8036A048;
            }
            cur->sceneryCol = nx;
            cur->sceneryRow = ny;
            fn_8014CAD4(lbl_80330708, nx, ny);
        }
    } else {
        pad = (u8*)lbl_80367240;
        if ((stickX(pad) | stickY(pad)) != 0) {

            if ((((PadRecord*)pad)->buttons & 0x200) != 0) {
                if ((lbl_80367110 & 0x80) == 0) {
                    cursorStickSlideFast(cur, px, py);
                }
                lbl_803671C1 = 1;
            } else if ((lbl_80367110 & 0x80) == 0) {
                cursorStickSlideSlow(cur, px, py);
            }
        } else {

            fn_8014CAD4(lbl_80330708, ((GameData*)lbl_80330708)->cursorCol, ((GameData*)lbl_80330708)->cursorRow);
            *(f32*)(self + 0x4) = lbl_8036A028;
            *(f32*)(self + 0x0) = lbl_8036A028;
            {

                f32 x = cur->sceneryCol;
                f32 y = cur->sceneryRow;
                nx = (f32)(s32)x;
                ny = (f32)(s32)y;
                nx = lbl_8036A010 + nx;
                ny = lbl_8036A010 + ny;
                cur->sceneryCol = (lbl_8036A058 * x + nx) / 4.0f;
                cur->sceneryRow = (lbl_8036A058 * y + ny) / 4.0f;
            }
            ((GameData*)lbl_80330708)->cursorCol = cur->sceneryCol;
            ((GameData*)lbl_80330708)->cursorRow = cur->sceneryRow;
            fn_8014CAD4(lbl_80330708, cur->sceneryCol, cur->sceneryRow);
        }
    }
    if (startX != (s32)cur->sceneryCol || startY != (s32)cur->sceneryRow) {
        fn_801475FC((u8*)lbl_80272D08 + 0x37, 0x64);
    }
    self[0x65c] = 0;
}

#pragma dont_inline on

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
