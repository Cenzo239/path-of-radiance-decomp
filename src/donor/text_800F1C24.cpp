#pragma force_active on
#include <dolphin/types.h>
#include "game/record/str_rec.h"
#include "game/map_record.h"
#include "game/record/map_cursor.h"
#include "game/map/scenery_root.h"
#include "game/model/GActor.h"
#include "game/map/terrain_height_bilinear_high.h"
#include "sdk/dolphin/mtx/mtx_concat.h"
#include "sdk/dolphin/mtx/mtx_identity.h"
#include "sdk/dolphin/mtx/mtx_quat_lookat.h"
#include "sdk/dolphin/mtx/mtx_rotrad.h"
#include "sdk/dolphin/mtx/mtx_scale.h"
#include "sdk/dolphin/mtx/mtx_trans.h"
#include "sdk/dolphin/mtx/quat_mtx_slerp.h"

struct Alloc {
    u8 tag;
};

struct SeqIter {
    void** ptr;
    void* owner;
};

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

extern "C" void fn_800E0F2C(void**, void**, Alloc);
extern "C" void fn_800E103C(void**, void**, SeqIter, SeqIter, Alloc);
extern "C" void fn_800E1340(SeqIter, SeqIter, SeqIter, SeqIter, void**, Alloc);
extern "C" void fn_800E14E4(void**, void**, void**, Alloc, s32, s32, SeqIter, SeqIter);
extern "C" void fn_800E18B4(void**, void**, SeqIter, Alloc);
extern "C" s32 fn_800E2168(SeqIter, SeqIter);
extern "C" void fn_800F1C24(u8*);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

extern "C" s32 fn_800067B4(void);
extern "C" void fn_80043F9C(void*, f32, f32, void*);
extern "C" f32 fn_80059F64(f32, f32, f32, f32);
#include "game/alloc.h"
#include "game/game_data_record.h"
extern "C" void* fn_80151D50(void*, void*, void*, void*, Vec3, Vec3, s32);
extern "C" void PSMTXCopy(void*, void*);
extern "C" void C_QUATMtx(void*, void*);
extern "C" s64 __div2i(s64, s64);

extern u8 lbl_8028E578[];
extern u8 lbl_8028E588[];
extern Map lbl_802CA518;
extern u8 lbl_8032AC58[];
extern GameData lbl_80330708;

#pragma dont_inline on

inline void* operator new(unsigned long, void* p);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" void fn_800E0F2C(void** first, void** last, Alloc alloc);
extern "C" void fn_800E103C(void** first, void** last, SeqIter bufBegin, SeqIter bufEnd, Alloc alloc);
extern "C" void fn_800E1340(SeqIter first1, SeqIter last1, SeqIter first2, SeqIter last2, void** result,
                            Alloc comp);

extern "C" void fn_800E14E4(void** first, void** middle, void** last, Alloc comp, s32 len1, s32 len2,
                            SeqIter bufBeg, SeqIter bufEnd);
extern "C" void fn_800E18B4(void** first1, void** last1, SeqIter first2, Alloc comp);
extern "C" s32 fn_800E2168(SeqIter end, SeqIter begin);

#pragma dont_inline off

static inline void cursorCornerHeightsSample(MapCursor* self, bool first, f32 drop, f32 fn_80059F64) {
    s32 i;
    f32 h;
    for (i = 0; i < 4; i++) {
        h = fn_80023068((u8*)&lbl_802CA518, self->squareCol + ((f32*)lbl_8028E578)[i], self->squareRow + ((f32*)lbl_8028E588)[i]) -
            drop;
        if (first) {
            f32* at = (f32*)((u8*)self + i * 4 + 0x5e8);
            *at = fn_80059F64 * (*at + h);
        } else {
            *(f32*)((u8*)self + i * 4 + 0x5e8) = h;
        }
    }
}

static inline bool cursorDrawnLastFrame(MapCursor* self) {
    return ((fn_800067B4() - 1) - self->lastFrame) == 0;
}

