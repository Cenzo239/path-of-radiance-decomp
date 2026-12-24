#pragma readonly_strings on
#pragma pool_strings on
#pragma force_active on
#include <dolphin/types.h>
#include "game/record/particle_blob.h"
#include "game/record/particle_key.h"
#include "game/record/mesh_material.h"
#include "game/record/particle_anim_index.h"
#include "game/record/particle_key_track.h"
#include "game/record/particle_emitter.h"
#include "game/record/particle.h"
#include "game/record/anim_clip.h"
#include "game/record/actor_mesh_data.h"
#include "game/record/particle_state.h"
#include "game/record/actor_node.h"
#include "game/record/particle_tex_def.h"
#include "game/record/particle_uv_tracks.h"
#include "game/record/particle_placement.h"
#include "game/record/particle_resource.h"
#include <dolphin/gxvert.h>
#include "game/model/track_key_index_at.h"
#include "game/render/gx_set_blend_mode_cached.h"
#include "game/render/gx_cache_counts.h"
#include "game/render/gx_cache_zmode.h"
#include "sdk/dolphin/gx/GXAttr_vtx.h"
#include "sdk/dolphin/gx/GXGeometry_begin.h"
#include "sdk/dolphin/gx/GXGeometry_tex_offsets.h"
#include "sdk/dolphin/gx/GXTexture_load.h"
#include "sdk/dolphin/mtx/mtx_concat.h"
#include "sdk/dolphin/mtx/mtx_identity.h"
#include "sdk/dolphin/mtx/mtx_rotrad.h"
#include "sdk/dolphin/mtx/mtx_scale.h"
#include "sdk/dolphin/mtx/mtx_trans.h"
#include "game/model/GActor.h"
#include "game/model/track_colour_sample.h"
#include "game/model/GAnim_track_sample.h"
#include "game/model/GCamera.h"
#include "game/render/gx_cache_channels.h"
#include "game/render/gx_cache_pipe.h"
#include "game/system/assert_fail.h"
#include "game/system/heap_slots.h"
#include "sdk/dolphin/gx/GXTransform_load_mtx.h"

struct PageLayout {
    u8 _00[0x1e];
      u16 recCount;
    u8 _20[0x14];
};

struct PageDesc {
    u8 _00[0x6];
      u16 pageCount;
      PageLayout pages[1];
};

struct PageWords {
    u32 w0;
    u32 w1;
    u32 w2;
};

struct PageRec {
    PageWords a;
    PageWords b;
    f32 f0;
    f32 f1;
    f32 f2;
    f32 f3;
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
};

typedef f32 Mtx34[12];

extern "C" void fn_8014EFB8(void*, void*, void*, void*, void*);
extern "C" void fn_801502EC(void*, void*, void*, void*);

extern "C" void fn_8006C100(f32*, f32*);
extern "C" void fn_8006C6F8(void*, s32);
extern "C" void fn_8006C748(void*, s32);
#ifndef GX_CACHE_MAPPED
extern "C" void gxSetTexCoordGenCached(s32, s32, s32, s32);
extern "C" void gxSetTevOpCached(s32, s32);
extern "C" void gxSetTevOrderCached(s32, s32, s32, s32);
extern "C" void gxSetChanCtrlCached(s32, s32, s32, s32, s32, s32, s32);
#endif
extern "C" void fn_8006ECCC(void*, void*, s32);
#include "game/alloc.h"
#include "game/render/gx_cache_us.h"
extern "C" void* MemAlloc(u32, char*, s32);
extern "C" void PSMTXCopy(void*, f32*);
extern "C" void PSMTXMultVec(f32*, f32*, f32*);
extern "C" void PSVECSubtract(void*, void*, f32*);
extern "C" void C_QUATMtx(void*, f32*);
extern "C" void GXSetLineWidth(s32, s32);
extern "C" void GXSetPointSize(s32, s32);
extern "C" void GXLoadTexMtxImm(f32*, s32, s32);
extern "C" f64 atan(f32);

extern const f32 lbl_8036A818;
extern const f32 lbl_8036A81C;
extern const f32 lbl_8036A820;
extern const f32 lbl_8036A838;
extern const f32 lbl_8036A83C;
extern const f32 lbl_8036A840;
extern const f32 lbl_8036A844;
extern const f32 lbl_8036A848;
extern const f32 lbl_8036A84C;

s16 lbl_802939F0[10] = { 0, 3, 6, 9, 12, 15, 18, 21, 24, 27 };

#pragma dont_inline off
struct EmitXform {
      u32 flags;
      u32 unk4;
      u32 unk8;
      s32 rotOrder;
      f32 posX;
      f32 posY;
      f32 posZ;
      f32 rotX;
      f32 rotY;
      f32 rotZ;
      f32 scaleX;
      f32 scaleY;
      f32 scaleZ;
};

static inline void streaksDraw(ParticleEmitter* rec, u8*& p) {
    f32 fade;
    s32 size;
    s32 n;
    const Particle* q;
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xb, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 0xb, 1, 5, 0);
    gxSetNumTexGensCached(0);
    gxSetNumTevStagesCached(1);
    gxSetTevOrderCached(0, 0xff, 0xff, 4);
    gxSetTevOpCached(0, 4);
    gxSetCullModeCached((void*)(0));
    fade = lbl_8036A81C * (f32)(s32)rec->scaleY;
    size = (s32)(lbl_8036A81C * (f32)(s32)rec->scaleX);
    if (size > 0x28) {
        size = 0x28;
    }
    GXSetLineWidth((s32)(lbl_8036A820 * (f32)(s32)size), 0);
    for (n = 0; n < rec->particleCount; n++) {
        q = (const Particle*)p;
        p += 0x2c;
        if (q->colour[0] == 0) {
            continue;
        }
        GXBegin(0xa8, 0, 2);
        GXPosition3f32(q->pos[0], q->pos[1], q->pos[2]);
        GXColor4u8(q->colour[1], q->colour[2], q->colour[3], q->colour[0]);
        GXPosition3f32(q->pos[0] - q->velocity[0] * q->scaleX,
                       q->pos[1] - q->velocity[1] * q->scaleX,
                       q->pos[2] - q->velocity[2] * q->scaleX);
        GXColor4u8(q->colour[1], q->colour[2], q->colour[3], (u8)(s32)((f32)(u32)q->colour[0] * fade));
    }
}

