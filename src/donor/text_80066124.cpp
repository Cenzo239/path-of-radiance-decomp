#pragma force_active on
#include "game/record/render_command_node.h"
#include <dolphin/types.h>
#include "game/record/light_record.h"
#include "game/record/g_camera_fields.h"
#include "game/record/fog_record.h"

struct GXColor {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};

#pragma cplusplus off
typedef struct Vec3Words {
    u32 a;
    u32 b;
    u32 c;
} Vec3Words;
#pragma cplusplus reset

extern "C" void* fn_8005B448(void*, void*, void*, u8 (*)(void*, u32));
extern "C" void*fn_80068548(void);
#ifndef GX_CACHE_MAPPED
extern "C" void gxSetBlendModeCached(s32 type, s32 srcFactor, s32 dstFactor, s32 logicOp);
extern "C" void gxSetCullModeCached(void* mode);
extern "C" void gxSetTevSwapModeCached(u32 stage, u32 rasSwap, u32 texSwap);
extern "C" void gxSetZModeCached(s32 enable, s32 func, s32 update);
extern "C" void gxSetAlphaCompareCached(u32 comp0, u32 ref0, u32 op, u32 comp1, u32 ref1);
extern "C" void gxSetZCompLocCached(s32 beforeTexture);
extern "C" void gxSetCurrentMtxCached(void* mtx);
#endif
extern "C" s32 fn_8006DA64(void* file, void* line, void* fmt);

#include "game/alloc.h"
#include "game/render/gx_cache_us.h"
extern "C" void* MemAlloc(s32, void*, s32);
extern "C" void PSMTXIdentity(void*);
extern "C" void PSMTXCopy(void*, void*);
extern "C" void PSMTXConcat(void*, void*, void*);
extern "C" void PSMTXRotRad(void*, s32, f32);
extern "C" void C_MTXLookAt(void*, void*, void*, void*);
extern "C" void PSMTXMultVec(void*, void*, void*);
extern "C" void fn_80202A18(void*, void*, void*);
extern "C" void C_MTXPerspective(void*, f32, f32, f32, f32);
extern "C" void C_MTXOrtho(void*, f32, f32, f32, f32, f32, f32);
extern "C" void PSMTX44Copy(void*, void*);
extern "C" void PSMTX44Concat(void*, void*, void*);
extern "C" void PSVECScale(void*, void*, f32);
extern "C" void GXSetCopyClear(GXColor, s32);
extern "C" void GXInitLightAttn(void*, f32, f32, f32, f32, f32, f32);
extern "C" void GXInitLightSpot(void*, s32, f32);
extern "C" void GXInitLightDistAttn(void*, f32, f32, s32);
extern "C" void GXInitLightPos(void*, f32, f32, f32);
extern "C" void GXInitSpecularDir(void*, f32, f32, f32);
extern "C" void GXInitLightColor(void*, GXColor);
extern "C" void GXLoadLightObjImm(void*, s32);
extern "C" void GXSetFog(s32, f32, f32, f32, f32, GXColor);
extern "C" void GXInitFogAdjTable(void*, s32, void*);
extern "C" void GXSetFogRangeAdj(s32, s32, void*);
extern "C" void GXSetColorUpdate(u8);
extern "C" void GXSetAlphaUpdate(u8);
extern "C" void GXSetProjection(void*, s32);
extern "C" void GXLoadPosMtxImm(void*, s32);
extern "C" void GXSetViewport(f32, f32, f32, f32, f32, f32);
extern "C" void GXSetScissor(s32, s32, s32, s32);
extern "C" long long __div2i(long long, long long);

extern u8 lbl_80366DD0;
extern u32 lbl_80366DD4;
extern u8 lbl_80366DD8;
extern u32 lbl_80366DDC;
extern u32 lbl_803672F8;
extern u8 lbl_803672FC;
extern u32 lbl_80369220;
extern u32 lbl_8036C440;
extern u32 lbl_8036C444;
extern u32 lbl_8036C448;
extern f32 lbl_8036C44C;

extern u8 lbl_8026B720[];
extern u8 lbl_8026B744[];
extern u8 lbl_8026B750[];
extern u8 lbl_8026B75C[];
extern u8 lbl_8026B768[];
extern u8 lbl_80285E70[];
extern u8 lbl_80311AF8[];
extern u8 lbl_80311B04[];

extern "C" void* fn_8005B448(void* first, void* last, void* keyptr, u8 (*comp)(void*, u32));

extern "C" void fn_80066124(void* camera) {
    if (camera == 0)
        camera = (void*)lbl_803672F8;
    if (camera == 0)
        return;
    ((GCameraFields*)camera)->commandSlotsUsed = 0;
    ((GCameraFields*)camera)->commandLists[0] = 0;
    ((GCameraFields*)camera)->commandLists[5] = 0;
    ((GCameraFields*)camera)->commandLists[10] = 0;
    ((GCameraFields*)camera)->commandLists[15] = 0;
    ((GCameraFields*)camera)->commandLists[20] = 0;
    ((GCameraFields*)camera)->commandLists[1] = 0;
    ((GCameraFields*)camera)->commandLists[6] = 0;
    ((GCameraFields*)camera)->commandLists[11] = 0;
    ((GCameraFields*)camera)->commandLists[16] = 0;
    ((GCameraFields*)camera)->commandLists[21] = 0;
    ((GCameraFields*)camera)->commandLists[2] = 0;
    ((GCameraFields*)camera)->commandLists[7] = 0;
    ((GCameraFields*)camera)->commandLists[12] = 0;
    ((GCameraFields*)camera)->commandLists[17] = 0;
    ((GCameraFields*)camera)->commandLists[22] = 0;
    ((GCameraFields*)camera)->commandLists[3] = 0;
    ((GCameraFields*)camera)->commandLists[8] = 0;
    ((GCameraFields*)camera)->commandLists[13] = 0;
    ((GCameraFields*)camera)->commandLists[18] = 0;
    ((GCameraFields*)camera)->commandLists[23] = 0;
    ((GCameraFields*)camera)->commandLists[4] = 0;
    ((GCameraFields*)camera)->commandLists[9] = 0;
    ((GCameraFields*)camera)->commandLists[14] = 0;
    ((GCameraFields*)camera)->commandLists[19] = 0;
    ((GCameraFields*)camera)->commandLists[24] = 0;
}
extern "C" void fn_80066124(void* camera);

