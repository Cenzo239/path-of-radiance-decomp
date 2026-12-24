#pragma force_active on
#include <dolphin/types.h>
#include "game/record/shape_transform.h"
#include "game/record/actor_mesh_data.h"
#include "game/record/shape_entry.h"
#include "game/record/skin_mesh.h"
#include "game/record/skeleton.h"
#include "game/render/gx_set_blend_mode_cached.h"
#include "game/render/gx_cache_channels.h"
#include "game/render/gx_cache_pipe.h"
#include "game/render/gx_cache_zmode.h"
#include "sdk/dolphin/gx/GXAttr_array.h"
#include "sdk/dolphin/gx/GXAttr_vtx.h"
#include "game/model/GCamera.h"
#include "game/system/assert_fail.h"
#include "game/version.h"

struct VtxDesc {
    u32 attr;
    u32 type;
};

struct VtxFmt {
    u32 attr;
    u32 cnt;
    u32 type;
    u8 frac;
};

struct WobbleOffsetTable {
    u32 w[9];
    WobbleOffsetTable& operator=(const WobbleOffsetTable& o) {
        w[0] = o.w[0]; w[1] = o.w[1]; w[2] = o.w[2];
        w[3] = o.w[3]; w[4] = o.w[4]; w[5] = o.w[5];
        w[6] = o.w[6]; w[7] = o.w[7]; w[8] = o.w[8];
        return *this;
    }
};

static inline void OSInitFastCast(void) {
    asm {
        li      r3, 0x0004
        oris    r3, r3, 0x0004
        mtspr   GQR2, r3
        li      r3, 0x0005
        oris    r3, r3, 0x0005
        mtspr   GQR3, r3
        li      r3, 0x0006
        oris    r3, r3, 0x0006
        mtspr   GQR4, r3
        li      r3, 0x0007
        oris    r3, r3, 0x0007
        mtspr   GQR5, r3
    }
}

struct GXColor {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};

struct Vec3Words {
    u32 a;
    u32 b;
    u32 c;
};

extern "C" void* fn_8005B448(void*, void*, void*, u8 (*)(void*, u32));
extern "C" void* fn_80060690(void*);
extern "C" void fn_8006C2A4(u8* self, s32 kind);
extern "C" void fn_8006C748(u8* self, s32 kind);

#include "game/alloc.h"
extern "C" void PSMTXIdentity(void*);
extern "C" void PSMTXCopy(void*, void*);
extern "C" void PSMTXConcat(void*, void*, void*);
extern "C" void PSMTXTranspose(void*, void*);
extern "C" void PSMTXInvXpose(void*, void*);
extern "C" void PSMTXRotRad(void*, char, f32);
extern "C" void PSMTXRotAxisRad(void*, void*, f32);
extern "C" void PSMTXTrans(void*, f32, f32, f32);
extern "C" void PSMTXScale(void*, f32, f32, f32);
extern "C" void PSMTXMultVec(void*, void*, void*);
extern "C" void PSVECSubtract(void*, void*, void*);
extern "C" void PSVECNormalize(void*, void*);
extern "C" f32 PSVECDotProduct(void*, void*);
extern "C" void PSVECCrossProduct(void*, void*, void*);
extern "C" void C_QUATMtx(void*, void*);
extern "C" void GXSetVtxDescv(void*);
extern "C" void GXSetVtxAttrFmtv(s32, void*);
extern "C" void GXInitLightColor(void*, GXColor);
extern "C" void GXSetFog(s32, f32, f32, f32, f32, GXColor);
extern "C" void GXSetColorUpdate(s32);
extern "C" void GXSetAlphaUpdate(s32);
extern "C" void GXCallDisplayList(void*, void*);
extern "C" void GXLoadPosMtxImm(void*, s32);
extern "C" void GXLoadNrmMtxImm(void*, s32);
extern "C" long long __div2i(long long, long long);
extern "C" f64 atan(f32);
extern "C" f64 fn_80238788(f32);

extern u32 lbl_80367308;
extern u32 lbl_8036730C;

extern u8 lbl_8026B888[];
extern u8 lbl_8026B8AC[];

extern f32 lbl_803692A0;
extern f32 lbl_803692A4;