#pragma opt_loop_invariants off
extern "C" void fn_8014E864(EmitXform* self) {
    u8* ctx;
    u8* list;
    u8* p;
    u8* node;
    s32 off;
    f32* pos;
    ParticleState* state;
    u8* blob;
    u8* rec;
    void* pack;
    s32 i;
    Mtx34 model;
    Mtx34 rot2;
    Mtx34 rot1;
    Mtx34 rot0;
    Mtx34 moveM;
    Mtx34 scaleM;

    ctx = (u8*)fn_80060638(self);
    ((void*)fn_80060664(self));
    state = (ParticleState*)(((ActorNode*)self)->emitters);
    blob = state->blob;
    rec = blob + 8;
    pack = fn_8006060C(self);
    fn_8006C748(self, 2);
    pos = &self->posX;
    for (i = 0, off = 0; i < ((ParticleBlob*)blob)->emitterCount; off += 4, i++, rec += 0x34) {
        if ((self->flags & 0x400000) != 0 && (((ParticleEmitter*)rec)->flags & 0x800) == 0) {
            continue;
        }
        node = ((ActorMeshData*)ctx)->materials + (((ParticleEmitter*)rec)->uvTrack << 5);
        list = *(u8**)(((u8*)state->arrays) + off);
        gxSetNumChansCached(1);
        gxSetChanCtrlCached(0, 0, 0, 1, 0, 0, 2);
        gxSetChanCtrlCached(2, 0, 1, 1, 0, 0, 2);
        gxSetBlendModeCached(1, 4, 5, 0);
        if ((((ParticleEmitter*)rec)->flags & 0x1000) != 0) {
            gxSetBlendModeCached(1, 4, 1, 0);
        }
        if ((((ParticleEmitter*)rec)->flags & 0x2000) != 0) {
            gxSetBlendModeCached(3, 0, 0, 0);
        }
        if ((((ParticleEmitter*)rec)->flags & 0x4000) != 0) {
            gxSetZModeCached(0, 3, 0);
        }
        if ((((ParticleEmitter*)rec)->flags & 0x8000) != 0) {
            gxSetChanCtrlCached(0, 1, 0, 1, 1, 0, 2);
        }
        switch (self->rotOrder) {
        case 1:
            PSMTXRotRad(rot0, 0x58, lbl_8036A818 * self->rotX);
            PSMTXRotRad(rot1, 0x59, lbl_8036A818 * self->rotY);
            PSMTXRotRad(rot2, 0x5a, lbl_8036A818 * self->rotZ);
            break;
        case 2:
            PSMTXRotRad(rot0, 0x59, lbl_8036A818 * self->rotY);
            PSMTXRotRad(rot1, 0x5a, lbl_8036A818 * self->rotZ);
            PSMTXRotRad(rot2, 0x58, lbl_8036A818 * self->rotX);
            break;
        case 3:
            PSMTXRotRad(rot0, 0x5a, lbl_8036A818 * self->rotZ);
            PSMTXRotRad(rot1, 0x58, lbl_8036A818 * self->rotX);
            PSMTXRotRad(rot2, 0x59, lbl_8036A818 * self->rotY);
            break;
        case 4:
            PSMTXRotRad(rot0, 0x58, lbl_8036A818 * self->rotX);
            PSMTXRotRad(rot1, 0x5a, lbl_8036A818 * self->rotZ);
            PSMTXRotRad(rot2, 0x59, lbl_8036A818 * self->rotY);
            break;
        case 5:
            PSMTXRotRad(rot0, 0x59, lbl_8036A818 * self->rotY);
            PSMTXRotRad(rot1, 0x58, lbl_8036A818 * self->rotX);
            PSMTXRotRad(rot2, 0x5a, lbl_8036A818 * self->rotZ);
            break;
        case 6:
            PSMTXRotRad(rot0, 0x5a, lbl_8036A818 * self->rotZ);
            PSMTXRotRad(rot1, 0x59, lbl_8036A818 * self->rotY);
            PSMTXRotRad(rot2, 0x58, lbl_8036A818 * self->rotX);
            break;
        case 8:
            PSMTXScale(scaleM, self->scaleX, self->scaleY,
                        self->scaleZ);
            PSMTXTrans(moveM, self->posX, self->posY,
                        self->posZ);

            C_QUATMtx(pos, rot0);
            PSMTXConcat(rot0, scaleM, model);
            PSMTXConcat(rot0, model, model);
            PSMTXConcat(moveM, model, model);
            goto composed;
        case 7:
            PSMTXCopy(pos, model);
            goto composed;
        default:

            fn_8006DA64((void*)"GUtil.h", (void*)(0xb8), (void*)"GPoseGetMtx():\x88\xd9\x8f\xed\x82\xc8\x83\x5e\x83\x43\x83\x76\x82\xc5\x82\xb7");
            break;
        }
        PSMTXScale(scaleM, self->scaleX, self->scaleY,
                    self->scaleZ);
        PSMTXTrans(moveM, self->posX, self->posY,
                    self->posZ);
        PSMTXConcat(rot0, scaleM, model);
        PSMTXConcat(rot1, model, model);
        PSMTXConcat(rot2, model, model);
        PSMTXConcat(moveM, model, model);
    composed:
        PSMTXConcat(((f32*)fn_80067FDC()), model, model);
        GXLoadPosMtxImm(model, (void*)(0));
        gxSetCurrentMtxCached((void*)(0));
        switch (((ParticleEmitter*)rec)->flags & 7) {
        case 1:
            fn_801502EC(rec, list, node, pack);
            break;
        case 2:
            p = list;
            streaksDraw((ParticleEmitter*)rec, p);
            break;
        case 4:
            fn_8014EFB8(self, rec, list, node, pack);
            break;
        }
    }
    gxSetZModeCached(1, 3, 0);
    gxSetBlendModeCached(1, 4, 5, 7);
    fn_8006C6F8(self, 2);
}
#pragma opt_loop_invariants reset