static inline void applyFogFrom(FogRecord* fog) {
    GXColor tint;
    u8 adj[20];
    GCameraFields* cam;
    s32 kind;
    kind = fog->kind;
    lbl_80366DD8 = 8;
    if (kind == 0) {
        GXSetFog(0, 10.0f, 30.0f, 1.0f, 500.0f,
                    *(GXColor*)&lbl_8036C440);
        GXSetFogRangeAdj(0, 0, 0);
    } else {
        *(u32*)&tint = lbl_80369220;
        tint.r = fog->rgb[0];
        tint.g = fog->rgb[1];
        tint.b = fog->rgb[2];
        cam = (GCameraFields*)lbl_803672F8;
        GXSetFog(((s32*)lbl_80285E70)[kind], fog->start,
                    fog->end, cam->nearPlane,
                    cam->farPlane, tint);
        GXInitFogAdjTable(adj, 0x280, (u8*)cam->projection);
        GXSetFogRangeAdj(1, 0x140, adj);
    }
}

static inline void rendererPresetApply(s32 mode) {
    u8* fog;
    u32 mark;
    u32 keep;
    keep = (u32)mode >> 31;
    if (keep != 0) {
        mode = *(s8*)&lbl_80366DD0;
    }
    if (keep == 0) {
        lbl_80366DD0 = mode;
    }
    switch (mode) {
    case 0:
    case 3:
        gxSetBlendModeCached(0, 1, 0, 7);
        gxSetZCompLocCached(1);
        gxSetAlphaCompareCached(0, 0, 1, 7, 0);
        gxSetZModeCached(1, 3, 1);
        break;
    case 1:
        gxSetBlendModeCached(0, 4, 5, 7);
        gxSetZCompLocCached(0);
        gxSetAlphaCompareCached(6, 0x80, 1, 0, 0);
        gxSetZModeCached(1, 3, 1);
        break;
    case 2:
    case 4:
        gxSetBlendModeCached(1, 4, 5, 7);
        gxSetZCompLocCached(1);
        gxSetAlphaCompareCached(4, 0, 1, 0, 0);
        gxSetZModeCached(1, 3, 0);
        break;
    case 5:
        gxSetAlphaCompareCached(7, 0, 1, 7, 0);
        gxSetZModeCached(1, 3, 0);
        break;
    }
    GXSetColorUpdate(1);
    GXSetAlphaUpdate(0);
    gxSetTevSwapModeCached(0, 0, 0);
    mark = lbl_80366DD8;
    fog = (u8*)lbl_80366DD4;
    if (mark != 6) {
        applyFogFrom((FogRecord*)fog);
    }
}

static inline void fogSwitchOff(void) {
    GXSetFog(0, 10.0f, 30.0f, 1.0f, 500.0f,
                *(GXColor*)&lbl_8036C440);
    GXSetFogRangeAdj(0, 0, 0);
}

static inline void lightsLoad(u8* lamp) {
    Vec3Words dir;
    Vec3Words pos;
    u8 light[68];
    s32 li;
    if (lamp != 0) {
        li = 0;
        do {
            switch (li) {
            case 0:
            case 1:
                PSVECScale(lamp + 0x14, &dir, (-10000.0f));
                fn_80202A18((u8*)lbl_803672F8 + 0xa4, &dir, &dir);
                GXInitLightPos(light, *(f32*)&dir.a, *(f32*)&dir.b,
                            *(f32*)&dir.c);
                GXInitLightDistAttn(light, 0.0f, 0.5f, 0);
                GXInitLightSpot(light, 0, 30.0f);
                break;
            case 2:
            case 3:
                fn_80202A18((u8*)lbl_803672F8 + 0xa4, lamp + 0x14, &pos);
                GXInitSpecularDir(light, *(f32*)&pos.a, *(f32*)&pos.b,
                            *(f32*)&pos.c);
                GXInitLightDistAttn(light, 0.0f, 0.5f, 0);
                GXInitLightSpot(light, 0, 30.0f);
                GXInitLightAttn(light, 0.0f, 0.0f,
                            1.0f, 64.0f, 0.0f,
                            (-63.0f));
                break;
            case 4:
            case 5:
            case 6:
            case 7:
                PSMTXMultVec((u8*)lbl_803672F8 + 0xa4, lamp + 0x8, &dir);
                GXInitLightPos(light, *(f32*)&dir.a, *(f32*)&dir.b,
                            *(f32*)&dir.c);
                GXInitLightDistAttn(light, ((LightRecord*)lamp)->falloff, 0.5f, 2);
                GXInitLightSpot(light, 0, 30.0f);
                break;
            }
            GXInitLightColor(light, *(GXColor*)&((LightRecord*)lamp)->specular[0]);
            GXLoadLightObjImm(light, 1 << li);
            li++;
            lamp += 0x2c;
        } while (li < 8);
    }
}

