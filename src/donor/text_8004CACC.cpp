#pragma force_active on
#include <dolphin/types.h>
#include "game/record/map_shadow_table.h"
#include "game/unit_record.h"
#include "game/map_record.h"
#include "game/system/lerp_ease_in.h"
#include "sdk/msl/msl_c/math_and_extras.h"
#include "game/map/terrain_height_bilinear_high.h"
#include "sdk/dolphin/mtx/mtx_concat.h"
#include "sdk/dolphin/mtx/mtx_quat_lookat.h"
#include "sdk/dolphin/mtx/vec_normalize_mag.h"
struct ChanColour;
extern "C" {

extern "C" void   PSMTXTrans(void*, float, float, float);
extern "C" void   PSMTXRotRad(void*, s32, float);

#include "game/alloc.h"
#include "game/render/gx_cache_us.h"

extern "C" f32 (*fn_80067FDC(void))[4];

extern "C" void   PSMTXMultVec(void*, void*, void*);
extern "C" void   GXLoadTexMtxImm(void*, s32, s32);
#ifndef GX_CACHE_MAPPED
extern "C" void   gxSetTexCoordGenCached(s32, s32, s32, s32);
#endif

extern Map lbl_802CA518;

extern u8    lbl_8026AA98[];
extern const float  lbl_80368FFC;

extern "C" void   C_MTXLightOrtho(void*, float, float, float, float, float, float, float, float);
extern "C" void fn_80051564(struct ChanColour colour, s32 respectTerrain, float worldX, float worldY);

extern const u32    lbl_80368FA8;
extern const u32    lbl_80368FAC;

extern "C" f32    PSVECDotProduct(void*, void*);
extern "C" void*  fn_80060F70(void*, s32, void*);
extern "C" u32    fn_80055D94(s32);

void fn_8004CACC(Unit* unit, s32 strength);

#pragma dont_inline off

unsigned long long fn_800378CC(void* unit);

struct ChanColour {
    u8 r, g, b, a;
};

struct ShadowVec {
    f32 x, y, z;
};

struct ShadowWords {
    u32 w[3];
};

static inline void shadowVecXY(ShadowVec* out, const u8* tmpl, f32 x, f32 y) {
    ShadowWords v = *(const ShadowWords*)tmpl;

    ((ShadowVec*)&v)->x = x;
    ((ShadowVec*)&v)->y = y;
    *(ShadowWords*)out = v;
}

static inline void shadowVecXYf(ShadowVec* out, const u8* tmpl, f32 x, f32 y) {
    ShadowWords v = *(const ShadowWords*)tmpl;

    ((ShadowVec*)&v)->x = x;
    ((ShadowVec*)&v)->y = y;
    *out = *(ShadowVec*)&v;
}

#define SHADOW_VIEW_AT(view, light, x, y)                                  \
    do {                                                                   \
        shadowVecXY(&view.target, (light) + 0x1c, x, y);                 \
        shadowVecXY(&view.eye, (light) + 0x28, x, y);                    \
        *(ShadowWords*)&view.up = *(const ShadowWords*)((light) + 0x34); \
    } while (0)

static inline void shadowLightMtx(f32 (*out)[4], const u8* light, f32 x, f32 y,
                                  f32 height, f32 width, f32 scale, f32 turn) {
    ShadowVec target;
    ShadowVec eye;
    ShadowVec up;
    ShadowWords t;
    ShadowWords e;
    f32 proj[3][4];
    f32 lookAt[3][4];
    f32 rot[3][4];
    f32 tr[3][4];

    t = *(const ShadowWords*)&((MapShadowTable*)light)->target[0];
    ((ShadowVec*)&t)->x = x;
    ((ShadowVec*)&t)->y = y;
    *(ShadowWords*)&target = t;
    e = *(const ShadowWords*)&((MapShadowTable*)light)->eye[0];
    ((ShadowVec*)&e)->x = x;
    ((ShadowVec*)&e)->y = y;
    *(ShadowWords*)&eye = e;
    *(ShadowWords*)&up = *(const ShadowWords*)&((MapShadowTable*)light)->up[0];
    if (turn != 0.0f) {
        PSMTXRotRad(rot, 'Z', 0.017453292f * turn);
        PSMTXMultVec(rot, &up, &up);
        C_MTXLookAt((f32*)lookAt, (f32*)&eye, (f32*)&up, (f32*)&target);
        C_MTXLightOrtho(proj, -(height * scale), height * scale, -(width * scale), width * scale,
                      0.5f, 0.5f, 0.5f, 0.5f);
        PSMTXConcat((f32*)proj, (f32*)lookAt, (f32*)out);
        PSMTXTrans(tr, -0.5f, -0.5f, 0.0f);
        PSMTXConcat((f32*)rot, (f32*)tr, (f32*)rot);
        PSMTXTrans(tr, 0.5f, 0.5f, 0.0f);
        PSMTXConcat((f32*)tr, (f32*)rot, (f32*)rot);
        PSMTXConcat((f32*)rot, (f32*)out, (f32*)out);
    } else {
        C_MTXLookAt((f32*)lookAt, (f32*)&eye, (f32*)&up, (f32*)&target);
        C_MTXLightOrtho(proj, -(height * scale), height * scale, -(width * scale), width * scale,
                      0.5f, 0.5f, 0.5f, 0.5f);
        PSMTXConcat((f32*)proj, (f32*)lookAt, (f32*)out);
    }
}

void fn_8004CACC(Unit* unit, s32 strength) {
    const MapShadowTable* light;
    u8* model;
    s32 alpha;
    s32 boneA;
    s32 boneB;
    f32 scale;
    f32 x;
    f32 y;
    f32 sizeA;
    f32 sizeB;
    f32 height;
    f32 drop;
    f32 texMtx[3][4];
    ChanColour feetColour;
    ChanColour colour;

    x = unit->figure.pos[0];
    y = unit->figure.pos[1];
    light = (const MapShadowTable*)lbl_8026AA98;
    alpha = strength * unit->figure.actor.colour[3] / 255;
    sizeA = 4.0f * ((f32)unit->figure.scale[0] / 1e+03f);
    sizeB = 4.0f * ((f32)unit->figure.scale[2] / 1e+03f);
    model = (u8*)&unit->figure.actor;
    boneA = unit->figure.footBones[0];
    boneB = unit->figure.footBones[1];
    height = unit->figure.pos[2];

    drop = -(height - fn_80023068((u8*)&lbl_802CA518, unit->figure.pos[0], unit->figure.pos[1]));
    if (drop > 5.0f) {
        drop = 5.0f;
    }
    scale = fn_80059F64(1.0f, 0.1f, 5.0f, drop);

    if (boneA >= 0 && boneB >= 0) {
        ShadowVec foot[2];
        f32 halfW;
        f32 halfH;
        f32 turn;

        fn_80060F70(model, boneA, &foot[0]);
        fn_80060F70(model, boneB, &foot[1]);
        {
            ShadowVec mid;

            mid = foot[0];
            mid.x += foot[1].x;
            x = mid.x / 2.0f;
            mid.y += foot[1].y;
            y = mid.y / 2.0f;
        }
        halfW = x - foot[0].x;
        halfH = y - foot[0].y;
        turn = 0.0f;
        if (0.0f != halfW || 0.0f != halfH) {
            ShadowVec across;
            ShadowVec dir;
            f32 cosine;
            f32 angle;

            *(ShadowWords*)&across = *(const ShadowWords*)&((MapShadowTable*)(const u8*)light)->across[0];
            shadowVecXY(&dir, light->_058, (f32)(s32)(1e+03f * halfW), (f32)(s32)(1e+03f * halfH));
            PSVECNormalize((f32*)&dir, (f32*)&dir);
            cosine = PSVECDotProduct(&across, &dir);
            if (cosine > 1.0f) {
                cosine = 1.0f;
            }
            if (cosine < -1.0f) {
                cosine = -1.0f;
            }
            {
                f32 a = fn_80238788(cosine);

                angle = a;
                if (halfH < 0.0f) {

                    angle = a * lbl_80368FFC;
                }
            }
            shadowVecXYf(&dir, (u8*)&light->_058[12], halfW, halfH);
            PSMTXRotRad(texMtx, 'z', -angle);
            PSMTXMultVec(texMtx, &dir, &dir);
            turn = 57.29578f * angle;
            halfW = 0.2f + dir.x;
            halfH = 0.2f + dir.y;
        }
        if (halfW < sizeA) {
            halfW = sizeA;
        }
        if (halfH < sizeB) {
            halfH = sizeB;
        }

        shadowLightMtx(texMtx, (const u8*)light, x, y, halfH, halfW, scale, turn);

        if (fn_80055D94(0x100) != 0) {

            *(u32*)&feetColour = lbl_80368FA8;
            feetColour.a = alpha;
            shadowLightMtx(texMtx, (const u8*)light, foot[0].x, foot[0].y, 0.2f, 0.2f, 1.0f, 0.0f);
            GXLoadTexMtxImm(texMtx, 0x1e, 0);
            gxSetTexCoordGenCached(0, 0, 0, 0x1e);
            fn_80051564(feetColour, 1, x, y);
            shadowLightMtx(texMtx, (const u8*)light, foot[1].x, foot[1].y, 0.2f, 0.2f, 1.0f, 0.0f);
            GXLoadTexMtxImm(texMtx, 0x1e, 0);
            gxSetTexCoordGenCached(0, 0, 0, 0x1e);
            fn_80051564(feetColour, 1, x, y);
            return;
        }
    } else {
        ShadowVec at;

        fn_80060F70(model, 1, &at);
        shadowLightMtx(texMtx, (const u8*)light, at.x, at.y, sizeA, sizeB, scale, 0.0f);
    }

    GXLoadTexMtxImm(texMtx, 0x1e, 0);
    gxSetTexCoordGenCached(0, 0, 0, 0x1e);
    *(u32*)&colour = lbl_80368FAC;
    colour.a = alpha;
    fn_80051564(colour, 1, x, y);
}

void fn_80051564(struct ChanColour markerColor, s32 respectTerrain, float worldX, float worldY);

}