struct Point3 {
    u32 x;
    u32 y;
    u32 z;
};

static inline void loadParticleTexMatrix(void*& tracks, void* ctx, ParticleEmitter* sys, void* def, Particle* p) {
    f32 spinDeg;
    f32 offU;
    f32 offV;
    f32 sclU;
    f32 sclV;
    f32 age;
    Mtx34 scale;
    Mtx34 spin;
    Mtx34 work;
    Mtx34 tex;

    tracks = ((AnimClip*)ctx)->tracks;
    spinDeg = ((ParticleTexDef*)def)->spin;
    offU = ((ParticleTexDef*)def)->offU;
    offV = ((ParticleTexDef*)def)->offV;
    sclU = ((ParticleTexDef*)def)->scaleU;
    sclV = ((ParticleTexDef*)def)->scaleV;
    if (tracks != 0) {
        age = (f32)(s32)((AnimClip*)ctx)->endFrame * p->age;
        if (((ParticleUvTracks*)tracks)->rotate != 0) {
            spinDeg = fn_80064164(ctx, sys->uvTrack, age);
        }
        if (((ParticleUvTracks*)tracks)->transU != 0) {
            offU = fn_8006469C(ctx, sys->uvTrack, age);
        }
        if (((ParticleUvTracks*)tracks)->transV != 0) {
            offV = fn_80064400(ctx, sys->uvTrack, age);
        }
        if (((ParticleUvTracks*)tracks)->scaleU != 0) {
            sclU = fn_80063EC8(ctx, sys->uvTrack, age);
        }
        if (((ParticleUvTracks*)tracks)->scaleV != 0) {
            sclV = fn_80063C2C(ctx, sys->uvTrack, age);
        }
    }
    PSMTXIdentity(tex);
    if (lbl_8036A838 != spinDeg) {

        PSMTXTrans(work, lbl_8036A83C, lbl_8036A83C, lbl_8036A838);
        PSMTXRotRad(spin, 0x7a, lbl_8036A818 * -spinDeg);
        PSMTXConcat(spin, work, spin);
        PSMTXTrans(work, lbl_8036A840, lbl_8036A840, lbl_8036A838);
        PSMTXConcat(work, spin, tex);
    }
    if (lbl_8036A844 != sclU || lbl_8036A844 != sclV) {

        PSMTXTrans(work, lbl_8036A838, lbl_8036A848, lbl_8036A838);
        PSMTXScale(scale, sclU, sclV, lbl_8036A844);
        PSMTXConcat(scale, work, scale);
        PSMTXTrans(work, lbl_8036A838, lbl_8036A844, lbl_8036A838);
        PSMTXConcat(work, scale, scale);
        PSMTXConcat(scale, tex, tex);
    }
    if (lbl_8036A838 != offU || lbl_8036A838 != offV) {
        PSMTXTrans(work, offU, -offV, 0.0f);
        PSMTXConcat(work, tex, tex);
    }
    GXLoadTexMtxImm(tex, 0x1e, 1);
}

static inline void GXColor4u8Const(const u8 r, const u8 g, const u8 b, const u8 a) {
    GXWGFifo.u8 = r;
    GXWGFifo.u8 = g;
    GXWGFifo.u8 = b;
    GXWGFifo.u8 = a;
}

static inline void emitParticleQuad(f32 cx, f32 cy, f32 cz, f32 halfW, f32 halfH, Particle* p) {
    f32 top;
    f32 left;
    f32 right;
    f32 bottom;

    GXBegin(0x80, 0, 4);
    left = cx - halfW;
    bottom = cy - halfH;
    right = cx + halfW;
    top = cy + halfH;

    GXPosition3f32(left, bottom, cz);
    GXColor4u8Const(p->colour[1], p->colour[2], p->colour[3], p->colour[0]);
    GXTexCoord2f32(lbl_8036A838, lbl_8036A838);

    GXPosition3f32(right, bottom, cz);
    GXColor4u8Const(p->colour[1], p->colour[2], p->colour[3], p->colour[0]);
    GXTexCoord2f32(lbl_8036A844, lbl_8036A838);

    GXPosition3f32(right, top, cz);
    GXColor4u8Const(p->colour[1], p->colour[2], p->colour[3], p->colour[0]);
    GXTexCoord2f32(lbl_8036A844, lbl_8036A844);

    GXPosition3f32(left, top, cz);
    GXColor4u8Const(p->colour[1], p->colour[2], p->colour[3], p->colour[0]);
    GXTexCoord2f32(lbl_8036A838, lbl_8036A844);
}

static inline s32 loadParticleGroupYawed(f32* model, f32* view, f32* yaw, ParticleEmitter* sys, u8* p, s32 i) {
    Mtx34 world;
    Mtx34 place;
    s16* slots = (s16*)lbl_802939F0;
    u8* q = p;
    s32 count = 0;
    s32 n = 0;

    while (n + i < sys->particleCount && n < 10) {
        if (((Particle*)q)->colour[0] != 0 && lbl_8036A838 != ((Particle*)q)->age) {
            struct Point3 pos = *(struct Point3*)q;
            PSMTXMultVec(yaw, (f32*)&pos, (f32*)&pos);
            PSMTXTrans(place, *(f32*)&pos.x, *(f32*)&pos.y, *(f32*)&pos.z);
            PSMTXConcat(model, place, world);
            PSMTXTrans(place, world[3], world[7], world[11]);
            PSMTXConcat(place, view, world);
            PSMTXConcat(((f32*)fn_80067FDC()), world, world);
            if (lbl_8036A838 != ((Particle*)q)->roll) {
                PSMTXRotRad(place, 0x7a, lbl_8036A818 * ((Particle*)q)->roll);
                PSMTXConcat(world, place, world);
            }
            GXLoadPosMtxImm(world, (void*)(*slots));
            slots++;
            count++;
        }
        n++;
        q += 0x2c;
    }
    return count;
}