s16 lbl_80285F40[10] = {0, 3, 6, 9, 12, 15, 18, 21, 24, 27};

extern "C" void* fn_8005B448(void* first, void* last, void* keyptr, u8 (*comp)(void*, u32));

extern "C" void* fn_8006049C(void* node);
extern "C" void* fn_800604C8(void* node);
extern "C" void* fn_800604F4(void* node);
extern "C" void* fn_80060520(void* node);
extern "C" void* fn_800605E0(void* node);
extern "C" void* fn_80060638(void* node);
extern "C" void* fn_80060664(void* node);
extern "C" void* fn_80060690(void* node);

#pragma dont_inline off

extern "C" u8 fn_80068D84(void* self, void* skeleton, void* cellRecord, void* partRecord);
#pragma warn_uninitializedvar off

extern "C" void fn_80069C98(void);

#pragma dont_inline on

extern "C" void* fn_8006A374(void) {
    return (void*)lbl_8036730C;
}

extern "C" void* fn_8006A37C(void) {
    return (void*)lbl_80367308;
}
#pragma dont_inline off

extern "C" void fn_8006A384(void* out) {
    f32 rotC[12];
    f32 rotB[12];
    f32 rotA[12];
    f32 trans[12];
    f32 scale[12];
    ShapeTransform* obj;
    obj = (ShapeTransform*)lbl_80367308;
    switch (obj->kind) {
    case 1:
        PSMTXRotRad(rotA, 0x58, 0.0174532924f * obj->rotate[0]);
        PSMTXRotRad(rotB, 0x59, 0.0174532924f * obj->rotate[1]);
        PSMTXRotRad(rotC, 0x5a, 0.0174532924f * obj->rotate[2]);
        break;
    case 2:
        PSMTXRotRad(rotA, 0x59, 0.0174532924f * obj->rotate[1]);
        PSMTXRotRad(rotB, 0x5a, 0.0174532924f * obj->rotate[2]);
        PSMTXRotRad(rotC, 0x58, 0.0174532924f * obj->rotate[0]);
        break;
    case 3:
        PSMTXRotRad(rotA, 0x5a, 0.0174532924f * obj->rotate[2]);
        PSMTXRotRad(rotB, 0x58, 0.0174532924f * obj->rotate[0]);
        PSMTXRotRad(rotC, 0x59, 0.0174532924f * obj->rotate[1]);
        break;
    case 4:
        PSMTXRotRad(rotA, 0x58, 0.0174532924f * obj->rotate[0]);
        PSMTXRotRad(rotB, 0x5a, 0.0174532924f * obj->rotate[2]);
        PSMTXRotRad(rotC, 0x59, 0.0174532924f * obj->rotate[1]);
        break;
    case 5:
        PSMTXRotRad(rotA, 0x59, 0.0174532924f * obj->rotate[1]);
        PSMTXRotRad(rotB, 0x58, 0.0174532924f * obj->rotate[0]);
        PSMTXRotRad(rotC, 0x5a, 0.0174532924f * obj->rotate[2]);
        break;
    case 6:
        PSMTXRotRad(rotA, 0x5a, 0.0174532924f * obj->rotate[2]);
        PSMTXRotRad(rotB, 0x59, 0.0174532924f * obj->rotate[1]);
        PSMTXRotRad(rotC, 0x58, 0.0174532924f * obj->rotate[0]);
        break;
    case 8:
        PSMTXScale(scale, obj->scale[0], obj->scale[1],
                    obj->scale[2]);
        PSMTXTrans(trans, obj->translate[0], obj->translate[1],
                    obj->translate[2]);
        C_QUATMtx(obj->translate, rotA);
        PSMTXConcat(rotA, scale, out);
        PSMTXConcat(rotA, out, out);
        PSMTXConcat(trans, out, out);
        goto parent;
    case 7:
        PSMTXCopy(obj->translate, out);
        goto parent;
    default:
        fn_8006DA64(lbl_8026B8AC, (void*)0xb8, (u8*)lbl_8026B8AC + 0x8);
        break;
    }
    PSMTXScale(scale, obj->scale[0], obj->scale[1],
                obj->scale[2]);
    PSMTXTrans(trans, obj->translate[0], obj->translate[1],
                obj->translate[2]);
    PSMTXConcat(rotA, scale, out);
    PSMTXConcat(rotB, out, out);
    PSMTXConcat(rotC, out, out);
    PSMTXConcat(trans, out, out);
parent:
    if ((((ShapeEntry*)lbl_8036730C)->flags & 3) == 0) {
        PSMTXConcat(out,
                    *(u8**)((u8*)lbl_80367308 + 0x60)
                        + ((ShapeEntry*)lbl_8036730C)->bone * 0x30,
                    out);
    }
}
#pragma dont_inline on