struct RenderPool {
      u8 pad0[0x114];
      u8* nodes;
      u16 used;
      u16 capacity;
      void* list[5][5];
};

extern "C" void fn_800661A8(void* scene) {
    u8* self;
    s32 i;
    u8* cb;
    u8* p;
    self = (u8*)scene;
    lightsLoad((u8*)lbl_80366DDC);
    applyFogFrom((FogRecord*)lbl_80366DD4);
    GXSetCopyClear(*(GXColor*)&lbl_8036C44C, 0xffffff);
    rendererPresetApply(3);
    for (i = 0, p = self; i < 5; i++, p += 4) {
        for (cb = (u8*)((RenderPool*)p)->list[3][0]; cb != 0; cb = (u8*)((RenderCommandNode*)cb)->next) {
            ((RenderCommandNode*)cb)->function(((RenderCommandNode*)cb)->argument);
        }
    }
    rendererPresetApply(0);
    for (i = 0, p = self; i < 5; i++, p += 4) {
        for (cb = (u8*)((RenderPool*)p)->list[0][0]; cb != 0; cb = (u8*)((RenderCommandNode*)cb)->next) {
            ((RenderCommandNode*)cb)->function(((RenderCommandNode*)cb)->argument);
        }
    }
    rendererPresetApply(1);
    for (i = 0, p = self; i < 5; i++, p += 4) {
        for (cb = (u8*)((RenderPool*)p)->list[1][0]; cb != 0; cb = (u8*)((RenderCommandNode*)cb)->next) {
            ((RenderCommandNode*)cb)->function(((RenderCommandNode*)cb)->argument);
        }
    }
    rendererPresetApply(2);
    for (i = 0, p = self; i < 5; i++, p += 4) {
        for (cb = (u8*)((RenderPool*)p)->list[2][0]; cb != 0; cb = (u8*)((RenderCommandNode*)cb)->next) {
            ((RenderCommandNode*)cb)->function(((RenderCommandNode*)cb)->argument);
        }
    }
    rendererPresetApply(4);
    for (i = 0, p = self; i < 5; i++, p += 4) {
        for (cb = (u8*)((RenderPool*)p)->list[4][0]; cb != 0; cb = (u8*)((RenderCommandNode*)cb)->next) {
            ((RenderCommandNode*)cb)->function(((RenderCommandNode*)cb)->argument);
        }
    }
    lbl_80366DD8 = 6;
    fogSwitchOff();
    rendererPresetApply(5);
}

extern "C" void fn_80066D00(s32 mode) {
    rendererPresetApply(mode);
}

extern "C" void fn_80066F64(void) {
    Vec3Words at;
    Vec3Words* src;
    u32 spec;
    u8* p;
    f32 one;
    f32 zero;
    s32 i;
    p = (u8*)lbl_80366DDC;
    one = 1.0f;
    zero = 0.0f;
    for (i = 0; i < 8; i++) {
        u32 tint;
        Vec3Words dir;
        src = (Vec3Words*)lbl_8026B744;
        dir = *src;
        ((LightRecord*)p)->dir[0] = *(f32*)&dir.a;
        ((LightRecord*)p)->dir[1] = *(f32*)&dir.b;
        ((LightRecord*)p)->dir[2] = *(f32*)&dir.c;
        src = (Vec3Words*)lbl_8026B750;
        at = *src;
        ((LightRecord*)p)->at[0] = *(f32*)&at.a;
        ((LightRecord*)p)->at[1] = *(f32*)&at.b;
        ((LightRecord*)p)->at[2] = *(f32*)&at.c;
        ((LightRecord*)p)->falloff = one;
        tint = lbl_8036C444;
        p[0] = ((u8*)&tint)[0];
        p[1] = ((u8*)&tint)[1];
        p[2] = ((u8*)&tint)[2];
        p[3] = ((u8*)&tint)[3];
        spec = lbl_8036C448;
        p[4] = ((u8*)&spec)[0];
        p[5] = ((u8*)&spec)[1];
        p[6] = ((u8*)&spec)[2];
        p[7] = ((u8*)&spec)[3];
        ((LightRecord*)p)->yaw = zero;
        ((LightRecord*)p)->pitch = zero;
        p = p + 0x2c;
    }
}

extern "C" void fn_80067058(void) {
    f32 dir[3];
    f32 aim[3];
    u8 lobj[68];
    u8* light;
    s32 i;
    light = (u8*)lbl_80366DDC;
    if (light == 0) {
        return;
    }
    for (i = 0; i < 8; i++, light += 0x2c) {
        switch (i) {
        case 0:
        case 1:
            PSVECScale(((LightRecord*)light)->dir, dir, (-10000.0f));
            fn_80202A18((u8*)lbl_803672F8 + 0xa4, dir, dir);
            GXInitLightPos(lobj, dir[0], dir[1], dir[2]);
            GXInitLightDistAttn(lobj, 0.0f, 0.5f, 0);
            GXInitLightSpot(lobj, 0, 30.0f);
            break;
        case 2:
        case 3:
            fn_80202A18((u8*)lbl_803672F8 + 0xa4, ((LightRecord*)light)->dir, aim);
            GXInitSpecularDir(lobj, aim[0], aim[1], aim[2]);
            GXInitLightDistAttn(lobj, 0.0f, 0.5f, 0);
            GXInitLightSpot(lobj, 0, 30.0f);
            GXInitLightAttn(lobj, 0.0f, 0.0f, 1.0f,
                        64.0f, 0.0f, (-63.0f));
            break;
        case 4:
        case 5:
        case 6:
        case 7:
            PSMTXMultVec((u8*)lbl_803672F8 + 0xa4, ((LightRecord*)light)->at, dir);
            GXInitLightPos(lobj, dir[0], dir[1], dir[2]);
            GXInitLightDistAttn(lobj, ((LightRecord*)light)->falloff, 0.5f, 2);
            GXInitLightSpot(lobj, 0, 30.0f);
            break;
        }
        GXInitLightColor(lobj, *(GXColor*)((LightRecord*)light)->specular);
        GXLoadLightObjImm(lobj, 1 << i);
    }
}