static inline s32 loadParticleGroup(f32* model, f32* view, ParticleEmitter* sys, u8* p, s32 i) {
    Mtx34 world;
    Mtx34 place;
    u8* q = p;
    s32 count = 0;
    s32 n = 0;
    s16* slots = (s16*)lbl_802939F0;

    while (n + i < sys->particleCount && n < 10) {
        if (((Particle*)q)->colour[0] != 0 && lbl_8036A838 != ((Particle*)q)->age) {
            struct Point3 pos = *(struct Point3*)q;
            PSMTXTrans(place, *(f32*)&pos.x, *(f32*)&pos.y, *(f32*)&pos.z);
            PSMTXConcat(model, place, world);
            PSMTXTrans(place, world[3], world[7], world[11]);
            PSMTXConcat(place, view, world);
            PSMTXConcat(((f32*)fn_80067FDC()), world, world);
            if (lbl_8036A838 != ((Particle*)q)->roll) {
                PSMTXRotRad(place, 0x7a, lbl_8036A818 * ((Particle*)q)->roll);
                PSMTXConcat(world, place, world);
            }
            GXLoadPosMtxImm(world, (void*)(*slots));
            slots++;
            count++;
        }
        n++;
        q += 0x2c;
    }
    return count;
}

#pragma push
#pragma opt_common_subs off
extern "C" void fn_8014EFB8(void* emit, void* sys, void* list, void* owner, void* pack) {
    AnimClip* ctx;
    void* tracks;
    ParticleTexDef* def;
    u8 animated;
    s32 groupLeft;
    s32 hasTrack;
    s32 matIdx;
    s32 i;
    u8* p;
    f32 yawDeg;
    struct Point3 at;
    u8 tex[32];
    Mtx34 world;
    Mtx34 model;
    Mtx34 view;
    Mtx34 place;
    Mtx34 fixup;
    Mtx34 yawM;
    Mtx34 rot2;
    Mtx34 rot1;
    Mtx34 rot0;
    Mtx34 moveM;
    Mtx34 scaleM;

    if (((u32)((ParticleResource*)owner)->texDef) == 0) {
        return;
    }
    ctx = (AnimClip*)fn_80060664(emit);
    def = (ParticleTexDef*)((ParticleResource*)owner)->texDef;
    animated = 0;
    gxSetCullModeCached((void*)(0));
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xb, 1);
    GXSetVtxDesc(0xd, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 0xb, 1, 5, 0);
    GXSetVtxAttrFmt(0, 0xd, 1, 4, 0);
    fn_8006ECCC(pack, tex, def->texIndex);
    GXLoadTexObj(tex, 0);
    gxSetNumTexGensCached(1);
    gxSetNumTevStagesCached(1);
    gxSetTevOrderCached(0, 0, 0, 4);
    gxSetTevOpCached(0, 0);

    if (ctx == 0) {
        hasTrack = 0;
    } else if (ctx->tracks == 0) {
        hasTrack = 0;
    } else if (((ParticleUvTracks*)ctx->tracks)->rotate != 0) {
        hasTrack = 1;
    } else if (((ParticleUvTracks*)ctx->tracks)->transU != 0) {
        hasTrack = 1;
    } else if (((ParticleUvTracks*)ctx->tracks)->transV != 0) {
        hasTrack = 1;
    } else if (((ParticleUvTracks*)ctx->tracks)->scaleU != 0) {
        hasTrack = 1;
    } else if (((ParticleUvTracks*)ctx->tracks)->scaleV != 0) {
        hasTrack = 1;
    } else {
        hasTrack = 0;
    }
    if ((u8)hasTrack != 0) {
        goto animate;
    }
    if ((def->flags & 1) != 0) {
        gxSetTexCoordGenCached(0, 1, 4, 0x3c);
    } else {
    animate:
        animated = 1;
        gxSetTexCoordGenCached(0, 1, 4, 0x1e);
    }

    p = (u8*)list;
    groupLeft = 0;
    matIdx = 0;
    switch (((ParticlePlacement*)emit)->rotationOrder) {
    case 1:
        PSMTXRotRad(rot0, 0x58, lbl_8036A818 * ((ParticlePlacement*)emit)->rotX);
        PSMTXRotRad(rot1, 0x59, lbl_8036A818 * ((ParticlePlacement*)emit)->rotY);
        PSMTXRotRad(rot2, 0x5a, lbl_8036A818 * ((ParticlePlacement*)emit)->rotZ);
        break;
    case 2:
        PSMTXRotRad(rot0, 0x59, lbl_8036A818 * ((ParticlePlacement*)emit)->rotY);
        PSMTXRotRad(rot1, 0x5a, lbl_8036A818 * ((ParticlePlacement*)emit)->rotZ);
        PSMTXRotRad(rot2, 0x58, lbl_8036A818 * ((ParticlePlacement*)emit)->rotX);
        break;
    case 3:
        PSMTXRotRad(rot0, 0x5a, lbl_8036A818 * ((ParticlePlacement*)emit)->rotZ);
        PSMTXRotRad(rot1, 0x58, lbl_8036A818 * ((ParticlePlacement*)emit)->rotX);
        PSMTXRotRad(rot2, 0x59, lbl_8036A818 * ((ParticlePlacement*)emit)->rotY);
        break;
    case 4:
        PSMTXRotRad(rot0, 0x58, lbl_8036A818 * ((ParticlePlacement*)emit)->rotX);
        PSMTXRotRad(rot1, 0x5a, lbl_8036A818 * ((ParticlePlacement*)emit)->rotZ);
        PSMTXRotRad(rot2, 0x59, lbl_8036A818 * ((ParticlePlacement*)emit)->rotY);
        break;
    case 5:
        PSMTXRotRad(rot0, 0x59, lbl_8036A818 * ((ParticlePlacement*)emit)->rotY);
        PSMTXRotRad(rot1, 0x58, lbl_8036A818 * ((ParticlePlacement*)emit)->rotX);
        PSMTXRotRad(rot2, 0x5a, lbl_8036A818 * ((ParticlePlacement*)emit)->rotZ);
        break;
    case 6:
        PSMTXRotRad(rot0, 0x5a, lbl_8036A818 * ((ParticlePlacement*)emit)->rotZ);
        PSMTXRotRad(rot1, 0x59, lbl_8036A818 * ((ParticlePlacement*)emit)->rotY);
        PSMTXRotRad(rot2, 0x58, lbl_8036A818 * ((ParticlePlacement*)emit)->rotX);
        break;
    case 8:

        PSMTXScale(scaleM, ((ParticlePlacement*)emit)->scaleX, ((ParticlePlacement*)emit)->scaleY,
                    ((ParticlePlacement*)emit)->scaleZ);
        PSMTXTrans(moveM, ((ParticlePlacement*)emit)->moveX, ((ParticlePlacement*)emit)->moveY,
                    ((ParticlePlacement*)emit)->moveZ);
        C_QUATMtx((void*)((u32)emit + 0x10), rot0);
        PSMTXConcat(rot0, scaleM, model);
        PSMTXConcat(rot0, model, model);
        PSMTXConcat(moveM, model, model);
        goto composed;
    case 7:
        PSMTXCopy((u8*)&((ParticlePlacement*)emit)->moveX, model);
        goto composed;
    default:

        fn_8006DA64((void*)"GUtil.h", (void*)(0xb8), (void*)"GPoseGetMtx():\x88\xd9\x8f\xed\x82\xc8\x83\x5e\x83\x43\x83\x76\x82\xc5\x82\xb7");
        break;
    }
    PSMTXScale(scaleM, ((ParticlePlacement*)emit)->scaleX, ((ParticlePlacement*)emit)->scaleY,
                ((ParticlePlacement*)emit)->scaleZ);
    PSMTXTrans(moveM, ((ParticlePlacement*)emit)->moveX, ((ParticlePlacement*)emit)->moveY,
                ((ParticlePlacement*)emit)->moveZ);
    PSMTXConcat(rot0, scaleM, model);
    PSMTXConcat(rot1, model, model);
    PSMTXConcat(rot2, model, model);
    PSMTXConcat(moveM, model, model);