extern "C" void fn_8006A6C8(s32 flags, u8 fixed, u8 loose, u8 frac,
                            s32 packed) {
    VtxDesc desc[27];
    VtxFmt fmt[27];
    VtxDesc* vd;
    VtxFmt* vf;
    vd = desc;
    vf = fmt;
    if ((flags & 1) != 0) {
        desc[0].attr = 0;
        vd++;
        desc[0].type = 1;
    }
    if ((flags & 0x200) != 0) {
        vd->attr = 9;
        vf++;
        vd->type = 3;
        vd++;
        fmt[0].attr = 9;
        fmt[0].cnt = 1;
        fmt[0].type = 3;
        fmt[0].frac = fixed;
    }
    if ((flags & 0x400) != 0) {
        vd->attr = 0xa;
        vf->attr = 0xa;
        vd->type = 3;
        vf->cnt = 0;
        if ((u8)packed != 0) {
            vf->type = 3;
            vf->frac = fixed;
        } else {
            vf->type = 1;
            vf->frac = loose;
        }
        vf++;
        vd++;
    }
    if ((flags & 0x800) != 0) {
        vd->attr = 0x19;
        vf->attr = 0x19;
        vd->type = 3;
        vf->cnt = 1;
        if ((u8)packed != 0) {
            vf->type = 3;
            vf->frac = fixed;
        } else {
            vf->type = 1;
            vf->frac = loose;
        }
        vf++;
        vd++;
    }
    if ((flags & 0x1000) != 0) {
        vd->attr = 0xb;
        vd->type = 3;
        vd++;
        vf->attr = 0xb;
        vf->cnt = 1;
        vf->type = 5;
        vf->frac = 0;
        vf++;
        gxSetNumChansCached(1);
    }
    if ((flags & 0x4000) != 0) {
        vd->attr = 0xd;
        vd->type = 3;
        vd++;
        vf->attr = 0xd;
        vf->cnt = 1;
        vf->type = 3;
        vf->frac = frac;
        vf++;
    }
    if ((flags & 0x8000) != 0) {
        vd->attr = 0xe;
        vd->type = 3;
        vd++;
        vf->attr = 0xe;
        vf->cnt = 1;
        vf->type = 3;
        vf->frac = frac;
        vf++;
    }
    if ((flags & 0x10000) != 0) {
        vd->attr = 0xf;
        vd->type = 3;
        vd++;
        vf->attr = 0xf;
        vf->cnt = 1;
        vf->type = 3;
        vf->frac = frac;
        vf++;
    }
    if ((flags & 0x20000) != 0) {
        vd->attr = 0x10;
        vd->type = 3;
        vd++;
        vf->attr = 0x10;
        vf->cnt = 1;
        vf->type = 3;
        vf->frac = frac;
        vf++;
    }
    vd->attr = 0xff;
    vf->attr = 0xff;
    GXClearVtxDesc();
    GXSetVtxDescv(desc);
    GXSetVtxAttrFmtv(0, fmt);
}

#pragma dont_inline off
struct V3 {
    f32 x, y, z;
};

struct ScaleProbe {
    V3 diag;
    V3 unit;
    V3 probe;
};

