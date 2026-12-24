#pragma force_active on
#include "game/record/material_texture.h"
#include "game/record/mesh_material.h"
#include "game/record/shape_entry.h"
#include <dolphin/types.h>
#include "game/record/model_table_entry.h"
#include "game/record/model_entry_table.h"
#include "game/record/actor_node.h"
#include "game/record/actor_mesh_data.h"
#include "game/record/particle_uv_tracks.h"
#include "game/record/anim_clip.h"
#include "game/effect/effect_emitters_queue.h"
#include "game/model/track_colour_sample.h"
#include "game/model/model_layers_draw.h"
#include "game/render/gx_cache_channels.h"
#include "game/render/gx_cache_counts.h"
#include "game/render/gx_set_tev_order_cached.h"
#include "game/render/gx_cache_tev_in.h"
#include "game/render/gx_cache_tev_op.h"
#include "game/render/gx_cache_invalidate_texgen_tev_op.h"
#include "game/model/GActor.h"
#include "game/model/GAnim_track_sample.h"
#include "game/model/GCamera.h"
#include "game/system/assert_fail.h"
#include "game/model/GShape.h"
#include "game/system/hash_table.h"
#include "game/system/heap_alloc.h"
#include "game/system/heap_slots.h"
#include "sdk/dolphin/gx/GXBump_num_ind_stages.h"
#include "sdk/dolphin/gx/GXTexture_load.h"
#include "sdk/dolphin/gx/GXTexture_obj_data.h"
#include "sdk/dolphin/mtx/mtx_concat.h"
#include "sdk/dolphin/mtx/mtx_identity.h"
#include "sdk/dolphin/mtx/mtx_rotrad.h"
#include "sdk/dolphin/mtx/mtx_scale.h"
#include "sdk/dolphin/mtx/mtx_trans.h"

struct GXColor {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};

extern "C" void* fn_8005B448(void*, void*, void*, u8 (*)(void*, u32));
extern "C" void fn_800690D4(void* material, void* modelObject, void* cellRecord);
extern "C" void fn_80069354(void* modelObject, u8* skeleton, void* cellRecord, u32 descriptor, u8* matrixOut);
extern "C" u8 fn_80069810(void* modelObject, void* skeleton, void* cellRecord, void* partRecord);
extern "C" void fn_80069F2C(s32 kind, u8* self);
#ifndef GX_CACHE_MAPPED
extern "C" void gxSetChanCtrlCached(s32 chan, s32 enable, s32 ambSrc, s32 matSrc,
                            s32 lightMask, s32 diffFn, s32 attnFn);
#endif
#ifndef GX_CACHE_MAPPED
extern "C" void gxSetChanMatColorCached(s32 channel, GXColor colour);
extern "C" void gxSetChanAmbColorCached(s32 channel, GXColor colour);
#endif
extern "C" void fn_8006EBC4(void* pal, void* to, void* tlo, void* tlutName, s32 id);
extern "C" void fn_8006ECCC(void* pal, void* to, s32 id);

#include "game/alloc.h"
#include "game/render/gx_cache_us.h"
extern "C" void GXInitLightColor(void*, GXColor);
extern "C" void GXInitTexObj(void*, void*, u16, u16, s32, s32, s32, u8);
extern "C" u16 GXGetTexObjWidth(void*);
extern "C" u16 GXGetTexObjHeight(void*);
extern "C" s32 GXGetTexObjFmt(void*);
extern "C" u8 GXGetTexObjMipMap(void*);
extern "C" void GXLoadTlut(void*, s32);
extern "C" void GXSetTevColor(s32, GXColor);
extern "C" void GXSetFog(s32, f32, f32, f32, f32, GXColor);
extern "C" void GXLoadTexMtxImm(void*, void*, s32);
extern "C" long long __div2i(long long, long long);
extern "C" int strcmp(void*, void*);

extern u8 lbl_80367300;
extern u8 lbl_80367301;
extern u8 lbl_80367302;
extern u8 lbl_80367303;
extern u8 lbl_80367304;
extern GXColor lbl_80369260;
extern f32 lbl_80369264;
extern f32 lbl_80369274;
extern f32 lbl_80369278;
extern f32 lbl_8036927C;
extern f32 lbl_80369280;
extern f32 lbl_80369284;
extern f32 lbl_80369288;
extern u32 lbl_8036C450;
extern u32 lbl_8036C454;
extern u32 lbl_8036C458;