composed:
    PSMTXTranspose(((f32*)fn_80067FDC()), view);
    fn_8006C100(model, fixup);
    PSMTXConcat(view, fixup, view);

    switch (((ParticleEmitter*)sys)->flags & 0x600) {
    case 0x600:

        PSMTXTrans(place, model[3], model[7], model[11]);
        PSMTXConcat(place, view, world);
        PSMTXConcat(((f32*)fn_80067FDC()), world, world);
        GXLoadPosMtxImm(world, (void*)(0));
        for (i = 0; i < ((ParticleEmitter*)sys)->particleCount; i++, p += 0x2c) {
            if (((Particle*)p)->colour[0] == 0) {
                continue;
            }
            if (lbl_8036A838 == ((Particle*)p)->age) {
                continue;
            }
            if (animated != 0) {
                loadParticleTexMatrix(tracks, ctx, (ParticleEmitter*)sys, def, (Particle*)p);
            }
            emitParticleQuad(((Particle*)p)->pos[0], ((Particle*)p)->pos[1], ((Particle*)p)->pos[2], ((Particle*)p)->scaleX * lbl_8036A840, ((Particle*)p)->scaleY * lbl_8036A840, (Particle*)p);
        }
        break;

    case 0x400:

        {
            u8* camera = (u8*)fn_80068548();

            PSVECSubtract(camera + 0xe0, camera + 0xd4, (f32*)&at);
        }
        PSMTXTranspose(model, world);
        PSMTXMultVec(world, (f32*)&at, (f32*)&at);
        yawDeg = lbl_8036A838;
        if (lbl_8036A838 != *(f32*)&at.x) {
            yawDeg = (f32)atan(*(f32*)&at.z / *(f32*)&at.x);
            if (*(f32*)&at.x < lbl_8036A838) {
                yawDeg = lbl_8036A84C - yawDeg;
            } else {
                yawDeg = -yawDeg - lbl_8036A84C;
            }
        }
        PSMTXRotRad(yawM, 0x59, yawDeg);
        for (s32 i = 0; i < ((ParticleEmitter*)sys)->particleCount; i++, p += 0x2c) {
            if (((Particle*)p)->colour[0] == 0) {
                continue;
            }
            if (lbl_8036A838 == ((Particle*)p)->age) {
                continue;
            }
            if (groupLeft == 0) {

                groupLeft = loadParticleGroupYawed(model, view, yawM, (ParticleEmitter*)sys, p, i);
                matIdx = 0;
            }
            if (animated != 0) {
                loadParticleTexMatrix(tracks, ctx, (ParticleEmitter*)sys, def, (Particle*)p);
            }
            gxSetCurrentMtxCached((void*)(((s16*)lbl_802939F0)[matIdx]));
            emitParticleQuad(lbl_8036A838, lbl_8036A838, lbl_8036A838, ((Particle*)p)->scaleX * lbl_8036A840, ((Particle*)p)->scaleY * lbl_8036A840, (Particle*)p);
            groupLeft--;
            matIdx++;
        }
        break;

    default:

        for (s32 i = 0; i < ((ParticleEmitter*)sys)->particleCount; i++, p += 0x2c) {
            if (((Particle*)p)->colour[0] == 0) {
                continue;
            }
            if (lbl_8036A838 == ((Particle*)p)->age) {
                continue;
            }
            if (groupLeft == 0) {
                groupLeft = loadParticleGroup(model, view, (ParticleEmitter*)sys, p, i);
                matIdx = 0;
            }
            gxSetCurrentMtxCached((void*)(((s16*)lbl_802939F0)[matIdx]));
            if (animated != 0) {
                loadParticleTexMatrix(tracks, ctx, (ParticleEmitter*)sys, def, (Particle*)p);
            }
            emitParticleQuad(lbl_8036A838, lbl_8036A838, lbl_8036A838, ((Particle*)p)->scaleX * lbl_8036A840, ((Particle*)p)->scaleY * lbl_8036A840, (Particle*)p);
            groupLeft--;
            matIdx++;
        }
        break;
    }
}
extern "C" void fn_8014E864(EmitXform* self);