#pragma fp_contract off
static inline void billboardAlign(void* src, void* dst, ScaleProbe* tbl) {
    f32 arm[3];
    f32 base[12];
    f32 rot[12];
    f32 ang;
    V3 diag = tbl->diag;
    V3 unit = tbl->unit;
    V3 probe = tbl->probe;
    PSMTXCopy(src, base);
    base[3] = 0.0f;
    base[7] = 0.0f;
    base[11] = 0.0f;
    PSMTXMultVec(base, &diag, &diag);
    if (0.0f == diag.x * diag.x + diag.y * diag.y + diag.z * diag.z) {
        PSMTXScale(dst, 0.0f, 0.0f, 0.0f);
        return;
    }
    PSVECNormalize(&diag, &diag);
    ang = PSVECDotProduct(&diag, &unit);
    if (lbl_803692A0 == ang) {
        PSMTXIdentity(rot);
    } else if (lbl_803692A4 == ang) {
        PSMTXScale(rot, lbl_803692A4, lbl_803692A4, lbl_803692A4);
    } else {
        f32 rad = (f32)fn_80238788(ang);
        PSVECCrossProduct(&diag, &unit, arm);
        PSMTXRotAxisRad(rot, arm, rad);
    }
    PSMTXMultVec(base, &probe, &probe);
    PSMTXMultVec(rot, &probe, &probe);
    PSMTXScale(dst, probe.x, probe.y, probe.z);
}
#pragma fp_contract reset

static inline void faceCamera(f32* dst, Vec3Words* look) {
    f32 turn = 0.0f;
    if (turn != *(f32*)&look->a) {
        turn = (f32)atan(*(f32*)&look->c / *(f32*)&look->a);
        if (*(f32*)&look->a < 0.0f) {
            turn = 1.57079506f - turn;
        } else {
            turn = -turn - 1.57079506f;
        }
    }
    PSMTXRotRad(dst, 0x59, turn);
}

static inline void faceCameraOrIdentity(f32* dst, Vec3Words* look) {
    f32 turn;
    if (0.0f == *(f32*)&look->a) {
        PSMTXIdentity(dst);
    } else {
        turn = (f32)atan(*(f32*)&look->c / *(f32*)&look->a);
        if (*(f32*)&look->a < 0.0f) {
            turn = 1.57079506f - turn;
        } else {
            turn = -turn - 1.57079506f;
        }
        PSMTXRotRad(dst, 0x59, turn);
    }
}

static inline void buildLocalAt(ShapeTransform* self, f32* out, u8* pos) {
    f32 scale[12];
    f32 trans[12];
    f32 rotA[12];
    f32 rotB[12];
    f32 rotC[12];
    switch (self->kind) {
    case 1:
        PSMTXRotRad(rotA, 0x58, 0.0174532924f * self->rotate[0]);
        PSMTXRotRad(rotB, 0x59, 0.0174532924f * self->rotate[1]);
        PSMTXRotRad(rotC, 0x5a, 0.0174532924f * self->rotate[2]);
        break;
    case 2:
        PSMTXRotRad(rotA, 0x59, 0.0174532924f * self->rotate[1]);
        PSMTXRotRad(rotB, 0x5a, 0.0174532924f * self->rotate[2]);
        PSMTXRotRad(rotC, 0x58, 0.0174532924f * self->rotate[0]);
        break;
    case 3:
        PSMTXRotRad(rotA, 0x5a, 0.0174532924f * self->rotate[2]);
        PSMTXRotRad(rotB, 0x58, 0.0174532924f * self->rotate[0]);
        PSMTXRotRad(rotC, 0x59, 0.0174532924f * self->rotate[1]);
        break;
    case 4:
        PSMTXRotRad(rotA, 0x58, 0.0174532924f * self->rotate[0]);
        PSMTXRotRad(rotB, 0x5a, 0.0174532924f * self->rotate[2]);
        PSMTXRotRad(rotC, 0x59, 0.0174532924f * self->rotate[1]);
        break;
    case 5:
        PSMTXRotRad(rotA, 0x59, 0.0174532924f * self->rotate[1]);
        PSMTXRotRad(rotB, 0x58, 0.0174532924f * self->rotate[0]);
        PSMTXRotRad(rotC, 0x5a, 0.0174532924f * self->rotate[2]);
        break;
    case 6:
        PSMTXRotRad(rotA, 0x5a, 0.0174532924f * self->rotate[2]);
        PSMTXRotRad(rotB, 0x59, 0.0174532924f * self->rotate[1]);
        PSMTXRotRad(rotC, 0x58, 0.0174532924f * self->rotate[0]);
        break;
    case 8:
        PSMTXScale(scale, self->scale[0], self->scale[1], self->scale[2]);
        PSMTXTrans(trans, self->translate[0], self->translate[1], self->translate[2]);
        C_QUATMtx(pos, rotA);
        PSMTXConcat(rotA, scale, out);
        PSMTXConcat(rotA, out, out);
        PSMTXConcat(trans, out, out);
        return;
    case 7:
        PSMTXCopy(pos, out);
        return;
    default:
        fn_8006DA64(lbl_8026B8AC, (void*)0xb8, (u8*)lbl_8026B8AC + 0x8);
        break;
    }
    PSMTXScale(scale, self->scale[0], self->scale[1], self->scale[2]);
    PSMTXTrans(trans, self->translate[0], self->translate[1], self->translate[2]);
    PSMTXConcat(rotA, scale, out);
    PSMTXConcat(rotB, out, out);
    PSMTXConcat(rotC, out, out);
    PSMTXConcat(trans, out, out);
}