extern u8 lbl_8026B7F8[];

u32 lbl_80285E88[16] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15};
u32 lbl_80285EC8[8] = {0, 1, 2, 3, 4, 5, 6, 7};
u32 lbl_80285EE8[8] = {0, 1, 2, 3, 4, 5, 6, 7};
u32 lbl_80285F08[10] = {30, 33, 36, 39, 42, 45, 48, 51, 54, 57};
u32 lbl_80285F30[4] = {0, 1, 2, 3};

extern "C" void* fn_8005B448(void* first, void* last, void* keyptr, u8 (*comp)(void*, u32));

#pragma dont_inline off

static inline void dropKind(ModelTableEntry* e, void* kind) {
    s32* q;
    s32 i;
    s32 j;
    for (i = 0; i < 8; i++) {
        void* cur = ((void**)e->hooks)[i];
        if (cur == kind) {
            for (j = i; j < 7; j++) {
                q = (s32*)((u8*)e->hooks + j * 4);
                *q = q[1];
            }
            ((s32*)e->hooks)[7] = 0;
            return;
        }
    }
}

static inline void dropAll(ModelTableEntry* e) {
    fn_800C4588((u8*)e->hooks);
    e->hooks = 0;
    e->hooks = 0;
    e->hooks = 0;
    e->flags = e->flags & 0x3fff;
}

static inline void textureSetFindNamed(ModelEntryTable* set, u8* name, u8*& e) {
    s32 i;
    s32 off;
    i = 0;
    off = 0;
    for (; i < set->count; off += 0x20, i++) {
        if (strcmp(*(void**)(set->entries + off), name) == 0) {
            e = set->entries + i * 0x20;
            break;
        }
    }
}

static inline void entryDropUser(ModelTableEntry* e, void* kind) {
    if (e->hooks != 0) {
        if (kind != 0) {
            dropKind(e, kind);
        } else {
            dropAll(e);
        }
    }
}

extern "C" void fn_80068558(void* textureSet, u8* textureName, void* kind) {
    ModelEntryTable* set;
    u8* name;
    s32 off;
    s32 i;
    u8* e;
    set = (ModelEntryTable*)textureSet;
    name = textureName;
    e = 0;
    if (set != 0 && name == 0) {
        for (i = 0, off = 0; i < set->count; off += 0x20, i++) {
            entryDropUser((ModelTableEntry*)(set->entries + off), kind);
        }
        return;
    }
    if (set == 0) {
        e = (u8*)fn_8000D354(name);
    } else {
        textureSetFindNamed(set, name, e);
    }
    if (e != 0) {
        entryDropUser((ModelTableEntry*)e, kind);
    }
}

static inline void addKind(ModelTableEntry* e, void* kind) {
    void* cur;
    s32 i;
    if (e->hooks == 0) {
        *(void**)&e->hooks = MemAlloc(0x20, (const char*)lbl_8026B7F8, 0);
        e->hooks[0] = 0;
        e->hooks[1] = 0;
        e->hooks[2] = 0;
        e->hooks[3] = 0;
        e->hooks[4] = 0;
        e->hooks[5] = 0;
        e->hooks[6] = 0;
        e->hooks[7] = 0;
    }
    for (i = 0; i < 8; i++) {
        cur = ((void**)e->hooks)[i];
        if (cur == kind) {
            break;
        }
        if (cur == 0) {
            ((void**)e->hooks)[i] = kind;
            break;
        }
    }
}

#pragma opt_loop_invariants off
extern "C" u8 fn_800688D4(void* textureSet, u8* textureName, void* kind, u16 flags) {
    ModelEntryTable* set = (ModelEntryTable*)textureSet;
    u8* name = textureName;
    u8* ent;
    s32 off;
    s32 i1;
    u8* e = 0;
    if (set != 0 && name == 0) {
        for (i1 = 0, off = 0; i1 < set->count; off += 0x20, i1++) {
            ent = set->entries + off;
            if (kind != 0) {
                addKind((ModelTableEntry*)ent, kind);
                ((ModelTableEntry*)ent)->flags = ((ModelTableEntry*)ent)->flags | (flags & 0xc000);
            }
        }
        return 1;
    }
    if (set == 0) {
        e = (u8*)fn_8000D354(name);
    } else {
        textureSetFindNamed(set, name, e);
    }
    if (e != 0) {
        if (kind != 0) {
            addKind((ModelTableEntry*)e, kind);
            ((ModelTableEntry*)e)->flags = ((ModelTableEntry*)e)->flags | (flags & 0xc000);
        }
        return 1;
    }
    return 0;
}
#pragma opt_loop_invariants reset
extern "C" void fn_80068558(void* textureSet, u8* textureName, void* kind);
extern "C" u8 fn_800688D4(void* textureSet, u8* textureName, void* kind, u16 flags);
#pragma dont_inline on