static inline void lightAim(LightRecord* light, void* mtx, f32 unit) {
    Vec3Words pos;
    f32 aim[12];
    f32 pitch[12];
    f32 yaw[12];
    pos = *(Vec3Words*)lbl_8026B75C;
    PSMTXRotRad(pitch, 0x5a, unit * light->pitch);
    PSMTXRotRad(yaw, 0x59, unit * -light->yaw);
    PSMTXConcat(yaw, pitch, aim);
    if (mtx != 0) {
        PSMTXConcat(mtx, aim, aim);
    }
    PSMTXMultVec(aim, &pos, light->dir);
}

static inline LightRecord* lightTable(void) {
    return (LightRecord*)lbl_80366DDC;
}

extern "C" void fn_8006720C(void* matrix) {
    s32 i;
    f32 unit;
    LightRecord* lights = lightTable();
    if (lights == 0) {
        return;
    }
    unit = 0.0174532924f;
    for (i = 0; i < 8; i++) {
        lightAim(&lights[i], matrix, unit);
    }
}

extern "C" void fn_80067304(LightRecord* light) {
    Vec3Words dir;
    Vec3Words at;
    Vec3Words* src;
    u32 tint;
    u32 spec;
    f32 one;
    f32 zero;
    src = (Vec3Words*)lbl_8026B744;
    dir = *src;
    light->dir[0] = *(f32*)&dir.a;
    light->dir[1] = *(f32*)&dir.b;
    light->dir[2] = *(f32*)&dir.c;
    one = 1.0f;
    zero = 0.0f;
    src = (Vec3Words*)lbl_8026B750;
    at = *src;
    light->at[0] = *(f32*)&at.a;
    light->at[1] = *(f32*)&at.b;
    light->at[2] = *(f32*)&at.c;
    light->falloff = one;
    tint = lbl_8036C444;
    ((u8*)light)[0] = ((u8*)&tint)[0];
    ((u8*)light)[1] = ((u8*)&tint)[1];
    ((u8*)light)[2] = ((u8*)&tint)[2];
    ((u8*)light)[3] = ((u8*)&tint)[3];
    spec = lbl_8036C448;
    ((u8*)light)[4] = ((u8*)&spec)[0];
    ((u8*)light)[5] = ((u8*)&spec)[1];
    ((u8*)light)[6] = ((u8*)&spec)[2];
    ((u8*)light)[7] = ((u8*)&spec)[3];
    light->yaw = zero;
    light->pitch = zero;
}

#pragma cplusplus off
typedef struct {
    u32 a;
    u32 b;
} LightWordPair;

void fn_800673E4(LightRecord* s, void* destLight) {
    LightRecord* d = (LightRecord*)destLight;
    *(u32*)&d->colour[0] = *(u32*)&s->colour[0];
    *(u32*)&d->specular[0] = *(u32*)&s->specular[0];
    *(LightWordPair*)&d->at[0] = *(LightWordPair*)&s->at[0];
    *(u32*)&d->at[2] = *(u32*)&s->at[2];
    *(LightWordPair*)&d->dir[0] = *(LightWordPair*)&s->dir[0];
    *(u32*)&d->dir[2] = *(u32*)&s->dir[2];
    d->falloff = s->falloff;
    d->yaw = s->yaw;
    d->pitch = s->pitch;
}
#pragma cplusplus reset

extern "C" void* fn_80067440(s32 index) {
    u8* p = (u8*)lbl_80366DDC;
    if (p == 0)
        return 0;
    return p + index * 0x2c;
}

extern "C" void fn_80067460(void* lights) {
    if (lights == 0)
        lights = lbl_80311B04;
    lbl_80366DDC = (u32)lights;
}

extern "C" void*fn_80067478(void) {
    return (void*)lbl_80366DDC;
}

extern "C" void fn_80067480(void) {
    ((FogRecord*)lbl_80366DD4)->kind = 0;
}

extern "C" void fn_80067490(s32 mode) {
    GXColor tint;
    u16 adj[10];
    FogRecord* fog;
    GCameraFields* cam;
    fog = (FogRecord*)lbl_80366DD4;
    switch (mode) {
    case 7:
        if (lbl_80366DD8 == 6) {
            return;
        }
        mode = fog->kind;
        lbl_80366DD8 = 8;
        break;
    case 8:
        mode = fog->kind;
        lbl_80366DD8 = 8;
        break;
    case 6:
        lbl_80366DD8 = 6;
        mode = 0;
        break;
    }
    if (mode == 0) {
        GXSetFog(0, 10.0f, 30.0f, 1.0f, 500.0f,
                    *(GXColor*)&lbl_8036C440);
        GXSetFogRangeAdj(0, 0, 0);
    } else {
        *(u32*)&tint = lbl_80369220;
        tint.r = fog->rgb[0];
        tint.g = fog->rgb[1];
        tint.b = fog->rgb[2];
        cam = (GCameraFields*)lbl_803672F8;
        GXSetFog(((s32*)lbl_80285E70)[mode], fog->start,
                    fog->end, cam->nearPlane,
                    cam->farPlane, tint);
        GXInitFogAdjTable(adj, 0x280, cam->projection);
        GXSetFogRangeAdj(1, 0x140, adj);
    }
}