static inline void billboardUpright(f32* local, void* boneM, f32* world, ScaleProbe* axes) {
    f32 upTrans[12];
    f32 upSpin[12];
    f32 upTurn[12];
    f32 upScale[12];
    billboardAlign(local, upSpin, axes);
    PSMTXConcat(local, boneM, world);
    PSMTXTrans(upTurn, world[3], world[7], world[11]);
    PSMTXCopy(boneM, upScale);
    upScale[3] = 0.0f;
    upScale[7] = 0.0f;
    upScale[11] = 0.0f;
    PSMTXTranspose(fn_80067FDC(), upTrans);
    PSMTXConcat(upSpin, upScale, world);
    PSMTXConcat(upTrans, world, world);
    PSMTXConcat(upTurn, world, world);
}

static inline void billboardYaw(f32* local, void* boneM, f32* world) {
    f32 yawFlat[12];
    f32 yawTurn[12];
    f32 yawAcc[12];
    f32 yawBase[12];
    Vec3Words look;
    f32 yawSpin[12];
    u8* cam;
    PSMTXConcat(local, boneM, yawFlat);
    PSMTXTrans(yawTurn, yawFlat[3], yawFlat[7], yawFlat[11]);
    PSMTXCopy(boneM, yawBase);
    PSMTXCopy(local, yawSpin);
    yawBase[3] = 0.0f;
    yawBase[7] = 0.0f;
    yawBase[11] = 0.0f;
    yawSpin[3] = 0.0f;
    yawSpin[7] = 0.0f;
    yawSpin[11] = 0.0f;
    cam = (u8*)fn_80068548();
    PSVECSubtract(cam + 0xe0, cam + 0xd4, &look);
    PSMTXTranspose(local, yawFlat);
    PSMTXMultVec(yawFlat, &look, &look);
    faceCameraOrIdentity(yawAcc, &look);
    PSMTXConcat(yawAcc, yawBase, yawFlat);
    PSMTXConcat(yawSpin, yawFlat, yawFlat);
    PSMTXConcat(yawTurn, yawFlat, world);
}

static inline void billboardAll(f32* local, void* boneM, f32* world, ScaleProbe* axes) {
    f32 upTrans[12];
    f32 upSpin[12];
    f32 upTurn[12];
    billboardAlign(local, upSpin, axes);
    PSMTXTrans(upTurn, local[3], local[7], local[11]);
    PSMTXTranspose(fn_80067FDC(), upTrans);
    PSMTXConcat(upSpin, boneM, world);
    PSMTXConcat(upTrans, world, world);
    PSMTXConcat(upTurn, world, world);
}

static inline void billboardPin(f32* local, void* boneM, f32* world) {
    Vec3Words look;
    f32 yawFlat[12];
    f32 yawTurn[12];
    f32 yawAcc[12];
    f32 yawSpin[12];
    f32 yawBase[12];
    u8* cam;
    PSMTXTrans(yawTurn, local[3], local[7], local[11]);
    PSMTXCopy(local, yawSpin);
    yawSpin[3] = 0.0f;
    yawSpin[7] = 0.0f;
    yawSpin[11] = 0.0f;
    cam = (u8*)fn_80068548();
    PSVECSubtract(cam + 0xe0, cam + 0xd4, &look);
    PSMTXTranspose(local, yawFlat);
    PSMTXMultVec(yawFlat, &look, &look);
    faceCamera(yawAcc, &look);
    PSMTXConcat(yawAcc, boneM, world);
    PSMTXConcat(yawSpin, world, world);
    PSMTXConcat(yawTurn, world, world);
}