extern "C" s32 fn_80068CFC(ModelEntryTable* modelEntryTable, void* name) {
    s32 off = 0;
    s32 i = 0;
    while (i < modelEntryTable->count) {
        void* elem = *(void**)(modelEntryTable->entries + off);
        if (strcmp(elem, name) == 0)
            return 1;
        off += 0x20;
        i++;
    }
    return 0;
}
#pragma dont_inline off

static inline void cellCullMode(u8* self, u8* cell) {
    if (*(u32*)self & 0x1000) {
        switch (((ShapeEntry*)cell)->flags & 0x1800) {
        case 0x800:
            gxSetCullModeCached((void*)2);
            break;
        case 0x1000:
            gxSetCullModeCached((void*)1);
            break;
        case 0x1800:
            gxSetCullModeCached((void*)3);
            break;
        }
    } else {
        switch (((ShapeEntry*)cell)->flags & 0x1800) {
        case 0x800:
            gxSetCullModeCached((void*)1);
            break;
        case 0x1000:
            gxSetCullModeCached((void*)2);
            break;
        case 0x1800:
            gxSetCullModeCached(0);
            break;
        }
    }
}

extern "C" u8 fn_80068D84(u8* self, void* skeleton, void* cellRecord, void* partRecord) {
    void* skel;
    void* ctx;
    u8* part;
    u8* cell;
    void (*hook)(void*, void*);
    s32 mat;
    s32 i;
    s32 j;
    skel = skeleton;
    cell = (u8*)cellRecord;
    part = (u8*)partRecord;
    ctx = fn_8006060C(self);
    lbl_80367300 = 0;
    lbl_80367301 = 0;
    lbl_80367302 = 0;
    lbl_80367303 = 0;
    lbl_80367304 = 0;
    if ((*(u32*)self & 0x20000) == 0 && (((MeshMaterial*)part)->flags & 0x4000) != 0) {
        if (((MeshMaterial*)part)->hooks != 0) {
            for (i = 0; i < 8; i++) {
                hook = ((void (**)(void*, void*))((MeshMaterial*)part)->hooks)[i];
                if (hook != 0) {
                    hook(part, ctx);
                }
            }
        }
        gxSetNumTevStagesCached(lbl_80367300);
        gxSetNumTexGensCached(lbl_80367302);
        gxSetNumIndStagesCached(lbl_80367304);
        return 1;
    }
    if ((*(u32*)self & 0x2000) == 0 && ((MeshMaterial*)part)->textureCount != 0) {
        fn_80069354(self, (u8*)skel, cell, ((MeshMaterial*)part)->textures, (u8*)ctx);
    } else {
        mat = ((u32*)lbl_80285E88)[lbl_80367300++];
        gxSetTevOrderCached(mat, 0xff, 0xff, 4);
        gxSetTevOpCached(mat, 4);
    }
    if ((u8)fn_80069810(self, skel, cell, part) == 0) {
        return 0;
    }
    fn_800690D4(self, cell, part);
    cellCullMode(self, cell);
    if ((*(u32*)self & 0x20000) == 0 && (((MeshMaterial*)part)->flags & 0x8000) != 0
        && ((MeshMaterial*)part)->hooks != 0) {
        for (j = 0; j < 8; j++) {
            hook = ((void (**)(void*, void*))((MeshMaterial*)part)->hooks)[j];
            if (hook != 0) {
                hook(part, ctx);
            }
        }
    }
    gxSetNumTevStagesCached(lbl_80367300);
    gxSetNumTexGensCached(lbl_80367302);
    gxSetNumIndStagesCached(lbl_80367304);
    return 1;
}