#pragma opt_common_subs off
extern "C" void fn_801502EC(void* sys, void* list, void* owner, void* pack) {
    u8 tex[32];
    u8* p;

    gxSetCullModeCached((void*)(0));
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xb, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 0xb, 1, 5, 0);
    p = (u8*)list;
    if (((ParticleResource*)owner)->hasArt != 0) {
        GXSetVtxDesc(0xd, 1);
        GXSetVtxAttrFmt(0, 0xd, 1, 4, 0);
        fn_8006ECCC(pack, tex, ((ParticleResource*)owner)->texDef->texIndex);
        GXLoadTexObj(tex, 0);
        gxSetNumTexGensCached(1);
        gxSetNumTevStagesCached(1);
        gxSetTexCoordGenCached(0, 1, 4, 0x3c);
        gxSetTevOrderCached(0, 0, 0, 4);
        gxSetTevOpCached(0, 0);
        GXEnableTexOffsets(0, 0, 1);
        s32 i;
        for (i = 0; i < ((ParticleEmitter*)sys)->particleCount; i++) {
            u8* q = p;
            p += 0x2c;
            if (((Particle*)q)->colour[0] != 0) {
                GXSetPointSize((s32)(lbl_8036A820 * ((Particle*)q)->scaleX), 5);
                GXBegin(0xb8, 0, 1);
                GXPosition3f32(((Particle*)q)->pos[0], ((Particle*)q)->pos[1], ((Particle*)q)->pos[2]);
                GXColor4u8Const(((Particle*)q)->colour[1], ((Particle*)q)->colour[2], ((Particle*)q)->colour[3], ((Particle*)q)->colour[0]);
                GXTexCoord2f32(lbl_8036A838, lbl_8036A838);
            }
        }
    } else {
        gxSetNumTexGensCached(0);
        gxSetNumTevStagesCached(1);
        gxSetTevOrderCached(0, 0xff, 0xff, 4);
        gxSetTevOpCached(0, 4);
        s32 i;
        for (i = 0; i < ((ParticleEmitter*)sys)->particleCount; i++) {
            u8* q = p;
            p += 0x2c;
            if (((Particle*)q)->colour[0] != 0) {
                GXSetPointSize((s32)(lbl_8036A820 * ((Particle*)q)->scaleX), 5);
                GXBegin(0xb8, 0, 1);
                GXPosition3f32(((Particle*)q)->pos[0], ((Particle*)q)->pos[1], ((Particle*)q)->pos[2]);
                GXColor4u8Const(((Particle*)q)->colour[1], ((Particle*)q)->colour[2], ((Particle*)q)->colour[3], ((Particle*)q)->colour[0]);
            }
        }
    }
}
#pragma opt_common_subs reset

extern "C" void fn_801505A8(void* srcNode, void* dstNode) {
    u8* src = ((ActorNode*)srcNode)->emitters;
    u8* dst = ((ActorNode*)dstNode)->emitters;
    if (src == 0 || dst == 0) {
        return;
    }
    PageDesc* desc = (PageDesc*)((ParticleState*)src)->blob;
    PageLayout* page = desc->pages;
    for (s32 i = 0; i < desc->pageCount; i++, page++) {
        for (s32 j = 0; j < page->recCount; j++) {
            ((PageRec*)((u8**)(u8*)((ParticleState*)dst)->arrays)[i])[j] = ((PageRec*)((u8**)(u8*)((ParticleState*)src)->arrays)[i])[j];
        }
    }
}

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

static inline void OSSetGQR5(register u32 format) {
    asm { mtspr GQR5, format }
}

static inline s16 OSf32tos16(register f32 value) {
    register s16 out;
    register s16* at = &out;
    asm { psq_st value, 0(at), 1, 5 }
    return out;
}

static inline f32 OSs16tof32(register const s16* at) {
    register f32 out;
    asm { psq_l out, 0(at), 1, 5 }
    return out;
}

static inline void setGQR5(u32 type, u32 scale) {
    u32 format = (scale << 8) | type;
    OSSetGQR5(format | (format << 16));
}

static inline void effectParticlesReseed(ActorNode* self) {
    AnimClip* ctx;
    ParticleKey* key;
    Particle* p;
    ParticleState* state;
    u8* blob;
    u8* rec;
    s32 emitter;
    s32 i;
    f32 scale;
    f32 zero;
    f32 minus;
    f32 one;

    ctx = (AnimClip*)fn_80060664(self);
    if (ctx == 0) {
        return;
    }
    state = (ParticleState*)(self->emitters);
    if (state == 0) {
        return;
    }
    state->time = (f32)(s32)ctx->startFrame;
    scale = 0.015625f;
    zero = 0.0f;
    minus = -1.0f;
    one = 1.0f;
    blob = state->blob;
    rec = blob + 8;
    for (emitter = 0; emitter < ((ParticleBlob*)blob)->emitterCount; emitter++, rec += 0x34) {
        for (i = 0; i < ((ParticleEmitter*)rec)->particleCount; i++) {
            p = (Particle*)(state->arrays[emitter] + i * 0x2c);
            key = (ParticleKey*)(((ParticleEmitter*)rec)->keys + i * 0xc);
            p->pos[0] = scale * (f32)(s32)key->x;
            p->pos[1] = scale * (f32)(s32)key->y;
            p->pos[2] = scale * (f32)(s32)key->z;
            p->velocity[0] = zero;
            p->velocity[1] = zero;
            p->velocity[2] = zero;
            p->age = minus;
            p->scaleX = one;
            p->scaleY = one;
            p->colour[0] = 0;
        }
    }
}

