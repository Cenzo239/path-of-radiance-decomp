#pragma force_active on
#include <dolphin/types.h>
#include "game/record/str_rec.h"
#include "game/map_record.h"
#include "game/record/map_cursor.h"
#include "game/macros.h"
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
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

extern "C" void fn_80043F9C(void*, f32, f32, void*);
#include "game/alloc.h"
extern "C" void* fn_80151D50(void*, void*, void*, void*, Vec3, Vec3, s32);
extern "C" void PSMTXCopy(void*, void*);
extern "C" void C_QUATMtx(void*, void*);
extern "C" s64 __div2i(s64, s64);

extern u8 lbl_8028E578[];
extern u8 lbl_8028E588[];
extern Map lbl_802CA518;
extern u8 lbl_8032AC58[];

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

static inline void cursorClipsAdvance(u8* cursor) {
    s32 i;
    for (i = 0; i < 4; i++) {
        fn_80060060(cursor + 0x8 + i * 0xa0);
    }
}

static inline void cursorCornersPlace(u8* self, s32 col, s32 row) {
    f32 x;
    f32 y;
    f32 h;
    f32 turn;
    f32 step;
    f32 q[4];
    f32 work[12];
    f32 m1[12];
    f32 m2[12];
    f32 place[12];
    f32 face[12];
    f32 spin[12];
    u8* out;
    u8* mk;
    void* cam;
    void* scenery;
    s32 k;
    s32 i;

    ((MapCursor*)self)->squareCol = (f32)col;
    ((MapCursor*)self)->squareRow = (f32)row;
    for (i = 0; i < 4; i++) {
        *(f32*)(self + i * 4 + 0x5e8) =
            fn_80023068((u8*)&lbl_802CA518, ((MapCursor*)self)->squareCol + ((f32*)lbl_8028E578)[i], ((MapCursor*)self)->squareRow + ((f32*)lbl_8028E588)[i]) - 0.1f;
    }
    PSMTXScale((f32*)m1, 0.2f, 0.2f, 0.2f);
    PSMTXRotRad((f32*)m2, 0x58, 4.712389f);

    cam = scenery = fn_80040844();
    turn = 0.017453292f;
    step = 9e+01f;
    for (k = 0; k < 4; k++) {
        x = ((MapCursor*)self)->squareCol + ((f32*)lbl_8028E578)[k];
        y = ((MapCursor*)self)->squareRow + ((f32*)lbl_8028E588)[k];
        h = *(f32*)(self + k * 4 + 0x5e8);
        if (scenery != 0) {
            fn_80043F9C(cam, x, y, work);
            C_QUATMtx(q, work);
            out = self + k * 0x10;
            C_QUATSlerp((f32*)(out + 0x5f8), (f32*)q, (f32*)q, 0.2f);
            *(f32*)(out + 0x5f8) = q[0];
            *(f32*)(out + 0x5fc) = q[1];
            *(f32*)(out + 0x600) = q[2];
            *(f32*)(out + 0x604) = q[3];
            PSMTXQuat((f32*)face, (f32*)q);
        } else {
            PSMTXIdentity((f32*)face);
        }
        PSMTXRotRad((f32*)spin, 0x5a, turn * (step * (f32)k));
        PSMTXTrans((f32*)place, x, y, h);
        PSMTXConcat((f32*)m2, (f32*)m1, (f32*)work);
        PSMTXConcat((f32*)spin, (f32*)work, (f32*)work);
        PSMTXConcat((f32*)face, (f32*)work, (f32*)work);
        mk = self + k * 0xa0;
        PSMTXConcat((f32*)place, (f32*)work, (f32*)(mk + 0x18));
        *(u32*)(mk + 0x8) = *(u32*)(mk + 0x8) | 0x50000400;
        PSMTXCopy(mk + 0x18, mk + 0x338);
        *(u32*)(mk + 0x328) = *(u32*)(mk + 0x328) | 0x30000400;
        fn_8005F7B0(mk + 0x328, 0xf0);
        fn_8005F7E0(mk + 0x328, 0x80, 0x20, 0x80);
        *(f32*)(mk + 0x380) = *(f32*)(mk + 0x60);
        fn_800606BC(mk + 0x8);
        fn_800606BC(mk + 0x328);
    }
    ((MapCursor*)self)->marker = 1;
}

#pragma inline_max_size(5000)
extern "C" void fn_800F18A4(s32 col, s32 row) {
    fn_80060060(lbl_8032AC58 + 0x288);
    cursorClipsAdvance(lbl_8032AC58);
    cursorCornersPlace(lbl_8032AC58, col, row);
}

#pragma dont_inline on

extern "C" void fn_800FEC9C(void** r3, void** r4, s32 (*r5)(void*, void*));
extern "C" void fn_800FEFD4(void** r3, void** r4, void** r5,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** r3, void** r4, s32 (*r5)(void*, void*));

#pragma dont_inline on