extern "C" void fn_80069010(void* node, void* cell) {
    cellCullMode((u8*)node, (u8*)cell);
}

#pragma opt_common_subs off
#pragma dont_inline on
extern "C" void fn_800690D4(void* material, void* modelObject, void* cellRecord) {
    u8* mat = (u8*)material;
    ShapeEntry* obj = (ShapeEntry*)modelObject;
    u8* cell = (u8*)cellRecord;
    u8* tint;
    GXColor col;
    u32 flags;
    s32 chanA;
    s32 chanB;
    s32 matSrc;
    s32 diffFn;
    s32 attnFn;
    if ((obj->flags & 8) != 0) {
        return;
    }
    flags = obj->vertexFormat;
    chanA = 0;
    chanB = 0;
    if ((flags & 0x1000) != 0) {
        chanA = 1;
        if ((flags & 0x400000) != 0) {
            chanB = 1;
        }
    }
    gxSetNumChansCached(1);
    if ((*(u32*)mat & 0x400) != 0) {
        gxSetChanCtrlCached(0, 0, 0, chanA, 0, 2, 2);
        gxSetChanCtrlCached(2, 0, 0, chanB, 0, 0, 2);
        {
            GXColor amb = lbl_80369260;
            gxSetChanAmbColorCached(4, &amb);
        }
        return;
    }
    tint = (u8*)fn_80067440(((ActorNode*)mat)->lightIndex);
    attnFn = 1;
    diffFn = 2;
    matSrc = ((ActorNode*)mat)->layerMask;
    *(u32*)&col = *(u32*)tint;
    if ((((MeshMaterial*)cell)->flags & 1) != 0) {
        matSrc = ((matSrc << 2) & 0xc) | (matSrc & 0xf0);
        attnFn = 0;
        diffFn = 0;
    } else if ((obj->flags & 0x200) != 0) {
        matSrc = 0;
        col.r = (col.r + tint[0x4]) >> 1;
        col.g = (col.g + tint[0x5]) >> 1;
        col.b = (col.b + tint[0x6]) >> 1;
    }
    if ((*(u32*)mat & 0x1000000) != 0) {
        if (col.r > 0xaa) {
            col.r = 0xff;
        } else {
            col.r = (u8)((f32)(u32)col.r * lbl_80369264);
        }
        if (col.g > 0xaa) {
            col.g = 0xff;
        } else {
            col.g = (s32)((f32)(u32)col.g * lbl_80369264);
        }
        if (col.b > 0xaa) {
            col.b = 0xff;
        } else {
            col.b = (s32)((f32)(u32)col.b * lbl_80369264);
        }
    }
    gxSetChanCtrlCached(0, 1, 0, chanA, matSrc, diffFn, attnFn);
    gxSetChanCtrlCached(2, 0, 0, chanB, 0, 0, 2);
    {
        GXColor amb = col;
        gxSetChanAmbColorCached(4, &amb);
    }
}
#pragma opt_common_subs reset

struct TexSheet {
    void* image;
    void* palette;
};

static inline void* tevStageTake(void) {
    if (lbl_80367300 >= 0x10)
        fn_8006DA64((u8*)lbl_8026B7F8 + 1, (void*)0x2c, (u8*)lbl_8026B7F8 + 0x3f);
    u32 slot = lbl_80367300;
    lbl_80367300 = slot + 1;
    return ((void**)lbl_80285E88)[(u8)slot];
}

static inline void* texMapTake(void) {
    if (lbl_80367301 >= 0x8) {
        fn_8006DA64((void*)(lbl_8026B7F8 + 1), (void*)0x4f, (void*)(lbl_8026B7F8 + 0xd));
    }
    u32 slot = lbl_80367301;
    lbl_80367301 = slot + 1;
    return ((void**)lbl_80285EC8)[(u8)slot];
}

static inline void* texCoordTake(void) {
    if (lbl_80367302 >= 0x8) {
        fn_8006DA64((void*)(lbl_8026B7F8 + 1), (void*)0x70, (void*)(lbl_8026B7F8 + 0x25));
    }
    u32 slot = lbl_80367302;
    lbl_80367302 = slot + 1;
    return ((void**)lbl_80285EE8)[(u8)slot];
}

