#pragma force_active on
#include <dolphin/types.h>
#include "game/record/world_map_pane.h"
#include "game/record/world_map_route_piece.h"
#include <dolphin/wgpipe.h>
#include "game/system/angle_hermite.h"
#include "game/system/ease_value.h"
#include "sdk/dolphin/gx/GXGeometry_begin.h"
#include "sdk/dolphin/gx/GXTexture_load.h"
#include "sdk/msl/msl_c/s_atan.h"
#include "game/render/gx_cache_pipe.h"
#include "sdk/dolphin/gx/GXTransform_load_mtx.h"
#include "sdk/dolphin/mtx/mtx_concat.h"
#include "sdk/dolphin/mtx/mtx_rotrad.h"
#include "sdk/dolphin/mtx/mtx_trans.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
extern const f32 lbl_8036B5C4;
extern const f32 lbl_8036B5C0;
extern const f32 lbl_8036B5BC;
extern const f32 lbl_8036B5B8;
extern const f32 lbl_8036B5B4;
extern const f32 lbl_8036B590;
extern const f32 lbl_8036B58C;
extern const f32 lbl_8036B588;
extern const f32 lbl_8036B584;
extern const f32 lbl_8036B56C;
extern const u32 lbl_8036B53C;
extern const u32 lbl_8036B538;
extern const u32 lbl_8036B534;
extern const u32 lbl_8036B530;
extern const u32 lbl_8036B52C;
extern const u32 lbl_8036B528;
extern const u32 lbl_8036B524;
extern const u32 lbl_8036B520;
extern const f64 lbl_8036B5A8;
extern const f64 lbl_8036B5A0;
extern const f64 lbl_8036B598;
extern u8 __float_nan[];
extern const f32 lbl_8036B580;
void fn_8006ECCC(void* pal, void* to, u32 id);
#include "game/alloc.h"