extern "C" void fn_800F1C24(u8* selfRaw) {
    s32 i;
    u8* self;
    GameData* base;
    bool first;
    f32 y;
    f32 x;
    f32 h;
    f32 cy;
    f32 cx;
    f32 fn_80059F64;
    f32 drop;
    f32 turn;
    f32 step;

    f32 m4[12];
    f32 m2[12];
    f32 m1[12];
    f32 m3[12];
    f32 spin[12];
    f32 face[12];
    f32 place[12];
    f32 m2b[12];
    f32 m1b[12];
    f32 work[12];
    f32 q[4];
    void* cam;

    self = selfRaw;
    base = (GameData*)&lbl_80330708;
    cy = base->sceneryRow;
    cx = base->sceneryCol;
    h = fn_80023068((u8*)&lbl_802CA518, cx, cy);
    PSMTXScale((f32*)m1, 0.2f, 0.2f, 0.2f);
    PSMTXRotRad((f32*)m2, 0x58, 4.712389f);
    PSMTXConcat((f32*)m2, (f32*)m1, (f32*)m3);
    PSMTXTrans((f32*)m4, cx, cy, h - 1.5f);
    PSMTXConcat((f32*)m4, (f32*)m3, (f32*)(((MapCursor*)self)->actor + 0x10));
    fn_800606BC(((MapCursor*)self)->actor);
    first = cursorDrawnLastFrame((MapCursor*)self);
    ((MapCursor*)self)->lastFrame = fn_800067B4();
    if (((MapCursor*)self)->steppedByPad != 0) {
        ((MapCursor*)self)->squareCol = base->sceneryCol - 0.5f;
        ((MapCursor*)self)->squareRow = base->sceneryRow - 0.5f;
    } else if (first) {
        ((MapCursor*)self)->squareCol =
            0.5f *
            (((MapCursor*)self)->squareCol + (f32)(s8)(s32)base->sceneryCol);
        ((MapCursor*)self)->squareRow =
            0.5f *
            (((MapCursor*)self)->squareRow + (f32)(s8)(s32)base->sceneryRow);
    } else {
        ((MapCursor*)self)->squareCol = (f32)(s8)(s32)base->sceneryCol;
        ((MapCursor*)self)->squareRow = (f32)(s8)(s32)base->sceneryRow;
    }

    drop = 0.1f;
    fn_80059F64 = 0.5f;
    cursorCornerHeightsSample((MapCursor*)self, first, drop, fn_80059F64);
    PSMTXScale((f32*)m1b, 0.2f, 0.2f, 0.2f);
    PSMTXRotRad((f32*)m2b, 0x58, 4.712389f);
    cam = fn_80040844();
    turn = 0.017453292f;
    step = 9e+01f;
    for (i = 0; i < 4; i++) {
        x = ((MapCursor*)self)->squareCol + ((f32*)lbl_8028E578)[i];
        y = ((MapCursor*)self)->squareRow + ((f32*)lbl_8028E588)[i];
        h = ((MapCursor*)self)->cornerHeight[i];
        if (cam != 0) {
            fn_80043F9C(cam, x, y, work);
            C_QUATMtx(q, work);
                C_QUATSlerp((f32*)((MapCursor*)self)->cornerTilt[i], (f32*)q, (f32*)q, 0.2f);
            ((MapCursor*)self)->cornerTilt[i][0] = q[0];
            ((MapCursor*)self)->cornerTilt[i][1] = q[1];
            ((MapCursor*)self)->cornerTilt[i][2] = q[2];
            ((MapCursor*)self)->cornerTilt[i][3] = q[3];
            PSMTXQuat((f32*)face, (f32*)q);
        } else {
            PSMTXIdentity((f32*)face);
        }
        PSMTXRotRad((f32*)spin, 0x5a, turn * (step * (f32)i));
        PSMTXTrans((f32*)place, x, y, h);
        PSMTXConcat((f32*)m2b, (f32*)m1b, (f32*)work);
        PSMTXConcat((f32*)spin, (f32*)work, (f32*)work);
        PSMTXConcat((f32*)face, (f32*)work, (f32*)work);

        PSMTXConcat((f32*)place, (f32*)work, (f32*)((MapCursor*)self)->corners[i].matrix);
        ((MapCursor*)self)->corners[i].flags = ((MapCursor*)self)->corners[i].flags | 0x50000400;
        PSMTXCopy(((MapCursor*)self)->corners[i].matrix, ((MapCursor*)self)->shadows[i].matrix);
        ((MapCursor*)self)->shadows[i].flags = ((MapCursor*)self)->shadows[i].flags | 0x30000400;
        fn_8005F7B0(&((MapCursor*)self)->shadows[i], 0xf0);
        fn_8005F7E0(&((MapCursor*)self)->shadows[i], 0x80, 0x20, 0x80);
        ((MapCursor*)self)->shadows[i].frame = ((MapCursor*)self)->corners[i].frame;
        fn_800606BC(&((MapCursor*)self)->corners[i]);
        fn_800606BC(&((MapCursor*)self)->shadows[i]);
    }
    ((MapCursor*)self)->marker = 1;
}

static inline void cursorClipsAdvance(MapCursor* cursor) {
    s32 i;
    for (i = 0; i < 4; i++) {
        fn_80060060(&cursor->corners[i]);
    }
}

extern "C" void fn_800F20E0(void) {
    fn_80060060(((MapCursor*)lbl_8032AC58)->actor);
    cursorClipsAdvance((MapCursor*)lbl_8032AC58);
    fn_800F1C24(lbl_8032AC58);
}

#pragma dont_inline on

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** r3, void** r4, void** r5,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** r3, void** r4, s32 (*r5)(void*, void*));

#pragma dont_inline on