#pragma warn_uninitializedvar off
#pragma dont_inline off

extern "C" void fn_80069354(void* modelObject, u8* skeleton, void* cellRecord, u32 descriptor, u8* matrixOut) {
    u8 gen[12];
    u8 obj[32];
    f32 scale[12];
    f32 rot[12];
    f32 tmp[12];
    f32 tex[12];
    ActorNode* self;
    u8* skel;
    ShapeEntry* cell;
    MaterialTexture* desc;
    u8* mat;
    u8* anim;
    void* texMtx;
    void* chanB;
    void* chanA;
    u32 slot;
    f32 angle;
    f32 sx;
    f32 sy;
    f32 tx;
    f32 ty;
    void* chanC;
    self = (ActorNode*)modelObject;
    skel = skeleton;
    cell = (ShapeEntry*)cellRecord;
    desc = (MaterialTexture*)descriptor;
    mat = matrixOut;
    fn_8006ECCC(mat, obj, desc->sheet);
    chanA = texMapTake();
    chanB = texCoordTake();
    chanC = tevStageTake();
    if (skel == 0 || *(u32*)skel == 0) {
        if ((desc->flags & 1) != 0) {
            gxSetTexCoordGenCached((u32)chanB, 1, 4, 0x3c);
            goto done;
        }
    }
    angle = desc->angle;
    sx = desc->scrollU;
    sy = desc->scrollV;
    tx = desc->scaleU;
    ty = desc->scaleV;
    if (skel != 0) {
        anim = (u8*)((AnimClip*)skel)->tracks;
        if (anim != 0) {
            if (((ParticleUvTracks*)anim)->rotate != 0) {
                angle = fn_80064164(skel, cell->material,
                                    self->frame);
            }
            if (((ParticleUvTracks*)anim)->transU != 0) {
                sx = fn_8006469C(skel, cell->material,
                                 self->frame);
            }
            if (((ParticleUvTracks*)anim)->transV != 0) {
                sy = fn_80064400(skel, cell->material,
                                 self->frame);
            }
            if (((ParticleUvTracks*)anim)->scaleU != 0) {
                tx = fn_80063EC8(skel, cell->material,
                                 self->frame);
            }
            if (((ParticleUvTracks*)anim)->scaleV != 0) {
                ty = fn_80063C2C(skel, cell->material,
                                 self->frame);
            }
        }
    }
    PSMTXIdentity((f32*)tex);
    if (0.0f != angle) {
        PSMTXTrans((f32*)tmp, lbl_80369274, lbl_80369274, 0.0f);
        PSMTXRotRad((f32*)rot, 0x7a, lbl_80369278 * -angle);
        PSMTXConcat((f32*)rot, (f32*)tmp, (f32*)rot);
        PSMTXTrans((f32*)tmp, lbl_8036927C, lbl_8036927C, 0.0f);
        PSMTXConcat((f32*)tmp, (f32*)rot, (f32*)tex);
    }
    if (lbl_80369280 != tx || lbl_80369280 != ty) {
        PSMTXTrans((f32*)tmp, 0.0f, lbl_80369284, 0.0f);
        PSMTXScale((f32*)scale, tx, ty, lbl_80369280);
        PSMTXConcat((f32*)scale, (f32*)tmp, (f32*)scale);
        PSMTXTrans((f32*)tmp, 0.0f, lbl_80369280, 0.0f);
        PSMTXConcat((f32*)tmp, (f32*)scale, (f32*)scale);
        PSMTXConcat((f32*)scale, (f32*)tex, (f32*)tex);
    }
    if (0.0f != sx || 0.0f != sy) {
        PSMTXTrans((f32*)tmp, sx, -sy, 0.0f);
        PSMTXConcat((f32*)tmp, (f32*)tex, (f32*)tex);
    }
    if (lbl_80367303 >= 0x3c) {
        fn_8006DA64((u8*)lbl_8026B7F8 + 0x1, (void*)0x96,
                    (u8*)lbl_8026B7F8 + 0x5b);
    }
    slot = lbl_80367303;
    lbl_80367303 = slot + 1;
    texMtx = ((void**)lbl_80285F08)[(u8)slot];
    GXLoadTexMtxImm(tex, texMtx, 1);
    gxSetTexCoordGenCached((u32)chanB, 1, 4, (u32)texMtx);
done:
    if ((desc->flags & 0x20) != 0) {
        GXInitTexObj(obj, ((void*)GXGetTexObjData(obj)), GXGetTexObjWidth(obj), GXGetTexObjHeight(obj),
                     GXGetTexObjFmt(obj), 1, 1, GXGetTexObjMipMap(obj));
    }
    s32 sheet = desc->sheet;
    if ((*(TexSheet**)(mat + 0x8))[sheet].palette != 0) {
        fn_8006EBC4(mat, obj, gen, 0, sheet);
        GXLoadTlut(gen, 0);
    }
    GXLoadTexObj(obj, (s32)chanA);
    gxSetTevOrderCached((u32)chanC, (u32)chanB, (u32)chanA, 4);
    gxSetTevOpCached((u32)chanC, 0);
}
#pragma warn_uninitializedvar reset
#pragma warn_uninitializedvar reset