s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern "C" {

#pragma dont_inline on

#pragma dont_inline off

static inline f32 InlSqrt(f32 v) {
    if (v > lbl_8036B580) {
        f64 half = lbl_8036B598;
        f64 three = lbl_8036B5A0;
        f64 x = v;
        f64 guess = __frsqrte(x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        v = (f32)(x * guess);
    } else if (v < lbl_8036B5A8) {
        v = *(f32*)__float_nan;
    } else {
        f32 raw = v;
        u32 bits = *(u32*)&raw;
        s32 cls;

        switch ((s32)(bits & 0x7f800000)) {
        case 0x7f800000:
            if ((bits & 0x7fffff) != 0) {
                cls = 1;
            } else {
                cls = 2;
            }
            break;
        case 0:
            if ((bits & 0x7fffff) != 0) {
                cls = 5;
            } else {
                cls = 3;
            }
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) {
            v = *(f32*)__float_nan;
        }
    }
    return v;
}

#pragma opt_propagation off
#pragma opt_common_subs off
void fn_801D0480(WorldMapPane* self) {
    s32 dotG;
    f32 world[12];
    f32 back[12];
    f32 spin[12];
    f32 place[12];
    u8 tex[32];
    u8 litB;
    u8 dimR;
    s32 dotB;
    s32 pieceNo;
    u8 litG;
    s32 creditAt;
    u8 dimB;
    u8 dimG;
    u8 alpha;
    s32 blue;
    WorldMapRoutePiece* piece;
    s32 channel;
    s32 green;
    u8 headA;
    u8 dotA;
    s32 paid;
    s32 dotR;
    u8 litR;
    f32 span;
    f32 halfUnit;
    f32 along;
    f32 curX;
    f32 curY;
    f32 prevX;
    f32 prevY;
    f32 half;
    f32 walked;
    f32 dx;
    f32 dy;
    f32 facing;
    f32 turn;
    f32 top;
    f32 left;
    f32 right;
    f32 bottom;
    s32 dots;
    s32 j;
    s32 red;
    u32 timer;
    f32 bright;

    prevY = prevX = curY = curX = lbl_8036B580;

    channel = 0;
    for (;;) {
        if (channel >= 3) {
            break;
        }
        creditAt = channel * 2 + 0xe;

        if (*(s16*)((u8*)self + creditAt) <= 0) {
            channel++;
            continue;
        }
        if (*(u32*)(*(u8**)(self->area + 0x8) + channel * 4) == 0) {
            break;
        }

        walked = lbl_8036B580;
        pieceNo = 0;
        paid = 0;
        for (;;) {
            piece = (WorldMapRoutePiece*)(((u8**)*(u8**)(self->area + 0x8))[channel] + pieceNo * 0x16);
            if ((piece->flags & 0x8000) != 0) {
                break;
            }
            if ((piece->flags & 4) != 0) {

                walked = lbl_8036B580;
                pieceNo++;
                continue;
            }

            paid = paid + piece->dot[1];
            if (*(s16*)((u8*)self + creditAt) >= paid) {
                dots = piece->dot[0];
            } else {
                dots = (s32)((f32)(u32)piece->dot[0] *
                             (f32)(s32)(*(s16*)((u8*)self + creditAt) -
                                        (paid - piece->dot[1])) /
                             (f32)(u32)piece->dot[1]);
            }
            if (dots <= 0) {
                break;
            }

            switch ((s32)piece->dot[2]) {
            case 0: {
                u8 dim[4];
                u8 lit[4];

                *(u32*)dim = lbl_8036B520;
                *(u32*)lit = lbl_8036B524;
                dimR = dim[0];
                dimG = dim[1];
                dimB = dim[2];
                litR = lit[0];
                litG = lit[1];
                litB = lit[2];
                break;
            }
            case 1: {
                u8 dim[4];
                u8 lit[4];

                *(u32*)dim = lbl_8036B528;
                *(u32*)lit = lbl_8036B52C;
                dimR = dim[0];
                dimG = dim[1];
                dimB = dim[2];
                litR = lit[0];
                litG = lit[1];
                litB = lit[2];
                break;
            }
            case 2: {
                u8 dim[4];
                u8 lit[4];

                *(u32*)dim = lbl_8036B530;
                *(u32*)lit = lbl_8036B534;
                dimR = dim[0];
                dimG = dim[1];
                dimB = dim[2];
                litR = lit[0];
                litG = lit[1];
                litB = lit[2];
                break;
            }
            default: {
                u8 dim[4];
                u8 lit[4];

                *(u32*)dim = lbl_8036B538;
                *(u32*)lit = lbl_8036B53C;
                dimR = dim[0];
                dimG = dim[1];
                dimB = dim[2];
                litR = lit[0];
                litG = lit[1];
                litB = lit[2];
                break;
            }
            }

            bright = (f32)(u32) * (u8*)((u8*)self + 0x14 + channel) / lbl_8036B584;

            timer = self->timer;
            if (timer < 0x5dc) {
                red = (s32)(bright *
                            fn_800067BC(0, (f32)(u32)dimR, (f32)(u32)litR, (f32)timer, lbl_8036B588));
                green = (s32)(bright *
                              fn_800067BC(0, (f32)(u32)dimG, (f32)(u32)litG, (f32)(u32) self->timer, lbl_8036B588));
                blue = (s32)(bright *
                             fn_800067BC(0, (f32)(u32)dimB, (f32)(u32)litB, (f32)(u32) self->timer, lbl_8036B588));
                alpha = 0xff;
            } else {
                red = (s32)(bright *
                            fn_800067BC(0, (f32)(u32)litR, (f32)(u32)dimR, (f32)(timer - 0x5dc), lbl_8036B588));
                green = (s32)(bright *
                              fn_800067BC(0, (f32)(u32)litG, (f32)(u32)dimG, (f32)(u32)(self->timer -
                                                     0x5dc), lbl_8036B588));
                blue = (s32)(bright *
                             fn_800067BC(0, (f32)(u32)litB, (f32)(u32)dimB, (f32)(u32)(self->timer -
                                                    0x5dc), lbl_8036B588));
                alpha = 0xff;
            }

            dotA = (u8)(alpha * self->alpha[0] * self->alpha[1] /
                        (0xff * 0xff));

            fn_8006ECCC(self->commonSheet, tex, 0);
            GXLoadTexObj(tex, 0);
            PSMTXTrans((f32*)world, (f32)(s32) self->offsetX, (f32)(s32) self->offsetY, lbl_8036B580);
            gxSetCurrentMtxCached((void*)(0));
            GXLoadPosMtxImm(world, (void*)(0));

            dotR = (u8)red;
            dotG = (u8)green;
            dotB = (u8)blue;

            for (j = 0; j < dots; j++) {
                halfUnit = lbl_8036B58C;
                span = lbl_8036B590 * self->scale;
                half = halfUnit * (span * (f32)(u32)piece->dot[3] / lbl_8036B584);

                if ((piece->flags & 2) != 0) {
                    along = fn_800067BC(0, lbl_8036B580, lbl_8036B56C, (f32)(s32)j, (f32)(u32)piece->dot[0]);
                } else {
                    along = (f32)(s32)j / (f32)(u32)piece->dot[0];
                }

                prevX = curX;
                curX = self->scale *
                       fn_80059500((f32)(s32) piece->points[0],
                                   (f32)(s32) piece->points[2],
                                   (f32)(s32) piece->points[4],
                                   (f32)(s32) piece->points[6], along);
                prevY = curY;
                curY = self->scale *
                       fn_80059500((f32)(s32) piece->points[1],
                                   (f32)(s32) piece->points[3],
                                   (f32)(s32) piece->points[5],
                                   (f32)(s32) piece->points[7], along);
                if (j == 0) {
                    prevX = curX;
                    prevY = curY;
                }

                if ((piece->flags & 0x10) != 0) {
                    dx = curX - prevX;
                    dy = curY - prevY;
                    walked = walked + InlSqrt(dx * dx + dy * dy);
                    if (walked - 12.0f *
                                     (f32)(s32)(walked / 12.0f) >=
                        lbl_8036B5B4) {
                        continue;
                    }
                }

                GXBegin(0x98, 0, 4);
                top = curY - half;
                left = curX - half;
                right = curX + half;
                bottom = curY + half;

                GXWGFifo.f32 = left;
                GXWGFifo.f32 = top;
                GXWGFifo.f32 = lbl_8036B580;
                GXWGFifo.u8 = dotR;
                GXWGFifo.u8 = dotG;
                GXWGFifo.u8 = dotB;
                GXWGFifo.u8 = dotA;
                GXWGFifo.f32 = lbl_8036B580;
                GXWGFifo.f32 = lbl_8036B580;

                GXWGFifo.f32 = right;
                GXWGFifo.f32 = top;
                GXWGFifo.f32 = lbl_8036B580;
                GXWGFifo.u8 = dotR;
                GXWGFifo.u8 = dotG;
                GXWGFifo.u8 = dotB;
                GXWGFifo.u8 = dotA;
                GXWGFifo.f32 = lbl_8036B56C;
                GXWGFifo.f32 = lbl_8036B580;

                GXWGFifo.f32 = left;
                GXWGFifo.f32 = bottom;
                GXWGFifo.f32 = lbl_8036B580;
                GXWGFifo.u8 = dotR;
                GXWGFifo.u8 = dotG;
                GXWGFifo.u8 = dotB;
                GXWGFifo.u8 = dotA;
                GXWGFifo.f32 = lbl_8036B580;
                GXWGFifo.f32 = lbl_8036B56C;

                GXWGFifo.f32 = right;
                GXWGFifo.f32 = bottom;
                GXWGFifo.f32 = lbl_8036B580;
                GXWGFifo.u8 = dotR;
                GXWGFifo.u8 = dotG;
                GXWGFifo.u8 = dotB;
                GXWGFifo.u8 = dotA;
                GXWGFifo.f32 = lbl_8036B56C;
                GXWGFifo.f32 = lbl_8036B56C;
            }

            if ((piece->flags & 8) != 0 || *(s16*)((u8*)self + creditAt) <= paid) {
                headA = (u8)(0xff * self->alpha[0] *
                             self->alpha[1] / (0xff * 0xff));
                fn_8006ECCC(self->commonSheet, tex, 1);
                GXLoadTexObj(tex, 0);

                dx = curX - prevX;
                dy = curY - prevY;
                if (lbl_8036B580 == dx) {
                    dx = lbl_8036B5B8;
                }
                turn = (f32)atan(dy / dx);
                facing = turn;
                if (dx < lbl_8036B580) {
                    facing = turn + lbl_8036B5BC;
                }
                facing = facing + lbl_8036B5C0;

                PSMTXTrans((f32*)back, -curX, -curY, lbl_8036B580);
                PSMTXRotRad((f32*)spin, 0x7a, facing);
                PSMTXTrans((f32*)place, curX + (f32)(s32) self->offsetX, curY + (f32)(s32) self->offsetY, lbl_8036B580);
                PSMTXConcat((f32*)spin, (f32*)back, (f32*)world);
                PSMTXConcat((f32*)place, (f32*)world, (f32*)world);
                gxSetCurrentMtxCached((void*)(0));
                GXLoadPosMtxImm(world, (void*)(0));

                GXBegin(0x98, 0, 4);
                f32 size = lbl_8036B58C * (lbl_8036B5C4 * self->scale);
                left = curX - size;
                top = curY - size;
                right = curX + size;
                bottom = curY + size;

                GXWGFifo.f32 = left;
                GXWGFifo.f32 = top;
                GXWGFifo.f32 = lbl_8036B580;
                GXWGFifo.u8 = dotR;
                GXWGFifo.u8 = dotG;
                GXWGFifo.u8 = dotB;
                GXWGFifo.u8 = headA;
                GXWGFifo.f32 = lbl_8036B580;
                GXWGFifo.f32 = lbl_8036B580;

                GXWGFifo.f32 = right;
                GXWGFifo.f32 = top;
                GXWGFifo.f32 = lbl_8036B580;
                GXWGFifo.u8 = dotR;
                GXWGFifo.u8 = dotG;
                GXWGFifo.u8 = dotB;
                GXWGFifo.u8 = headA;
                GXWGFifo.f32 = lbl_8036B56C;
                GXWGFifo.f32 = lbl_8036B580;

                GXWGFifo.f32 = left;
                GXWGFifo.f32 = bottom;
                GXWGFifo.f32 = lbl_8036B580;
                GXWGFifo.u8 = dotR;
                GXWGFifo.u8 = dotG;
                GXWGFifo.u8 = dotB;
                GXWGFifo.u8 = headA;
                GXWGFifo.f32 = lbl_8036B580;
                GXWGFifo.f32 = lbl_8036B56C;

                GXWGFifo.f32 = right;
                GXWGFifo.f32 = bottom;
                GXWGFifo.f32 = lbl_8036B580;
                GXWGFifo.u8 = dotR;
                GXWGFifo.u8 = dotG;
                GXWGFifo.u8 = dotB;
                GXWGFifo.u8 = headA;
                GXWGFifo.f32 = lbl_8036B56C;
                GXWGFifo.f32 = lbl_8036B56C;
            }
            pieceNo++;
        }
        channel++;
    }
}
#pragma opt_common_subs reset
#pragma opt_propagation reset

#pragma dont_inline on

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