#pragma opt_loop_invariants off
extern "C" void fn_8006A930(u8* node, u8* self, u8* pose) {
    s16 used[10];
    f32 out[12];
    u8* selfPos;
    s32 i;
    s16* seen;
    s16 id;
    s32 n;
    ScaleProbe* axes = (ScaleProbe*)lbl_8026B888;
    fn_80060690(self);
    selfPos = self + 0x10;
    seen = used;
    n = 0;
    for (i = 0; i < 10; i++) {
        used[i] = -1;
    }
    while (node != 0 && n < 10) {
        if ((((ShapeEntry*)node)->vertexFormat & 1) == 0) {
            id = ((ShapeEntry*)node)->bone;
            for (i = 0; i < n; i++) {
                if (id == seen[i]) {
                    ((ShapeEntry*)node)->posMtxId = lbl_80285F40[i];
                    goto next;
                }
            }
            buildLocalAt((ShapeTransform*)self, out, selfPos);
            if ((((ShapeEntry*)node)->flags & 1) == 0) {
            switch ((s32)(((ShapeEntry*)node)->vertexFormat & 0xe0000000)) {
            case 0x20000000:
                billboardUpright(out, pose + ((ShapeEntry*)node)->bone * 0x30, out, axes);
                break;
            case 0x40000000:
                billboardYaw(out, pose + ((ShapeEntry*)node)->bone * 0x30, out);
                break;
            case 0x60000000:
                billboardAll(out, pose + ((ShapeEntry*)node)->bone * 0x30, out, axes);
                break;
            case (s32)0x80000000:
                billboardPin(out, pose + ((ShapeEntry*)node)->bone * 0x30, out);
                break;
            default:
                PSMTXConcat(out, pose + ((ShapeEntry*)node)->bone * 0x30, out);
                break;
            }
            }
            PSMTXConcat(fn_80067FDC(), out, out);
            GXLoadPosMtxImm(out, lbl_80285F40[n]);
            PSMTXInvXpose(out, out);
            GXLoadNrmMtxImm(out, lbl_80285F40[n]);
            ((ShapeEntry*)node)->posMtxId = lbl_80285F40[n];
            used[n] = id;
            n++;
        }
    next:
        node = (u8*)((ShapeEntry*)node)->next;
    }
}

#pragma opt_loop_invariants off
extern "C" void fn_8006B39C(void* shapeRaw, u8* selfRaw, void* poseRaw) {
    f32 world[12];
    f32 local[12];
    f32 boneM[12];
    u8* pose;
    u8* self;
    ShapeEntry* shape;
    s32 count;
    u8* selfPos;
    s32 i;
    u8* list;
    u8* joint;
    s32 id;
    Skeleton* info;
    s32 format;
    ScaleProbe* axes = (ScaleProbe*)lbl_8026B888;
    shape = (ShapeEntry*)shapeRaw;
    self = selfRaw;
    pose = (u8*)poseRaw;
    info = (Skeleton*)fn_80060690(self);
    if (shape->envelope == 0) {
        selfPos = self + 0x10;
        for (i = 0; i < 10; i++) {
            buildLocalAt((ShapeTransform*)self, world, selfPos);
            PSMTXConcat(fn_80067FDC(), world, world);
            GXLoadPosMtxImm(world, lbl_80285F40[i]);
            PSMTXInvXpose(world, world);
            GXLoadNrmMtxImm(world, lbl_80285F40[i]);
        }
        return;
    }
    list = shape->envelope;
    format = *list++;
    count = *list++;
    if (format != 0x10) {
        fn_8006DA64((u8*)lbl_8026B8AC + 0x27, (void*)BY_VERSION(0x2ff, 0x3d4),
                    (u8*)lbl_8026B8AC + 0x30);
    }
    if (count > 10) {
        fn_8006DA64((u8*)lbl_8026B8AC + 0x27, (void*)BY_VERSION(0x300, 0x3d5),
                    (u8*)lbl_8026B8AC + 0x50);
    }
    if (info->jointCount >= 0x100) {
        fn_8006DA64((u8*)lbl_8026B8AC + 0x27, (void*)BY_VERSION(0x301, 0x3d6),
                    (u8*)lbl_8026B8AC + 0x76);
    }
    selfPos = self + 0x10;
    for (i = 0; i < count; i++) {
        id = *list++;
        joint = info->joints + id * 0xf4;
        buildLocalAt((ShapeTransform*)self, local, selfPos);
        PSMTXConcat(pose + id * 0x30, joint + 0x10, boneM);
        switch ((s32)(shape->vertexFormat & 0xe0000000)) {
        case 0x20000000:
            billboardUpright(local, boneM, world, axes);
            break;
        case 0x40000000:
            billboardYaw(local, boneM, world);
            break;
        case 0x60000000:
            billboardAll(local, boneM, world, axes);
            break;
        case (s32)0x80000000:
            billboardPin(local, boneM, world);
            break;
        default:
            PSMTXConcat(local, boneM, world);
            break;
        }
        PSMTXConcat(fn_80067FDC(), world, world);
        GXLoadPosMtxImm(world, lbl_80285F40[i]);
        PSMTXInvXpose(world, world);
        GXLoadNrmMtxImm(world, lbl_80285F40[i]);
    }
}
#pragma opt_loop_invariants reset