static inline void* takeStage(void) {
    u32 slot;
    if (lbl_80367300 >= 0x10) {
        fn_8006DA64((u8*)lbl_8026B7F8 + 0x1, (void*)0x2c,
                    (u8*)lbl_8026B7F8 + 0x3f);
    }
    slot = lbl_80367300;
    lbl_80367300 = slot + 1;
    return ((void**)lbl_80285E88)[(u8)slot];
}

struct TintColor : GXColor {
    TintColor(u32 zero, const GXColor& c) {
        *(u32*)this = zero;
        r = c.r;
        g = c.g;
        b = c.b;
        a = c.a;
    }
    TintColor(u32 zero, s32 red, s32 green, s32 blue) {
        *(u32*)this = zero;
        r = red;
        g = green;
        b = blue;
    }
};

static inline void chanMatColorByValue(s32 which, GXColor colour) {
    gxSetChanMatColorCached(which, &colour);
}

extern "C" u8 fn_80069810(void* modelObject, void* skeleton, void* cellRecord, void* partRecord) {
    GXColor col;
    u8* mat;
    void* skin;
    ShapeEntry* cell;
    MeshMaterial* part;
    void* stage;
    s32 red;
    s32 green;
    s32 blue;
    mat = (u8*)modelObject;
    skin = skeleton;
    cell = (ShapeEntry*)cellRecord;
    part = (MeshMaterial*)partRecord;
    col.r = part->colour[0];
    col.g = part->colour[1];
    col.b = part->colour[2];
    col.a = part->colour[3];
    if ((*(u32*)mat & 0x8020) == 0x8000) {
        col.a = ((ActorNode*)mat)->altAlpha;
    } else {
        if ((u8)fn_80064938(skin, cell->material, &col,
                            ((ActorNode*)mat)->frame)
            != 0) {
            col.a = (s32)(lbl_80369288 * (f32)(s32)(((ActorNode*)mat)->colour[3] * col.a));
            if ((cell->flags & 0x80) != 0) {
                col.b = col.a;
                col.g = col.a;
                col.r = col.a;
            }
        } else {
            col.a = (s32)(lbl_80369288 * (f32)(s32)(((ActorNode*)mat)->colour[3] * col.a));
        }
        if (col.a == 0) {
            return 0;
        }
    }
    fn_80064BBC(skin, cell->material, &col, ((ActorNode*)mat)->frame);
    if (((ActorNode*)mat)->colour[0] < 0x80) {
        col.r = ((ActorNode*)mat)->colour[0] * col.r >> 7;
    }
    if (((ActorNode*)mat)->colour[1] < 0x80) {
        col.g = ((ActorNode*)mat)->colour[1] * col.g >> 7;
    }
    if (((ActorNode*)mat)->colour[2] < 0x80) {
        col.b = ((ActorNode*)mat)->colour[2] * col.b >> 7;
    }
    if ((cell->vertexFormat & 0x1000) != 0
        && (((ActorNode*)mat)->colour[0] < 0x80 || ((ActorNode*)mat)->colour[1] < 0x80 || ((ActorNode*)mat)->colour[2] < 0x80)) {

        if (lbl_80367300 >= 0x10) {
            fn_8006DA64((u8*)lbl_8026B7F8 + 0x1, (void*)0x2c,
                        (u8*)lbl_8026B7F8 + 0x3f);
        }
        stage = ((void**)lbl_80285E88)[lbl_80367300++];
        GXSetTevColor(3, TintColor(lbl_8036C450, col));
        gxSetTevOrderCached((u32)stage, 0xff, 0xff, 0xff);
        gxSetTevColorInCached((u32)stage, 0xf, 0, 6, 0xf);
        gxSetTevColorOpCached((u32)stage, 0, 0, 0, 1, 0);
        gxSetTevAlphaInCached((u32)stage, 7, 7, 7, 0);
        gxSetTevAlphaOpCached((u32)stage, 0, 0, 0, 1, 0);
    }
    chanMatColorByValue(4, TintColor(lbl_8036C454, col));
    if (((ActorNode*)mat)->colour[0] > 0x80 || ((ActorNode*)mat)->colour[1] > 0x80 || ((ActorNode*)mat)->colour[2] > 0x80) {
        red = (((ActorNode*)mat)->colour[0] - 0x80) * 0xff >> 7;
        green = (((ActorNode*)mat)->colour[1] - 0x80) * 0xff >> 7;
        blue = (((ActorNode*)mat)->colour[2] - 0x80) * 0xff >> 7;
        if (red < 0) {
            red = 0;
        }
        if (green < 0) {
            green = 0;
        }
        if (blue < 0) {
            blue = 0;
        }
        stage = takeStage();
        GXSetTevColor(2, TintColor(lbl_8036C458, red, green, blue));
        gxSetTevOrderCached((u32)stage, 0xff, 0xff, 0xff);
        gxSetTevColorInCached((u32)stage, 0xf, 0xc, 4, 0);
        gxSetTevColorOpCached((u32)stage, 0, 0, 0, 1, 0);
        gxSetTevAlphaInCached((u32)stage, 7, 7, 7, 0);
        gxSetTevAlphaOpCached((u32)stage, 0, 0, 0, 1, 0);
    }
    return 1;
}
#pragma dont_inline on

