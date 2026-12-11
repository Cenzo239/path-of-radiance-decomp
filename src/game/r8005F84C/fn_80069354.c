#include <dolphin/gx.h>
#include <dolphin/mtx.h>

#pragma use_lmw_stmw on
/* fn_80069354 (GMaterial.c): sets up one texture map of a material: allocates a TEV stage,
 * a tex map and a tex coord (asserting the per-material limits), builds the texture matrix
 * from the map's rotation / scale / translation (animated by the model's texture SRT tracks
 * when present: fn_80063C2C..fn_8006469C) or uses the identity coordinates, loads the
 * texture (re-initialised with repeat wrap for flag 0x20, with its palette when it has one) and the
 * TEV order. */

typedef struct TexMapInfo {
    u16 flags;      /* 1: no matrix without animation, 0x20: force repeat wrap */
    u8 pad2[2];
    u16 tex;        /* 0x04 */
    u8 pad6[2];
    f32 transX;     /* 0x08 */
    f32 transY;     /* 0x0C */
    f32 scaleX;     /* 0x10 */
    f32 scaleY;     /* 0x14 */
    f32 rot;        /* 0x18 */
} TexMapInfo;

typedef struct TexEntry {
    void *image;
    void *tlut;
} TexEntry;

typedef struct TexSet {
    u8 pad0[8];
    TexEntry *entries;
} TexSet;

typedef struct SRTTracks {
    u8 pad0[0xC];
    void *transX;   /* 0x0C */
    void *transY;   /* 0x10 */
    void *rot;      /* 0x14 */
    void *scaleX;   /* 0x18 */
    void *scaleY;   /* 0x1C */
} SRTTracks;

typedef struct AnimState {
    u8 pad0[0x58];
    f32 frame;
} AnimState;

typedef struct AnimKey {
    u8 pad0[0xA];
    s16 index;
} AnimKey;

/* GX resource IDs handed out per material */
typedef struct GXIds {
    s32 tev[16];    /* 0x00 */
    s32 map[8];     /* 0x40 */
    s32 coord[8];   /* 0x60 */
    s32 mtx[1];     /* 0x80 */
} GXIds;

f32 fn_80063C2C(SRTTracks **, s32, f32);
f32 fn_80063EC8(SRTTracks **, s32, f32);
f32 fn_80064164(SRTTracks **, s32, f32);
f32 fn_80064400(SRTTracks **, s32, f32);
f32 fn_8006469C(SRTTracks **, s32, f32);
void fn_8006DA64(const char *file, s32 line, const char *msg);
void fn_8006EBC4(TexSet *, GXTexObj *, GXTlutObj *, s32, u16);
void fn_8006ECCC(TexSet *, GXTexObj *, u16);
extern GXIds lbl_80285E88;
extern u8 lbl_80367300;
extern u8 lbl_80367301;
extern u8 lbl_80367302;
extern u8 lbl_80367303;

/* string pool of this unit (lbl_8026B7F8) */
static void StringPool_8026B7F8(const char **p) {
    *p = "";
    *p = "GMaterial.c";
    *p = "TexMap\x90\x94\x82\xaa" "8\x82\xf0\x89z\x82\xa6\x82\xdc\x82\xb5\x82\xbd";
    *p = "TexCoord\x90\x94\x82\xaa" "8\x82\xf0\x89z\x82\xa6\x82\xdc\x82\xb5\x82\xbd";
    *p = "TEV\x83X\x83" "e\x81[\x83W\x82\xaa" "16\x82\xf0\x89z\x82\xa6\x82\xdc\x82\xb5\x82\xbd";
    *p = "TexMtx\x90\x94\x82\xaa" "10\x82\xf0\x89z\x82\xa6\x82\xdc\x82\xb5\x82\xbd";
}