extern "C" void fn_800675C8(void* fog) {
    if (fog == 0)
        fog = lbl_80311AF8;
    lbl_80366DD4 = (u32)fog;
}

extern "C" void*fn_800675E0(void) {
    return (void*)lbl_80366DD4;
}

static inline u8* pickCamera(void* arg) {
    u8* cam;
    if ((cam = (u8*)arg) == 0) {
        cam = (u8*)lbl_803672F8;
    }
    return cam;
}

static inline void applyCamera(GCameraFields* cam) {
    if (cam != 0) {
        GXSetScissor(cam->scissor[0], cam->scissor[1],
                    cam->scissor[2], cam->scissor[3]);
        GXSetViewport(cam->viewport[0], cam->viewport[1], cam->viewport[2],
                    cam->viewport[3], cam->viewport[4],
                    cam->viewport[5]);
        GXSetProjection((u8*)cam->projection, (cam->flags & 1) ^ 1);
    }
}

static inline void applyPickedCamera(u8* arg) {
    GCameraFields* cam = (GCameraFields*)pickCamera(arg);
    if (cam != 0) {
        GXSetScissor(cam->scissor[0], cam->scissor[1],
                    cam->scissor[2], cam->scissor[3]);
        GXSetViewport(cam->viewport[0], cam->viewport[1], cam->viewport[2],
                    cam->viewport[3], cam->viewport[4],
                    cam->viewport[5]);
        GXSetProjection((u8*)cam->projection, (cam->flags & 1) ^ 1);
    }
}

static inline void cameraCommandListsClear(u8* arg) {
    GCameraFields* cam;
    cam = (GCameraFields*)pickCamera(arg);
    if (cam == 0) {
        return;
    }
    cam->commandSlotsUsed = 0;
    cam->commandLists[0] = 0;
    cam->commandLists[5] = 0;
    cam->commandLists[10] = 0;
    cam->commandLists[15] = 0;
    cam->commandLists[20] = 0;
    cam->commandLists[1] = 0;
    cam->commandLists[6] = 0;
    cam->commandLists[11] = 0;
    cam->commandLists[16] = 0;
    cam->commandLists[21] = 0;
    cam->commandLists[2] = 0;
    cam->commandLists[7] = 0;
    cam->commandLists[12] = 0;
    cam->commandLists[17] = 0;
    cam->commandLists[22] = 0;
    cam->commandLists[3] = 0;
    cam->commandLists[8] = 0;
    cam->commandLists[13] = 0;
    cam->commandLists[18] = 0;
    cam->commandLists[23] = 0;
    cam->commandLists[4] = 0;
    cam->commandLists[9] = 0;
    cam->commandLists[14] = 0;
    cam->commandLists[19] = 0;
    cam->commandLists[24] = 0;
}

extern "C" void fn_800675E8(void* camera) {
    u8* cam;
    cam = pickCamera(camera);
    if (cam == 0) {
        return;
    }
    lbl_803672F8 = (u32)cam;
    applyPickedCamera(cam);
    fn_800661A8(cam);
    cameraCommandListsClear(cam);
    cam[0x3] = cam[0x3] + 1;
}

extern "C" void fn_80067708(s32 kind, s32 idx, void* a, void* b) {
    RenderPool* pool;
    RenderCommandNode* node;
    void* at;
    void** head;
    pool = (RenderPool*)lbl_803672F8;
    node = (RenderCommandNode*)(pool->nodes + (pool->used++ << 4));
    if (pool->used > pool->capacity) {
        fn_8006DA64(lbl_8026B768, (void*)0x158, (u8*)lbl_8026B768 + 0xa);
    }
    switch (kind) {
    case 3:
        head = &((RenderPool*)lbl_803672F8)->list[3][idx];
        break;
    case 0:
        head = &((RenderPool*)lbl_803672F8)->list[0][idx];
        break;
    case 1:
        head = &((RenderPool*)lbl_803672F8)->list[1][idx];
        break;
    case 2:
        head = &((RenderPool*)lbl_803672F8)->list[2][idx];
        break;
    case 4:
        head = &((RenderPool*)lbl_803672F8)->list[4][idx];
        break;
    default:
        fn_8006DA64(lbl_8026B768, (void*)0x161, (u8*)lbl_8026B768 + 0x50);
        break;
    }
    at = *head;
    if (at == 0) {
        *(void**)node = at;
        *head = (u8*)node;
    } else {
        while (*(void**)at != 0) {
            at = *(void**)at;
        }
        *(void**)at = (u8*)node;
    }
    *(u32*)node = 0;
    node->function = (void (*)(void*))a;
    node->argument = b;
}