extern "C" void fn_80069C7C(void) {
    lbl_80367300 = 0;
    lbl_80367301 = 0;
    lbl_80367302 = 0;
    lbl_80367303 = 0;
    lbl_80367304 = 0;
}

extern "C" void fn_80069C98(void) {
    s32 i;
    if (lbl_80367304 == 0)
        return;
    for (i = 0; i < 8; i++) {
        GXSetTevDirect((s32)(((void**)lbl_80285E88)[i]));
    }
    gxSetNumIndStagesCached(0);
}

extern "C" void* fn_80069CFC(void) {
    if (lbl_80367304 >= 4)
        fn_8006DA64((u8*)lbl_8026B7F8 + 1, (void*)0xb5, (u8*)lbl_8026B7F8 + 0x74);
    u32 slot = lbl_80367304;
    void* r = ((void**)lbl_80285F30)[(u8)slot++];
    lbl_80367304 = slot;
    return r;
}

extern "C" void* fn_80069D58(void) {
    if (lbl_80367303 >= 0x3c) {
        fn_8006DA64((void*)(lbl_8026B7F8 + 1), (void*)0x96, (void*)(lbl_8026B7F8 + 0x5b));
    }
    u32 slot = lbl_80367303;
    void* r = ((void**)lbl_80285F08)[(u8)slot++];
    lbl_80367303 = slot;
    return r;
}

extern "C" u8 fn_80069DB4(void) {
    return lbl_80367302;
}

extern "C" void* fn_80069DBC(void) {
    if (lbl_80367302 >= 0x8) {
        fn_8006DA64((void*)(lbl_8026B7F8 + 1), (void*)0x70, (void*)(lbl_8026B7F8 + 0x25));
    }
    u32 slot = lbl_80367302;
    void* r = ((void**)lbl_80285EE8)[(u8)slot++];
    lbl_80367302 = slot;
    return r;
}

extern "C" void* fn_80069E18(void) {
    if (lbl_80367301 >= 0x8) {
        fn_8006DA64((void*)(lbl_8026B7F8 + 1), (void*)0x4f, (void*)(lbl_8026B7F8 + 0xd));
    }
    u32 slot = lbl_80367301;
    void* r = ((void**)lbl_80285EC8)[(u8)slot++];
    lbl_80367301 = slot;
    return r;
}

extern "C" u8 fn_80069E74(void) {
    return lbl_80367300;
}

