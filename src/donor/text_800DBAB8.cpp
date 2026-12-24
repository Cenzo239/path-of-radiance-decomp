#pragma force_active on
#include <dolphin/types.h>
#include "game/record/str_rec.h"
#include "sdk/dolphin/mtx/mtx_rotrad.h"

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

#include "game/alloc.h"
#include "game/record/scene_placement_fields.h"
extern "C" void* fn_80151D50(void*, void*, void*, void*, Vec3, Vec3, s32);
extern "C" void PSMTXMultVec(void*, void*, void*);
extern "C" s64 __div2i(s64, s64);

#pragma dont_inline on

inline void* operator new(unsigned long, void* p);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

#pragma dont_inline off

struct SpinVec {
    f32 x;
    f32 y;
    f32 z;
    SpinVec(f32 i_x, f32 i_y, f32 i_z) : x(i_x), y(i_y), z(i_z) {}
};

extern "C" SpinVec fn_800DBAB8(ScenePlacementFields* scenePlacement) {
    u8 rot[52];
    f32 v[3];
    f32 zero = 0.0f;
    f32 one = 1.0f;
    f32 toRad = 0.0174532924f;

    v[0] = zero;
    v[1] = zero;
    v[2] = one;
    PSMTXRotRad((f32*)rot, 0x59, toRad * scenePlacement->rotY);
    PSMTXMultVec(rot, v, v);
    scenePlacement->facing[0] = v[0];
    scenePlacement->facing[1] = v[1];
    scenePlacement->facing[2] = v[2];
    return SpinVec(scenePlacement->facing[0], scenePlacement->facing[1], scenePlacement->facing[2]);
}
#pragma dont_inline on

extern "C" void fn_800E0F2C(void** first, void** last, Alloc alloc);
extern "C" void fn_800E103C(void** first, void** last, SeqIter bufBegin, SeqIter bufEnd, Alloc alloc);
extern "C" void fn_800E1340(SeqIter first1, SeqIter last1, SeqIter first2, SeqIter last2, void** result,
                            Alloc comp);

extern "C" void fn_800E14E4(void** first, void** middle, void** last, Alloc comp, s32 len1, s32 len2,
                            SeqIter bufBeg, SeqIter bufEnd);
extern "C" void fn_800E18B4(void** first1, void** last1, SeqIter first2, Alloc comp);
extern "C" s32 fn_800E2168(SeqIter end, SeqIter begin);

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));

#pragma dont_inline on