void fn_80069354(AnimState *anim, SRTTracks **srt, AnimKey *key, TexMapInfo *info, TexSet *texSet) {
    GXIds *ids = &lbl_80285E88;
    s32 mapId;
    s32 coordId;
    s32 tevId;
    GXTlutObj tlut;
    GXTexObj tex;
    Mtx m;
    Mtx t;
    Mtx r;
    Mtx s;
    f32 rot;
    f32 tx;
    f32 ty;
    f32 sx;
    f32 sy;

    fn_8006ECCC(texSet, &tex, info->tex);
    if (lbl_80367301 >= 8) {
        fn_8006DA64("GMaterial.c", 0x4F, "TexMap\x90\x94\x82\xaa" "8\x82\xf0\x89z\x82\xa6\x82\xdc\x82\xb5\x82\xbd");
    }
    mapId = ids->map[lbl_80367301++];
    if (lbl_80367302 >= 8) {
        fn_8006DA64("GMaterial.c", 0x70, "TexCoord\x90\x94\x82\xaa" "8\x82\xf0\x89z\x82\xa6\x82\xdc\x82\xb5\x82\xbd");
    }
    coordId = ids->coord[lbl_80367302++];
    if (lbl_80367300 >= 16) {
        fn_8006DA64("GMaterial.c", 0x2C, "TEV\x83X\x83" "e\x81[\x83W\x82\xaa" "16\x82\xf0\x89z\x82\xa6\x82\xdc\x82\xb5\x82\xbd");
    }
    tevId = ids->tev[lbl_80367300++];
    if ((srt == NULL || *srt == NULL) && (info->flags & 1)) {
        GXSetTexCoordGen2(coordId, GX_TG_MTX2x4, GX_TG_TEX0, GX_IDENTITY, GX_FALSE, GX_PTIDENTITY);
    } else {
        s32 mtxId;

        rot = info->rot;
        tx = info->transX;
        ty = info->transY;
        sx = info->scaleX;
        sy = info->scaleY;
        if (srt != NULL) {
            SRTTracks *tr = *srt;
            if (tr != NULL) {
                if (tr->rot != NULL) {
                    rot = fn_80064164(srt, key->index, anim->frame);
                }
                if (tr->transX != NULL) {
                    tx = fn_8006469C(srt, key->index, anim->frame);
                }
                if (tr->transY != NULL) {
                    ty = fn_80064400(srt, key->index, anim->frame);
                }
                if (tr->scaleX != NULL) {
                    sx = fn_80063EC8(srt, key->index, anim->frame);
                }
                if (tr->scaleY != NULL) {
                    sy = fn_80063C2C(srt, key->index, anim->frame);
                }
            }
        }
        PSMTXIdentity(m);
        if (0.0f != rot) {
            PSMTXTrans(t, -0.5f, -0.5f, 0.0f);
            PSMTXRotRad(r, 'z', 0.017453292f * -rot);
            PSMTXConcat(r, t, r);
            PSMTXTrans(t, 0.5f, 0.5f, 0.0f);
            PSMTXConcat(t, r, m);
        }
        if (1.0f != sx || 1.0f != sy) {
            PSMTXTrans(t, 0.0f, -1.0f, 0.0f);
            PSMTXScale(s, sx, sy, 1.0f);
            PSMTXConcat(s, t, s);
            PSMTXTrans(t, 0.0f, 1.0f, 0.0f);
            PSMTXConcat(t, s, s);
            PSMTXConcat(s, m, m);
        }
        if (0.0f != tx || 0.0f != ty) {
            PSMTXTrans(t, tx, -ty, 0.0f);
            PSMTXConcat(t, m, m);
        }
        if (lbl_80367303 >= 0x3C) {
            fn_8006DA64("GMaterial.c", 0x96, "TexMtx\x90\x94\x82\xaa" "10\x82\xf0\x89z\x82\xa6\x82\xdc\x82\xb5\x82\xbd");
        }
        mtxId = ids->mtx[lbl_80367303++];
        GXLoadTexMtxImm(m, mtxId, GX_MTX2x4);
        GXSetTexCoordGen2(coordId, GX_TG_MTX2x4, GX_TG_TEX0, mtxId, GX_FALSE, GX_PTIDENTITY);
    }
    if (info->flags & 0x20) {
        GXInitTexObj(&tex, GXGetTexObjData(&tex), GXGetTexObjWidth(&tex), GXGetTexObjHeight(&tex),
                     GXGetTexObjFmt(&tex), GX_REPEAT, GX_REPEAT, GXGetTexObjMipMap(&tex));
    }
    if (texSet->entries[info->tex].tlut != NULL) {
        fn_8006EBC4(texSet, &tex, &tlut, 0, info->tex);
        GXLoadTlut(&tlut, 0);
    }
    GXLoadTexObj(&tex, mapId);
    GXSetTevOrder(tevId, coordId, mapId, GX_COLOR0A0);
    GXSetTevOp(tevId, GX_MODULATE);
}
#pragma use_lmw_stmw reset