#pragma fp_contract off
extern "C" void fn_8006C100(void* src, void* dst) {
    billboardAlign(src, dst, (ScaleProbe*)lbl_8026B888);
}
#pragma fp_contract reset

extern "C" void fn_8006C2A4(u8* self, s32 kind) {
    ActorMeshData* info;
    void* skin;
    void* rig;
    void* pose;
    ShapeEntry* n;
    ShapeEntry* list;
    u32 last;
    u32 id;
    u8 ok;
    info = (ActorMeshData*)fn_80060638(self);
    skin = fn_80060664(self);
    rig = fn_800605E0(self);
    pose = fn_8006049C(self);
    last = 0xffffffff;
    GXSetArray(0xb, info->colours, 4);
    GXSetArray(0xc, info->colours, 4);
    GXSetArray(0xd, info->texCoords, 4);
    GXSetArray(0xe, info->texCoords, 4);
    OSInitFastCast();
    switch (kind) {
    case 0:
        list = info->layerList[0];
        break;
    case 1:
        list = info->layerList[1];
        break;
    case 2:
        list = info->layerList[2];
        break;
    default:
        fn_8006DA64((u8*)lbl_8026B8AC + 0x27, (void*)0x162,
                    (u8*)lbl_8026B8AC + 0x9d);
        break;
    }
    ok = 1;
    fn_8006C748(self, kind);
    for (ShapeEntry* p = list; p != 0; p = p->next) {
        p->posMtxId = -1;
    }
    for (n = list; n != 0; n = n->next) {
        if ((n->flags & 0x400) != 0) {
            continue;
        }
        if ((*(u32*)self & 0x400000) != 0 && (n->flags & 0x8000) == 0) {
            continue;
        }
        if ((n->flags & 2) != 0) {
            fn_8006B39C(n, self, pose);
        } else {
            if (n->posMtxId < 0) {
                fn_8006A930((u8*)n, self, (u8*)pose);
            }
            gxSetCurrentMtxCached((void*)(s32)n->posMtxId);
        }
        if ((n->flags & 0x1e0) != 0) {
            if ((n->flags & 0x40) != 0) {
                gxSetBlendModeCached(1, 4, 1, 0);
            }
            if ((n->flags & 0x80) != 0) {
                gxSetBlendModeCached(3, 0, 0, 0);
            }
            if ((n->flags & 0x100) != 0) {
                gxSetZModeCached(0, 3, 0);
            }
            if ((n->flags & 0x20) != 0) {
                fn_80067490(0);
            }
        }
        lbl_80367308 = (u32)self;
        lbl_8036730C = (u32)n;
        id = n->vertexFormat & 0xfffffff;
        if (last != id) {
            last = id;
            if ((n->flags & 1) != 0) {
                fn_8006A6C8(id, info->skin->fixedBits, 0,
                            info->fractionBits, 1);
                GXSetArray(9, fn_80060520(self), 0xc);
                if ((id & 0x800) != 0) {
                    GXSetArray(0x19, (u8*)fn_80060520(self) + 6, 0xc);
                } else {
                    GXSetArray(10, (u8*)fn_80060520(self) + 6, 0xc);
                }
            } else {
                fn_8006A6C8(id, info->fixedFormat, info->looseFormat,
                            info->fractionBits, 0);
                if (rig == 0) {
                    GXSetArray(9, info->vertices, 6);
                    if ((id & 0x800) != 0) {
                        GXSetArray(0x19, info->normals, 3);
                    } else {
                        GXSetArray(10, info->normals, 3);
                    }
                } else {
                    void* vtx = fn_800604F4(self);
                    void* nrm = fn_800604C8(self);
                    GXSetArray(9, vtx, 6);
                    if ((id & 0x800) != 0) {
                        GXSetArray(0x19, nrm, 3);
                    } else {
                        GXSetArray(10, nrm, 3);
                    }
                }
            }
        }
        if ((*(u32*)self & 0xc00000) != 0 || (n->flags & 4) == 0) {
            ok = fn_80068D84(self, skin, n,
                             info->materials + n->material * 0x20);
        }
        if (ok != 0) {
            GXCallDisplayList(n->displayList, (void*)n->displayListSize);
        }
        u8 restore;
        if ((n->flags & 0x1e0) == 0) {
            restore = 0;
        } else {
            fn_80066D00(-1);
            restore = 1;
        }
        if (restore != 0) {
            fn_8006C748(self, kind);
        }
        fn_80069C98();
    }
    if ((*(u32*)self & 0xf025c820) != 0) {
        if ((*(u32*)self & 0x80000000) != 0) {
            (*(void (**)(void*, s32))(self + 0x94))(self, 1);
        }
        fn_80066D00(-1);
    }
}
#pragma dont_inline on