static inline f32 emitterScale(u8* rec, s32 mode, s32 own) {
    f32 s;
    switch (mode) {
    case 1:
        s = 0.015625f * (f32)(s32)((ParticleEmitter*)rec)->scaleA;
        break;
    case 2:
        s = 0.015625f * (f32)(s32)((ParticleEmitter*)rec)->scaleB;
        break;
    case 4:
        s = 0.015625f * (f32)(s32)*(s16*)(rec + own);
        break;
    default:
        s = 1.0f;
        break;
    }
    return s;
}

extern "C" void fn_801506AC(ActorNode* actor) {
    u8* ctx;
    u8* anim;
    ParticleState* state;
    u8* rec;
    s32 seen;
    s32 emitter;
    s32 n;
    u8* index;
    Particle* p;
    u8* track;
    s32 j;
    s16* keys;
    u8* end;
    u8* at;
    s16 now;
    ParticleKey* key;
    u16 count;
    s32 i;
    f32 t;
    f32 dt;
    f32 scale;
    f32 born;
    f32 dies;
    f32 life;
    f32 v;
    f32 v0;
    f32 v1;
    f32 t0;
    f32 t1;
    u8* blob;

    OSInitFastCast();
    state = (ParticleState*)actor->emitters;
    ctx = (u8*)fn_80060638(actor);
    anim = (u8*)fn_80060664(actor);
    if (state == 0) {
        return;
    }
    t = fn_80060468(actor);
    now = OSf32tos16(t);
    dt = t - state->time;
    state->time = t;

    if (dt < 0.0f) {

        effectParticlesReseed(actor);
        return;
    }

    scale = 0.015625f;
    blob = state->blob;
    rec = blob + 8;
    seen = 0;
    for (emitter = 0; emitter < ((ParticleBlob*)blob)->emitterCount; emitter++, rec += 0x34) {
        MeshMaterial* pal;
        u8 tint[4];
        s32 mode;
        f32 scaleX;
        f32 scaleY;
        f32 spin;

        pal = (MeshMaterial*)(((ActorMeshData*)ctx)->materials + (((ParticleEmitter*)rec)->uvTrack << 5));
        index = ((ParticleEmitter*)rec)->index;
        tint[0] = pal->colour[0];
        tint[1] = pal->colour[1];
        tint[2] = pal->colour[2];
        tint[3] = pal->colour[3];
        fn_80064938(anim, ((ParticleEmitter*)rec)->uvTrack, tint, t);
        fn_80064BBC(anim, ((ParticleEmitter*)rec)->uvTrack, tint, t);
        if (actor->colour[0] < 0x80) {
            tint[0] = (actor->colour[0] * tint[0]) >> 7;
        }
        if (actor->colour[1] < 0x80) {
            tint[1] = (actor->colour[1] * tint[1]) >> 7;
        }
        if (actor->colour[2] < 0x80) {
            tint[2] = (actor->colour[2] * tint[2]) >> 7;
        }
        tint[3] = (tint[3] * actor->colour[3]) / 255;

        mode = ((ParticleEmitter*)rec)->flags & 7;
        scaleX = emitterScale(rec, mode, 0x16);
        scaleY = emitterScale(rec, mode, 0x18);
        spin = scale * (f32)(s32)((ParticleEmitter*)rec)->spin;

        for (n = 0; n < ((ParticleEmitter*)rec)->particleCount; n++, index += 8) {
            if (((ParticleAnimIndex*)index)->number != seen++) {

                fn_8006DA64((void*)"GParticle.cpp", (void*)(0x145), (void*)"\x83\x70\x81\x5b\x83\x65\x83\x42\x83\x4e\x83\x8b\x83\x41\x83\x6a\x83\x81\x83\x43\x83\x93\x83\x66\x83\x62\x83\x4e\x83\x58\x82\xaa\x88\xd9\x8f\xed\x82\xc5\x82\xb7");
            }
            OSSetGQR5(0x00070007);
            p = (Particle*)((state->arrays)[emitter] + n * 0x2c);
            key = (ParticleKey*)(((ParticleEmitter*)rec)->keys + n * 0xc);
            born = OSs16tof32(&key->born);
            dies = OSs16tof32(&key->dies);
            if (t < born || t > dies) {

                p->age = 0.0f;
                p->colour[0] = 0;
                OSSetGQR5(0x06070607);
                p->pos[0] = OSs16tof32(&key->x);
                p->pos[1] = OSs16tof32(&key->y);
                p->pos[2] = OSs16tof32(&key->z);
                continue;
            }
            life = (t - born) / (dies - born);
            p->scaleX = scaleX;
            p->scaleY = scaleY;
            p->age = life;
            p->colour[0] = (u8)(s32)((1.0f - p->age) * (f32)(u32)tint[3]);
            p->colour[1] = tint[0];
            p->colour[2] = tint[1];
            p->colour[3] = tint[2];
            p->velocity[0] = 0.0f;
            p->velocity[1] = 0.0f;
            p->velocity[2] = 0.0f;
            p->roll = spin;

            track = ((ParticleEmitter*)rec)->tracks + ((ParticleAnimIndex*)index)->firstTrack * 0xc;
            for (j = 0; j < ((ParticleAnimIndex*)index)->trackCount; j++, track += 0xc) {

                keys = (s16*)(((ParticleEmitter*)rec)->keyFrames + (((ParticleKeyTrack*)track)->start << 2));
                setGQR5(7, ((ParticleKeyTrack*)track)->exponent);
                count = ((ParticleKeyTrack*)track)->count;
                end = (u8*)keys + ((u32)count << 2);
                if (now >= *(s16*)(end - 0x4)) {
                    v = OSs16tof32((s16*)(end - 0x2));
                } else if (now < keys[0]) {
                    v = OSs16tof32(keys + 1);
                } else {
                    i = fn_80064F24(keys, now, count);
                    at = (u8*)keys + (i << 2);
                    v0 = OSs16tof32((s16*)(at + 0x2));
                    v1 = OSs16tof32((s16*)(at + 0x6));
                    OSSetGQR5(0x00070007);
                    t0 = OSs16tof32((s16*)(at + 0x0));
                    t1 = OSs16tof32((s16*)(at + 0x4));
                    v = v0 + (v1 - v0) * ((f32)(s32)now - t0) / (t1 - t0);
                }
                switch (((ParticleKeyTrack*)track)->channel) {
                case 0:
                    p->velocity[0] = v;
                    break;
                case 1:
                    p->velocity[1] = v;
                    break;
                case 2:
                    p->velocity[2] = v;
                    break;
                case 3:
                    p->scaleX = v;
                    p->scaleY = v;
                    break;
                case 8:
                    p->scaleX = v;
                    break;
                case 9:
                    p->scaleY = v;
                    break;
                case 4:
                    p->colour[0] = (u8)(s32)(v * (f32)(u32)tint[3]);
                    break;
                case 5:
                    p->colour[1] = (u8)(s32)(v * (f32)(u32)tint[0]);
                    break;
                case 6:
                    p->colour[2] = (u8)(s32)(v * (f32)(u32)tint[1]);
                    break;
                case 7:
                    p->colour[3] = (u8)(s32)(v * (f32)(u32)tint[2]);
                    break;
                case 10:
                    p->roll = v;
                    break;
                }
            }
            p->pos[0] = p->velocity[0] * dt + p->pos[0];
            p->pos[1] = p->velocity[1] * dt + p->pos[1];
            p->pos[2] = p->velocity[2] * dt + p->pos[2];
        }
    }
}