extern "C" void fn_8006785C(s32 kind, void* a, void* b) {
    RenderPool* pool;
    RenderCommandNode* node;
    void* at;
    void** head;
    pool = (RenderPool*)lbl_803672F8;
    node = (RenderCommandNode*)(pool->nodes + (pool->used++ << 4));
    if (pool->used > pool->capacity) {
        fn_8006DA64(lbl_8026B768, (void*)0x158, (u8*)lbl_8026B768 + 0xa);
    }
    switch (kind) {
    case 3:
        head = &((RenderPool*)lbl_803672F8)->list[3][2];
        break;
    case 0:
        head = &((RenderPool*)lbl_803672F8)->list[0][2];
        break;
    case 1:
        head = &((RenderPool*)lbl_803672F8)->list[1][2];
        break;
    case 2:
        head = &((RenderPool*)lbl_803672F8)->list[2][2];
        break;
    case 4:
        head = &((RenderPool*)lbl_803672F8)->list[4][2];
        break;
    default:
        fn_8006DA64(lbl_8026B768, (void*)0x161, (u8*)lbl_8026B768 + 0x50);
        break;
    }
    at = *head;
    if (at == 0) {
        *(void**)node = at;
        *head = (u8*)node;
    } else {
        while (*(void**)at != 0) {
            at = *(void**)at;
        }
        *(void**)at = (u8*)node;
    }
    *(u32*)node = 0;
    node->function = (void (*)(void*))a;
    node->argument = b;
}

extern "C" void fn_80067984(void* camera) {
    f32 ident[12];
    f32 flat[12];
    f32 view[16];
    GCameraFields* cam;
    s8 mode;
    f32 zero;
    f32 height;
    f32 width;
    f32 one;
    zero = 0.0f;
    width = 6.4e+02f;
    height = 4.8e+02f;
    one = 1.0f;

    ((GCameraFields*)lbl_803672F8)->viewport[0] = zero;
    ((GCameraFields*)lbl_803672F8)->viewport[1] = zero;
    ((GCameraFields*)lbl_803672F8)->viewport[2] = width;
    ((GCameraFields*)lbl_803672F8)->viewport[3] = height;
    ((GCameraFields*)lbl_803672F8)->viewport[4] = zero;
    ((GCameraFields*)lbl_803672F8)->viewport[5] = one;
    ((GCameraFields*)lbl_803672F8)->scissor[0] = 0;
    ((GCameraFields*)lbl_803672F8)->scissor[1] = 0;
    ((GCameraFields*)lbl_803672F8)->scissor[2] = 0x260;
    ((GCameraFields*)lbl_803672F8)->scissor[3] = 0x1c0;
    mode = *(s8*)&lbl_803672FC;
    if (mode == 0) {
        return;
    }
    cam = (GCameraFields*)pickCamera(camera);
    if (cam == 0) {
        return;
    }
    switch (mode) {
    case 1:

        cam = (GCameraFields*)pickCamera(cam);
        if (cam == 0) {
            break;
        }
        lbl_803672FC = (u8)(((*(u16*)cam & 1) != 0) ? 1 : 2);
        C_MTXPerspective((u8*)&cam->projection[0], cam->fieldOfView, cam->aspect,
                    cam->nearPlane, cam->farPlane);
        *(u16*)cam = *(u16*)cam | 1;
        PSMTXIdentity(ident);
        GXLoadPosMtxImm(ident, 0);
        gxSetCurrentMtxCached(0);
        C_MTXLookAt((u8*)&((GCameraFields*)lbl_803672F8)->view[0], (u8*)&cam->eye[0],
                    (u8*)&cam->up[0], (u8*)&cam->target[0]);
        PSMTXCopy((u8*)&((GCameraFields*)lbl_803672F8)->view[0], view);
        view[12] = 0.0f;
        view[13] = view[12];
        view[14] = view[12];
        view[15] = 1.0f;
        PSMTX44Concat((u8*)&((GCameraFields*)lbl_803672F8)->projection[0], view, (u8*)lbl_803672F8 + 0x64);
        cam = (GCameraFields*)pickCamera(cam);
        applyCamera(cam);
        break;
    case 2:

        cam = (GCameraFields*)pickCamera(cam);
        if (cam == 0) {
            break;
        }
        lbl_803672FC = (u8)(((*(u16*)cam & 1) != 0) ? 1 : 2);
        C_MTXOrtho((u8*)&cam->projection[0], 0.0f, 4.8e+02f, 0.0f,
                    6.4e+02f, 0.0f, -1e+03f);
        *(u16*)cam = *(u16*)cam & ~1;
        PSMTXIdentity(flat);
        GXLoadPosMtxImm(flat, 0);
        gxSetCurrentMtxCached(0);
        PSMTXIdentity((u8*)&cam->view[0]);
        cam = (GCameraFields*)pickCamera(cam);
        applyCamera(cam);
        break;
    }
    lbl_803672FC = 0;
}

extern "C" void fn_80067C48(void* camera, f32 width, f32 height) {
    f32 ident[12];
    f32 view[16];
    u8* cam;
    f32 unit;
    if ((cam = (u8*)camera) == 0) {
        cam = (u8*)lbl_803672F8;
    }
    if (cam == 0) {
        return;
    }
    unit = 0.5f;
    lbl_803672FC = (u8)(((*(u16*)cam & 1) != 0) ? 1 : 2);
    C_MTXOrtho(cam + 0x24, height * unit, -height * unit, -width * unit,
                width * unit, ((GCameraFields*)cam)->nearPlane, ((GCameraFields*)cam)->farPlane);
    *(u16*)cam = *(u16*)cam & ~1;
    PSMTXIdentity(ident);
    GXLoadPosMtxImm(ident, 0);
    gxSetCurrentMtxCached(0);
    applyCamera((GCameraFields*)pickCamera(cam));
    C_MTXLookAt((u8*)lbl_803672F8 + 0xa4, cam + 0xd4, cam + 0xec,
                cam + 0xe0);
    PSMTXCopy((u8*)lbl_803672F8 + 0xa4, view);
    view[12] = 0.0f;
    view[13] = view[12];
    view[14] = view[12];
    view[15] = 1.0f;
    PSMTX44Concat((u8*)lbl_803672F8 + 0x24, view, (u8*)lbl_803672F8 + 0x64);
}