extern "C" void fn_8006C6F8(void* state) {
    u32 f = *(u32*)state;
    if ((f & 0xf025c820) == 0)
        return;
    if (f & 0x80000000) {
        void (*fp)(void*, s32) = *(void (**)(void*, s32))((u8*)state + 0x94);
        fp(state, 1);
    }
    fn_80066D00(-1);
}

extern "C" void fn_8006C748(u8* self, s32 kind) {
    u32 flags;
    void (*after)(void*, s32);
    flags = *(u32*)self;
    if ((flags & 0xf025c820) == 0) {
        return;
    }
    if ((flags & 0x00200020) != 0) {
        switch (kind) {
        case 0:
            gxSetBlendModeCached(1, 4, 5, 7);
            gxSetZModeCached(1, 3, 1);
        case 1:
            gxSetAlphaCompareCached(4, 0, 1, 0, 0);
            break;
        }
    }
    if ((flags & 0x8000) != 0) {
        gxSetAlphaCompareCached(4, 0, 1, 0, 0);
        GXSetAlphaUpdate(1);
    }
    if ((flags & 0x4000) != 0) {
        GXSetColorUpdate(0);
    }
    if ((flags & 0x800) != 0) {
        gxSetBlendModeCached(1, 4, 1, 0);
    }
    if ((flags & 0x40000) != 0) {
        fn_80067490(0);
    }
    if ((flags & 0x10000) != 0) {
        gxSetBlendModeCached(0, 0, 0, 0);
    }
    switch (flags & 0x70000000) {
    case 0x10000000:
        gxSetZModeCached(0, 7, 0);
        break;
    case 0x20000000:
        gxSetZModeCached(1, 4, 0);
        break;
    case 0x30000000:
        gxSetZModeCached(1, 5, 0);
        break;
    case 0x50000000:
        gxSetZModeCached(1, 3, 1);
        break;
    case 0x40000000:
        gxSetZModeCached(1, 3, 0);
        break;
    }
    if ((*(u32*)self & 0x80000000) != 0) {
        after = *(void (**)(void*, s32))(self + 0x94);
        after(self, 0);
    }
}