static inline void particleArrayRelease(ParticleState* blk, s32 i) {
    fn_800C4588((u8*)(((void**)blk->arrays)[i]));
    ((void**)blk->arrays)[i] = 0;
    ((void**)blk->arrays)[i] = 0;
}

extern "C" void fn_80150F38(void* node) {
    ActorNode* self;
    ParticleState* blk;
    u8* desc;
    s32 i;
    self = (ActorNode*)node;
    blk = (ParticleState*)self->emitters;
    if (blk == 0) {
        return;
    }
    desc = blk->blob;
    if (((void*)blk->arrays) != 0) {
        for (i = 0; i < ((ParticleBlob*)desc)->emitterCount; i++) {
            particleArrayRelease(blk, i);
        }
        fn_800C4588((u8*)(((void*)blk->arrays)));
        blk->arrays = 0;
        blk->arrays = 0;
    }
    fn_800C4588((u8*)self->emitters);
    self->emitters = 0;
    self->emitters = 0;
    self->emitters = 0;
}

#pragma opt_loop_invariants off
#pragma opt_common_subs off
extern "C" void fn_80150FEC(ActorNode* actor) {
    u8* ctx;
    u8* blob;
    s32 i;
    u8* rec;
    u8* state;
    u8* emitter;
    s32 n;

    ctx = (u8*)fn_80060664(actor);
    if (ctx == 0) {
        return;
    }
    if (*(u32*)ctx == 0) {
        return;
    }
    blob = *(u8**)(*(u8**)ctx + 0x20);
    if (blob == 0) {
        return;
    }
    if (((ParticleBlob*)blob)->magic != 0x12345678) {
        return;
    }
    if ((((ParticleBlob*)blob)->flags & 1) == 0) {
        rec = blob + 8;
        for (i = 0; i < ((ParticleBlob*)blob)->emitterCount; i++, rec += 0x34) {
            if (*(u32*)rec != 0) {
                *(u32*)rec = *(u32*)rec + (u32)ctx;
            }
            if ((u32)((ParticleEmitter*)rec)->keys != 0) {
                ((ParticleEmitter*)rec)->keys = (u8*)((u32)((ParticleEmitter*)rec)->keys + (u32)ctx);
            }
            if ((u32)((ParticleEmitter*)rec)->index != 0) {
                ((ParticleEmitter*)rec)->index = (u8*)((u32)((ParticleEmitter*)rec)->index + (u32)ctx);
            }
            if ((u32)((ParticleEmitter*)rec)->tracks != 0) {
                ((ParticleEmitter*)rec)->tracks = (u8*)((u32)((ParticleEmitter*)rec)->tracks + (u32)ctx);
            }
            if ((u32)((ParticleEmitter*)rec)->keyFrames != 0) {
                ((ParticleEmitter*)rec)->keyFrames = (u8*)((u32)((ParticleEmitter*)rec)->keyFrames + (u32)ctx);
            }
        }
        ((ParticleBlob*)blob)->flags = ((ParticleBlob*)blob)->flags | 1;
    }
    if (((ParticleBlob*)blob)->emitterCount != 0) {
        actor->emitters = (u8*)MemAlloc(0x40, "", 0);
        emitter = blob + 8;
        state = actor->emitters;
        ((ParticleState*)state)->arrays = (u8**)
            MemAlloc((u32)((ParticleBlob*)blob)->emitterCount << 2, "", 0);
        for (n = 0; n < ((ParticleBlob*)blob)->emitterCount; n++, emitter += 0x34) {
            if (((ParticleEmitter*)emitter)->particleCount == 0) {
                ((ParticleState*)state)->arrays[n] = 0;
            } else {
                ((ParticleState*)state)->arrays[n] = (u8*)
                    MemAlloc(((ParticleEmitter*)emitter)->particleCount * 0x2c, "", 0);
            }
        }
        ((ParticleState*)state)->blob = blob;
        PSMTXIdentity((f32*)state);
        effectParticlesReseed(actor);
    }
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on