extern "C" void fn_80067DA4(void* camera) {
    f32 ident[12];
    f32 view[16];
    GCameraFields* cam;
    cam = (GCameraFields*)pickCamera(camera);
    if (cam == 0) {
        return;
    }
    lbl_803672FC = (u8)(((*(u16*)cam & 1) != 0) ? 1 : 2);
    C_MTXPerspective((u8*)&cam->projection[0], cam->fieldOfView, cam->aspect,
                cam->nearPlane, cam->farPlane);
    *(u16*)cam = *(u16*)cam | 1;
    PSMTXIdentity(ident);
    GXLoadPosMtxImm(ident, 0);
    gxSetCurrentMtxCached(0);
    C_MTXLookAt((u8*)lbl_803672F8 + 0xa4, (u8*)&cam->eye[0], (u8*)&cam->up[0],
                (u8*)&cam->target[0]);
    PSMTXCopy((u8*)lbl_803672F8 + 0xa4, view);
    view[12] = 0.0f;
    view[13] = view[12];
    view[14] = view[12];
    view[15] = 1.0f;
    PSMTX44Concat((u8*)lbl_803672F8 + 0x24, view, (u8*)lbl_803672F8 + 0x64);
    cam = (GCameraFields*)pickCamera(cam);
    applyCamera(cam);
}

extern "C" void fn_80067EDC(void* camera) {
    f32 ident[12];
    u8* cam;
    cam = pickCamera(camera);
    if (cam == 0) {
        return;
    }
    lbl_803672FC = (u8)(((*(u16*)cam & 1) != 0) ? 1 : 2);
    C_MTXOrtho(cam + 0x24, 0.0f, 480.0f, 0.0f,
                640.0f, 0.0f, (-1000.0f));
    *(u16*)cam = *(u16*)cam & ~1;
    PSMTXIdentity(ident);
    GXLoadPosMtxImm(ident, 0);
    gxSetCurrentMtxCached(0);
    PSMTXIdentity(cam + 0xa4);
    cam = pickCamera(cam);
    applyCamera((GCameraFields*)cam);
}

extern "C" void* fn_80067FD0(void) {
    return (u8*)lbl_803672F8 + 0x64;
}

extern "C" void* fn_80067FDC(void) {
    return (u8*)lbl_803672F8 + 0xa4;
}

extern "C" void fn_80067FE8(void* eye, void* up, void* target) {
    f32 view[16];
    C_MTXLookAt((u8*)lbl_803672F8 + 0xa4, eye, up, target);
    PSMTXCopy((u8*)lbl_803672F8 + 0xa4, view);
    view[12] = 0.0f;
    view[13] = view[12];
    view[14] = view[12];
    view[15] = 1.0f;
    PSMTX44Concat((u8*)lbl_803672F8 + 0x24, view, (u8*)lbl_803672F8 + 0x64);
}

extern "C" void fn_8006805C(f32 nearPlane, f32 farPlane) {
    ((GCameraFields*)lbl_803672F8)->nearPlane = nearPlane;
    ((GCameraFields*)lbl_803672F8)->farPlane = farPlane;
}

extern "C" void fn_80068070(f32 x, f32 y, f32 width, f32 height) {

    f32 c2;
    f32 c1 = 0.0f;
    ((GCameraFields*)lbl_803672F8)->viewport[0] = x;
    c2 = 1.0f;
    ((GCameraFields*)lbl_803672F8)->viewport[1] = y;
    ((GCameraFields*)lbl_803672F8)->viewport[2] = width;
    ((GCameraFields*)lbl_803672F8)->viewport[3] = height;
    ((GCameraFields*)lbl_803672F8)->viewport[4] = c1;
    ((GCameraFields*)lbl_803672F8)->viewport[5] = c2;
}

extern "C" void fn_800680AC(s16 x, s16 y, s16 width, s16 height) {
    ((GCameraFields*)lbl_803672F8)->scissor[0] = x;
    ((GCameraFields*)lbl_803672F8)->scissor[1] = y;
    ((GCameraFields*)lbl_803672F8)->scissor[2] = width;
    ((GCameraFields*)lbl_803672F8)->scissor[3] = height;
}

extern "C" void fn_800680D0(void* out, u8 perspective) {
    if (perspective) {
        ((GCameraFields*)lbl_803672F8)->flags |= 1;
    } else {
        ((GCameraFields*)lbl_803672F8)->flags &= ~1;
    }
    PSMTX44Copy(out, (u8*)&((GCameraFields*)lbl_803672F8)->projection[0]);
}

