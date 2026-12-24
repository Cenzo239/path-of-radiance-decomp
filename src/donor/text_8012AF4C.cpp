#pragma force_active on
#include <dolphin/types.h>
#include "game/record/build_destruction_node.h"
#include "game/map_record.h"

extern "C" void fn_8000C188(void*);
extern "C" f32 fn_80023068(void*, f32, f32);
extern "C" void fn_800498A4(void*, void*, s32);
extern "C" u8 fn_80049D84(void*);
extern "C" void fn_800536B0(void*, f32, f32, f32);
extern "C" void* fn_80053C30(void*, void*);
extern "C" f32 fn_80059F64(f32, f32, f32, f32);
extern "C" void fn_8005F7B0(void*, s32);
#include "game/alloc.h"
#include "game/record/scenery_entry.h"
extern "C" void PSMTXConcat(void*, void*, void*);
extern "C" void PSMTXRotRad(void*, s32, f32);
extern "C" void PSMTXTrans(void*, f32, f32, f32);
extern "C" void PSMTXScale(void*, f32, f32, f32);
extern "C" void PSMTXMultVec(void*, f32*, f32*);
extern "C" f64 cos(f64);
extern "C" f64 sin(f64);

extern const f32 lbl_8036A478;

extern const u8 lbl_802756F8[];
extern const u8 lbl_80275740[];
extern Map lbl_802CA518;

#pragma dont_inline on

extern "C" void fn_8012AF4C(BuildDestructionNode* buildDestruction) {
    u8 buf98[0x30];
    u8 buf68[0x30];
    u8 buf38[0x30];
    u8 buf8[0x30];
    f32 angle;
    f32 x;
    f32 y;
    f32 base;
    f32 height;
    SceneryEntry* e;
    u8* node;
    buildDestruction->frame = buildDestruction->frame + 1;
    e = (SceneryEntry*)buildDestruction->intact;
    node = (u8*)e + 0x14;
    angle = e->angle;
    base = e->height;
    x = (f32)(s8)*(u8*)e;
    y = (f32)(s8)((u8)e->row);
    height = base + fn_80059F64(0.0f, 1.0f, 90.0f, (f32)buildDestruction->frame);
    x = 0.00999999978f * (f32)sin((f64)(f32)buildDestruction->frame) + x;
    y = 0.00999999978f * (f32)cos((f64)(f32)buildDestruction->frame) + y;
    PSMTXScale(buf98, 0.200000003f, 0.200000003f, 0.200000003f);
    PSMTXRotRad(buf68, 0x58, 4.71238899f);
    PSMTXConcat(buf68, buf98, buf8);
    PSMTXTrans(buf38, lbl_8036A478, lbl_8036A478, 0.0f);
    PSMTXConcat(buf38, buf8, buf8);
    PSMTXRotRad(buf68, 0x5a, 0.0174532924f * angle);
    PSMTXConcat(buf68, buf8, buf8);
    PSMTXTrans(buf38, 0.5f, 0.5f, 0.0f);
    PSMTXConcat(buf38, buf8, buf8);
    PSMTXTrans(buf38, x, y, height);
    PSMTXConcat(buf38, buf8, node + 0x10);
    fn_8005F7B0(node, (s32)fn_80059F64(255.0f, 0.0f, 90.0f, (f32)buildDestruction->frame));
    {
        u8* other = (u8*)&buildDestruction->destroyed->actor;
        fn_8005F7B0(other, (s32)fn_80059F64(0.0f, 255.0f, 90.0f, (f32)buildDestruction->frame));
    }
    if ((f32)buildDestruction->frame >= 90.0f) {
        fn_8000C188(buildDestruction);
    }
}

#pragma cplusplus off
typedef struct HouseVec {
    f32 x;
    f32 y;
    f32 z;
} HouseVec;
#pragma cplusplus reset

extern "C" void fn_8012B230(void* sceneryObject) {
    f32 mtx[3][4];
    HouseVec vec;
    void* db;
    f32 x;
    f32 y;
    BuildDestructionNode* obj = (BuildDestructionNode*)sceneryObject;
    *(u32*)((u8*)obj + 0x40) = 0;
    obj->destroyed->b2 &= 0xfe;
    if ((u8)fn_80049D84((void*)obj->destroyed) != 0) {
        fn_800498A4((void*)obj->destroyed, 0, 0);
    }
    vec = *(HouseVec*)lbl_802756F8;
    PSMTXRotRad(mtx, 0x5a, 0.0174532924f * obj->destroyed->angle);
    PSMTXMultVec(mtx, &vec.x, &vec.x);
    x = (0.5f + (f32)obj->col) + vec.x;
    y = (0.5f + (f32)obj->row) + vec.y;
    db = fn_80053C30((u8*)lbl_80275740 + 0x1a7, obj);
    fn_800536B0(db, x, y, fn_80023068((void*)&lbl_802CA518, x, y));
}