extern "C" u32 fn_80069E7C(void) {
    u8 idx = lbl_80367300;
    if (idx == 0)
        return 0;
    {
        u8* at = (u8*)lbl_80285E88;
        at = at + (u32)idx * 4;
        return *(u32*)(at - 4);
    }
}

extern "C" void* fn_80069EA8(void) {
    if (lbl_80367300 >= 0x10)
        fn_8006DA64((u8*)lbl_8026B7F8 + 1, (void*)0x2c, (u8*)lbl_8026B7F8 + 0x3f);
    u32 slot = lbl_80367300;
    void* r = ((void**)lbl_80285E88)[(u8)slot++];
    lbl_80367300 = slot;
    return r;
}

extern "C" void fn_80069F04(void* node) {
    fn_80069F2C(-1, (u8*)node);
}
#pragma dont_inline off

static inline void drawLayers(s32 kind, ActorNode* node) {
    ActorMeshData* info;
    info = (ActorMeshData*)((u8*)fn_80060638(node));
    if (node->colour[3] == 0) {
        return;
    }
        switch (kind) {
        case 0:
            if (info->layerList[0] != 0) {
                fn_8006C2A4((u8*)node, 0);
            }
            break;
        case 1:
            if (info->layerList[1] != 0) {
                fn_8006C2A4((u8*)node, 1);
            }
            break;
        case 2:
            if (info->layerList[2] != 0) {
                fn_8006C2A4((u8*)node, 2);
            }
            if (node->emitters != 0) {
                fn_8014E7F8(node);
            }
            break;
        default:
            if (info->layerList[0] != 0) {
                fn_8006C2A4((u8*)node, 0);
            }
            if (info->layerList[1] != 0) {
                fn_8006C2A4((u8*)node, 1);
            }
            if (info->layerList[2] != 0) {
                fn_8006C2A4((u8*)node, 2);
            }
            if (node->emitters != 0) {
                fn_8014E7F8(node);
            }
            break;
        }
}

extern "C" void fn_80069F2C(s32 kind, u8* self) {
    u8* n1;
    u8* n2;
    u8* n3;
    ActorMeshData* info;
    n1 = ((ActorNode*)self)->afterimage;
    if (n1 == 0) {
        goto proc_self;
    }
    n2 = ((ActorNode*)n1)->afterimage;
    if (n2 == 0) {
        goto proc_n1;
    }
    n3 = ((ActorNode*)n2)->afterimage;
    if (n3 == 0) {
        goto proc_n2;
    }
    if (((void*)((ActorNode*)n3)->afterimage) != 0) {
        fn_80069F2C(kind, ((ActorNode*)n3)->afterimage);
    }
    info = (ActorMeshData*)fn_80060638(n3);
    if (((ActorNode*)n3)->colour[3] != 0) {
        switch (kind) {
        case 0:
            if ((u32)info->layerList[0] != 0) {
                fn_8006CAB0(n3);
            }
            break;
        case 1:
            if ((u32)info->layerList[1] != 0) {
                fn_8006CA8C(n3);
            }
            break;
        case 2:
            if ((u32)info->layerList[2] != 0) {
                fn_8006CA68(n3);
            }
            if (((u32)((ActorNode*)n3)->emitters) != 0) {
                fn_8014E7F8((ActorNode*)n3);
            }
            break;
        default:
            if ((u32)info->layerList[0] != 0) {
                fn_8006CAB0(n3);
            }
            if ((u32)info->layerList[1] != 0) {
                fn_8006CA8C(n3);
            }
            if ((u32)info->layerList[2] != 0) {
                fn_8006CA68(n3);
            }
            if (((u32)((ActorNode*)n3)->emitters) != 0) {
                fn_8014E7F8((ActorNode*)n3);
            }
            break;
        }
    }
proc_n2:
    drawLayers(kind, (ActorNode*)n2);
proc_n1:
    drawLayers(kind, (ActorNode*)n1);
proc_self:
    drawLayers(kind, (ActorNode*)self);
}
#pragma dont_inline on

#ifndef GX_CACHE_MAPPED
extern "C" void gxSetChanCtrlCached(s32 chan, s32 enable, s32 ambSrc, s32 matSrc,
                            s32 lightMask, s32 diffFn, s32 attnFn);
#endif