extern "C" void fn_80068124(void* srcCamera, void* dstCamera) {
    GCameraFields* src = (GCameraFields*)srcCamera;
    GCameraFields* dst = (GCameraFields*)dstCamera;
    dst->flags = src->flags;
    ((u8*)dst)[0x2] = ((u8*)src)[0x2];
    ((u8*)dst)[0x3] = ((u8*)src)[0x3];
    dst->viewport[0] = src->viewport[0];
    dst->viewport[1] = src->viewport[1];
    dst->viewport[2] = src->viewport[2];
    dst->viewport[3] = src->viewport[3];
    dst->viewport[4] = src->viewport[4];
    dst->viewport[5] = src->viewport[5];
    dst->scissor[0] = src->scissor[0];
    dst->scissor[1] = src->scissor[1];
    dst->scissor[2] = src->scissor[2];
    dst->scissor[3] = src->scissor[3];
    PSMTX44Copy((u8*)&src->projection[0], (u8*)&dst->projection[0]);
    PSMTX44Copy((u8*)src + 0x64, (u8*)dst + 0x64);
    PSMTXCopy((u8*)&src->view[0], (u8*)&dst->view[0]);
    dst->eye[0] = src->eye[0];
    dst->eye[1] = src->eye[1];
    dst->eye[2] = src->eye[2];
    dst->target[0] = src->target[0];
    dst->target[1] = src->target[1];
    dst->target[2] = src->target[2];
    dst->up[0] = src->up[0];
    dst->up[1] = src->up[1];
    dst->up[2] = src->up[2];
    dst->distance = src->distance;
    dst->tilt = src->tilt;
    dst->angle = src->angle;
    ((GCameraFields*)dst)->_104 = ((GCameraFields*)src)->_104;
    dst->nearPlane = src->nearPlane;
    dst->farPlane = src->farPlane;
    dst->fieldOfView = src->fieldOfView;
    dst->aspect = src->aspect;
}

#pragma opt_propagation off
extern "C" void* fn_8006826C(s32 count) {
    Vec3Words eye;
    Vec3Words at;
    Vec3Words up;
    f32 proj[16];
    GCameraFields* cam;
    u8* rows;
    f32 view[16];
    rows = lbl_8026B720;
    cam = (GCameraFields*)MemAlloc(0x190, (u8*)lbl_8026B768 + 0x88, 0);
    lbl_803672F8 = (u32)cam;
    *(s16*)cam = 2;
    ((u8*)cam)[0x3] = 0;
    ((GCameraFields*)lbl_803672F8)->scissor[0] = 0;
    ((GCameraFields*)lbl_803672F8)->scissor[1] = 0;
    ((GCameraFields*)lbl_803672F8)->scissor[2] = 0x260;
    ((GCameraFields*)lbl_803672F8)->scissor[3] = 0x1c0;
    ((GCameraFields*)lbl_803672F8)->viewport[0] = 0.0f;
    ((GCameraFields*)lbl_803672F8)->viewport[1] = 0.0f;
    ((GCameraFields*)lbl_803672F8)->viewport[2] = 6.4e+02f;
    ((GCameraFields*)lbl_803672F8)->viewport[3] = 4.8e+02f;
    ((GCameraFields*)lbl_803672F8)->viewport[4] = 0.0f;
    ((GCameraFields*)lbl_803672F8)->viewport[5] = 1.0f;
    ((GCameraFields*)lbl_803672F8)->nearPlane = 1.0f;
    ((GCameraFields*)lbl_803672F8)->farPlane = 1e+03f;
    eye = *(Vec3Words*)(rows + 0x0);
    cam->eye[0] = *(f32*)&eye.a;
    cam->eye[1] = *(f32*)&eye.b;
    cam->eye[2] = *(f32*)&eye.c;
    at = *(Vec3Words*)(rows + 0xc);
    cam->target[0] = *(f32*)&at.a;
    cam->target[1] = *(f32*)&at.b;
    cam->target[2] = *(f32*)&at.c;
    up = *(Vec3Words*)(rows + 0x18);
    cam->up[0] = *(f32*)&up.a;
    cam->up[1] = *(f32*)&up.b;
    cam->up[2] = *(f32*)&up.c;
    cam->distance = 8e+01f;
    cam->tilt = 0.0f;
    cam->angle = 0.0f;
    ((GCameraFields*)cam)->_104 = 0.0f;
    cam->fieldOfView = 3e+01f;
    cam->aspect = cam->viewport[2] / cam->viewport[3];
    C_MTXLookAt((u8*)&((GCameraFields*)lbl_803672F8)->view[0], (u8*)&cam->eye[0],
                (u8*)&cam->up[0], (u8*)&cam->target[0]);
    PSMTXCopy((u8*)&((GCameraFields*)lbl_803672F8)->view[0], view);
    view[12] = 0.0f;
    view[13] = view[12];
    view[14] = view[12];
    view[15] = 1.0f;
    PSMTX44Concat((u8*)&((GCameraFields*)lbl_803672F8)->projection[0], view, (u8*)lbl_803672F8 + 0x64);
    C_MTXPerspective(proj, cam->fieldOfView, cam->aspect,
                cam->nearPlane, cam->farPlane);
    ((GCameraFields*)lbl_803672F8)->flags |= 1;
    PSMTX44Copy(proj, (u8*)&((GCameraFields*)lbl_803672F8)->projection[0]);
    cam->commandNodes =
        MemAlloc(count << 4, (void*)((u32)lbl_8026B768 + 0x88), 0);
    cam->commandSlotCapacity = count;
    cameraCommandListsClear((u8*)cam);
    return cam;
}
#pragma opt_propagation reset

extern "C" void*fn_80068548(void) {
    return (void*)lbl_803672F8;
}

extern "C" void fn_80068550(void* v) {
    lbl_803672F8 = (u32)v;
}

#pragma warn_uninitializedvar off
