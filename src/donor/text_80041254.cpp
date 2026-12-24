#include <dolphin/types.h>
#include "game/record/scenery.h"
#include "game/record/scenery_decal.h"
#include "game/record/scenery_colour.h"
#include "game/record/map_grid_file.h"
#include "game/record/fog_record.h"
#include "game/record/light_record.h"
#include "game/record/scenery_root_node.h"
#include "game/record/g_camera_fields.h"
#include "game/record/actor_node.h"
#include "game/record/scenery_class.h"
#include "game/record/scenery_entry.h"
#include "game/map_record.h"
#include "game/game_data_record.h"
#include "game/effect/map_weather.h"
#include "game/effect/map_weather_refresh.h"
#include "game/map/fog_alpha_buffer.h"
#include "game/map/effect_table_clear.h"
#include "game/map/fog_layer_setup.h"
#include "game/map/fog_layers_set_up_all.h"
#include "game/map/render_ring_init.h"
#include "game/map/map_shader_create.h"
#include "game/map/scenery_colour_apply.h"
#include "game/map/scenery_colour_apply_alt.h"
#include "game/map/scenery_colour_reset.h"
#include "game/map/scenery_entry_class.h"
#include "game/map/scenery_fade.h"
#include "game/map/scenery_flags.h"
#include "game/map/scenery_render_update.h"
#include "game/map/scenery_turn_anim_start.h"
#include "game/map/scenery_turn_apply.h"
#include "game/map/scenery_update.h"
#include "game/map/scenery_visibility.h"
#include "game/model/GAnim_skeleton_open.h"
#include "game/model/sheet_load_and_release.h"
#include "game/model/model_morph.h"
#include "game/model/node_draw_commands.h"
#include "game/render/gx_set_blend_mode_cached.h"
#include "game/render/gx_cache_chan_colour.h"
#include "game/render/gx_cache_counts.h"
#include "game/system/data_file_load.h"
#include "game/system/resident_drop_idle_all.h"
#include "game/system/resident_open_link.h"
#include "game/system/resident_release.h"
#include "game/unit/units_anim_preload.h"
#include "sdk/dolphin/gx/GXAttr_vtx.h"
#include "sdk/dolphin/gx/GXFrameBuf_copy.h"
#include "sdk/dolphin/gx/GXFrameBuf_copy_src.h"
#include "sdk/dolphin/gx/GXFrameBuf_tex_copy_dst.h"
#include "sdk/dolphin/gx/GXMisc_draw_done.h"
#include "sdk/dolphin/gx/GXTexture_init.h"
#include "sdk/dolphin/gx/GXTexture_invalidate.h"
#include "sdk/dolphin/gx/GXTexture_load.h"
#include "sdk/dolphin/mtx/vec_dot_cross.h"
#include "sdk/dolphin/os/OSCache.h"
#include "sdk/dolphin/os/OSError.h"
#include "sdk/dolphin/os/OSTime_get_time.h"
#include "game/map/unit_anim_matrix.h"
struct Scenery;
extern "C" {

float fn_80043DD8(void);
s32 fn_80046400(void* sc, void* door, void** out);
s32 fn_80046424(u8* map, u8* marker, void** found, s32 count);
u8 fn_8004434C(void* scenery, s32 col, s32 row);
u8 fn_80047AF8(void* scenery);
u8 fn_80043D18(void* scenery, s32 col, s32 row, f32* out);
void fn_80041514(u8* map, u8* folder);
void fn_80048A3C(u8 level, u8 start, u8 end, const u8* colour);
void fn_80043838(void* owner, void* sprite, f32 centreX, f32 centreY, f32 fitW, f32 fitH, f32 texW, f32 texH);
void mapReloadDeployments(Scenery* map, u8* folder);
void fn_80045604(void* scenery);
void fn_80047B00(void* scenery, s32 first, s32 end);
void fn_80044450(Scenery* sc, u8 snap);
void fn_80043A00(Scenery* scenery, s32 x, s32 y, s32 arg);
void sceneryCameraReport(const char* title, s32 pan, s32 span, s32 dist);
void fn_80044BE4(void* scenery);
void fn_80043B44(SceneryRootNode* sceneryRootNode);
void fn_80045B9C(Scenery* scenery);
void fn_80045C68(void* scenery);
void fn_80043AC8(void* sceneryRootNode);
void fn_80042558(Scenery* sc);
void fn_800449C8(void* scenery);
void fn_800462FC(void* sceneryRaw, void* dropArg0Raw, void* dropArg1Raw);
void fn_80048478(void* sceneryRaw, void* chainArgRaw, u32 anyOf, u32 noneOf);
void fn_80041254(void* scenery);
void fn_80043F9C(void* unusedCamera, float mapX, float mapY, void* outMatrix);
void fn_8004781C(void* scenery);
void fn_80043E88(void);
void fn_80048518(void* sceneryEntry);
void fn_80043DEC(void);
void sceneryRoofPanels(void** defs, u16** ids);
void fn_800472D4(void* scenery);
void fn_80045D50(u8* map, void* name);
void fn_8004496C(void* scenery, u8 recomputeEdges);
void fn_800432D8(u8* map);
void fn_80043B20(void);
void fn_8004327C(void);
void fn_800431EC(void* scenery, void* texObjRaw);
void* fn_800431E4(void* scenery);
void* fn_8004721C(void* scenery, s32 col, s32 row, u32 mustHave, u32 mustNot);
void* fn_80046EB8(void* scenery, void* modelClass);
void* fn_80046360(void* scenery, void* name, void* callback, u32 requiredFlags, u32 forbiddenFlags, void* recordFlags);
void* fn_80046F14(void* scenery, s32 col, s32 row, u32 need, u32 avoid);
void* fn_80047178(void* scenery, s32 col, s32 row);
void GXInitTexObj(void*, void*, u16, u16, s32, s32, s32, u8);
void GXInitTexObjLOD(void*, s32, s32, f32, f32, f32, u8, u8, s32);
void fn_800680AC(s16, s16, s16, s16);
void fn_80067FE8(s32, s32, s32);
void fn_800680D0(void*, u8);
f32 fn_8002300C(void*, s8, s8, u8);
void* fn_80069EA8(void);
u8 fn_80069E74(void);
u8 fn_80069DB4(void);
u32 GXEndDisplayList(void);
void fn_80051538(s32, s32, f32, f32, u32);

struct FogColour {
    u8 r, g, b, a;
    FogColour& operator=(const FogColour& o) {
        r = o.r;
        g = o.g;
        b = o.b;
        a = o.a;
        return *this;
    }
};
extern FogColour lbl_80367290;
extern u8 lbl_803672A4;
}

extern "C" {

struct SceneryVec {
    f32 x, y, z;
};

static const char* const lbl_8026A590[28] = {
    "なし",
    "プレイヤー",
    "ＣＰ",
    "Terminate",
    "Skip",
    "Opened",
    "Mine",
    "Fragile",
    "Unused",
    "Torch",
    "Shooter",
    "Unused2",
    "Pit",
    "Rock",
    "Tmp",
    "DoorOpened",
    "RoofOpened",
    "TBoxOpened",
    "VillageVisited",
    "VillageDestroyed",
    "FalledPit",
    "FalledRock",
    "Animated",
    "Hide",
    "-",
    "C",
    "B",
    "A",
};

static const SceneryVec lbl_8026A600 = { 2.5f, 2.0f, 2.5f };

static const SceneryVec s_sceneryStepWest = { -1.0f, 0.0f, 0.0f };
static const SceneryVec s_sceneryStepNorth = { 0.0f, -1.0f, 0.0f };
static const SceneryVec s_sceneryStepEast = { 1.0f, 0.0f, 0.0f };
static const SceneryVec s_sceneryStepSouth = { 0.0f, 1.0f, 0.0f };

struct SlopeEdge {
    u32 stepX;
    u32 stepY;
    u32 rise;
};

static const SceneryVec sceneryCameraEye = { 0.0f, 0.0f, 5.0f };
static const SceneryVec sceneryCameraAt = { 0.0f, 0.0f, 0.0f };
static const SceneryVec sceneryCameraUp = { 0.0f, 1.0f, 0.0f };

void fn_80049594(void* buildRotation);
void fn_80049238(void* scenery);
void fn_80048ECC(void* scenery);

u32 lbl_802856C8[8] = {
    0x2003, (u32)"E_BuildAnim", 0x100A, 0x2004, (u32)fn_80049A3C, 0x201A, (u32)fn_80049A98, 0,
};
u32 lbl_802856E8[10] = {
    0x2003, (u32)"E_BuildRotation", 0x100A, 0x2004, (u32)fn_8004982C, 0x200F, (u32)fn_8004983C,
    0x201A, (u32)fn_80049594, 0,
};
u32 lbl_80285710[10] = {
    0x2003, (u32)"E_BuildColor", 0x100A, 0x2004, (u32)fn_8004949C, 0x200F,
    (u32)fn_800494F0, 0x201A, (u32)fn_80049238, 0,
};
u32 lbl_80285738[16] = {
    0x2003, (u32)"E_BuildFlash", 0x100A, 0x2004, (u32)fn_800490F0, 0x200F, (u32)fn_80049144,
    0x201A, (u32)fn_80048ECC, 0,
    0x00010102, 0x02030300, 0x04050506, 0x06070704, 0x00040105, 0x02060307,
};
u32 lbl_80285778[10] = {
    0x100A, 0x200F, (u32)fn_80043B44, 0x2004, (u32)fn_80043AC8, 0x100A, 0x200F, (u32)fn_80043B20,
    0x0002100A, 0,
};
u32 lbl_802857A0[7] = {
    0x2003, (u32)"E_MapRoofProc", 0x1008, 0x2004, (u32)fn_8003FFD8, 0x100B, 0,
};
}

#pragma force_active on
#include "game/phase.h"
#include "game/scenery.h"
extern "C" {

extern GameData lbl_80330708;

extern "C" int    ConsolePrintf(const char* fmt, ...);
extern "C" unsigned int strlen(const char*);

extern "C" u8* fn_8000D354(void*);

extern "C" void*  fn_8000D2BC(void*);

extern "C" void*  fn_8005C7E8(void*);
extern "C" void   fn_8000BF00(void*);
extern "C" void   fn_80060060(void*);
extern "C" void   fn_8006785C(s32, void*, void*);
extern "C" void   fn_800609DC(void*);
extern "C" void   PSMTXTrans(void*, float, float, float);
extern "C" void   PSMTXRotRad(void*, s32, float);
extern "C" void   PSMTXConcat(void*, void*, void*);
extern "C" void   PSMTXScale(void*, float, float, float);

extern "C" void   fn_8014716C(s32);
extern "C" void*  fn_80067460(s32);
extern "C" void   fn_80066F64(void);
extern "C" void*  fn_80067440(s32);
extern "C" void   fn_800673E4(void*, void*);
extern "C" void   fn_8006720C(void*);
extern "C" void   fn_800675C8(s32);
extern "C" void*  fn_800675E0(void);
extern "C" void   fn_80067480(void);
extern "C" void   fn_8000C60C(void*);
extern "C" void   fn_8005C7C8(void*);
extern "C" void   fn_800C4588(void*);
extern "C" void   fn_800616A0(void*);
#include "game/alloc.h"
extern "C" void   fn_8006805C(float, float);
extern "C" void*  fn_8005C84C(void*);
extern "C" void   strcpy(void*, void*);
extern "C" void   strcat(void*, void*);
extern "C" u16    fn_8005C144(void*);
extern "C" void*  PSMTXCopy(void*, void*);
extern "C" void*  PSMTXIdentity(void*);
extern "C" float  fn_8001B84C(void*);
extern "C" void*  fn_8001B894(void*);
extern "C" void*  fn_8001B8E0(void*);
extern "C" void   fn_80061824(void*);
extern "C" u8     fn_8005C3C4(void*);
extern "C" void   fn_8005F5B4(void*, void*);
extern "C" void   fn_8006140C(void*);
extern "C" void*  fn_80145EBC(void*);
extern "C" s64    __div2i(s64 numerator, s64 divisor);
extern "C" void   fn_8002297C(void*);
extern "C" s32   fn_8010FF88(void*);
extern "C" void   fn_8005FEE8(void*, float);

extern "C" void   fn_80067708(s32, s32, void*, void*);
extern "C" void*  fn_800C45B8(void*, void*, s32);
extern "C" void*  fn_8000CAA0(void*, void*);
extern "C" void*  fn_80068548(void);
extern "C" void*  fn_80068550(void*);
extern "C" void   fn_80068070(float, float, float, float);
extern "C" void   C_MTXPerspective(void*, float, float, float, float);
extern "C" void   fn_80066124(void*);
extern "C" void   fn_80067984(s32);
extern "C" void   fn_80067058(void);
extern "C" void   fn_80067C48(s32, float, float);
extern "C" void   PSVECNormalize(void*, void*);
extern "C" void*  fn_8005B7A4(void*);
extern "C" void   fn_80023B80(void*);
extern "C" void   fn_80023A4C(void*);
extern "C" void*  fn_80060664(void*);
extern "C" void   fn_80068558(void*, void*, void*);
extern "C" u8     fn_800688D4(void*, void*, void*, void*);
extern "C" void*  fn_80069C7C(void);
extern "C" void*  fn_80067FDC(void);
extern "C" void   PSMTXInvXpose(void*, void*);
extern "C" void   GXLoadPosMtxImm(void*, s32);
extern "C" void   GXLoadNrmMtxImm(void*, s32);
extern "C" void   GXSetLineWidth(s32, s32);
#ifndef GX_CACHE_MAPPED
extern "C" void   gxSetChanCtrlCached(s32, s32, s32, s32, s32, s32, s32);
extern "C" void   gxSetZCompLocCached(s32);
extern "C" void   gxSetAlphaCompareCached(s32, s32, s32, s32, s32);
extern "C" void   gxSetZModeCached(s32, s32, s32);
#endif
extern "C" void   GXCallDisplayList(void*, void*);
extern "C" void   fn_80066D00(s32);
extern "C" void   GXBeginDisplayList(void*, u32);
extern "C" void*  MemAlloc(void*, void*, s32);
extern "C" void   memcpy(void*, void*, u32);
extern "C" u8     fn_80068CFC(void*, void*);
#ifndef GX_CACHE_MAPPED
extern "C" void   gxSetCurrentMtxCached(s32);
extern "C" void   gxSetNumChansCached(s32);
extern "C" void   gxSetTevOrderCached(void*, s32, s32, s32);
extern "C" void   gxSetTevOpCached(void*, s32);
#endif
extern "C" void   GXBegin(s32, s32, s32);
extern "C" void*  fn_80060638(void*);

extern "C" void   fn_80069F2C(void*, void*);
extern "C" void   fn_8006ECCC(void*, void*, s32);
#ifndef GX_CACHE_MAPPED
extern "C" void   gxSetCullModeCached(s32);
#endif
extern "C" void*  C_QUATMtx(void*, void*);
extern "C" void   PSMTXMultVec(void*, void*, void*);
extern "C" void   GXLoadTexMtxImm(void*, s32, s32);
#ifndef GX_CACHE_MAPPED
extern "C" void   gxSetTexCoordGenCached(s32, s32, s32, s32);
#endif
extern "C" void   fn_8006DA64(void*, s32, void*);

extern float lbl_80368F50;
extern u32   lbl_80368EDC;

extern float lbl_80368F54;
extern u32   lbl_80368EE0;
extern float lbl_80368F58;

extern u32  lbl_803672A8;
extern float lbl_80368F30;
extern float lbl_80368F34;
extern float lbl_80368F38;
extern float lbl_80368F3C;
extern float lbl_80368F40;
extern float lbl_80368F44;
extern float lbl_80368F48;

extern u8  lbl_802EFE20[];
extern u8  lbl_8032BB58[];
extern u8  lbl_802CA518[];
extern u8  lbl_80367288;
extern u8  lbl_80367289;
extern u8  lbl_8036728A;
extern u8  lbl_8036728B;
extern u8  lbl_8036728C;
extern u8  lbl_8036728D;
extern u8  lbl_8036728E;
extern u8  lbl_80367294;
extern u8  lbl_80367295;
extern FogColour lbl_80367298;
extern FogColour lbl_8036729C;
extern u8  lbl_80367AF6;
extern u8  lbl_80366E90;
extern u32 lbl_80368ED0;
extern u32 lbl_80368ED4;
extern u32 lbl_80368ED8;

extern u32  lbl_803682A4;
extern u32  lbl_803672A0;
extern void* lbl_803672AC;

extern float lbl_80368F10;
extern float lbl_80368F14;

#pragma dont_inline off

unsigned long long fn_800378CC(void* r3);

static inline void fogStateReset(void) {
    u32 white[3];
    white[0] = lbl_80368ED0;
    white[1] = lbl_80368ED4;
    white[2] = lbl_80368ED8;
    lbl_80367288 = 1;
    lbl_8036728A = 0;
    lbl_80367289 = 3;
    lbl_8036728C = 0;
    lbl_8036728D = 0;
    lbl_8036728E = 0;
    lbl_80367294 = 0;
    lbl_80367295 = 0;
    lbl_80367298 = ((FogColour*)white)[0];
    lbl_8036729C = ((FogColour*)white)[1];
    lbl_80367290 = ((FogColour*)white)[2];
    lbl_8036728B = 0;
}

static inline void sceneryReleaseHandle(u8* sc, s32 off) {
    if (*(void**)(sc + off)) {
        fn_8003F670(*(void**)(sc + off));
        *(void**)(sc + off) = 0;
    }
}

void fn_80041254(void* scenery) {
    Scenery* sc = (Scenery*)scenery;
    if (!(sc->flags & 0x40000000)) return;
    sc->flags = sc->flags & ~0x40000000;
    fn_8000BF00(lbl_80285738);
    fn_8000BF00(lbl_802856E8);
    fn_8000BF00(lbl_802856C8);
    fn_8000C60C(sc->weather);
    sc->weather = 0;
    fn_8000C60C(sc->shader);
    sc->shader = 0;
    fn_8006D8E8(sc->commonSheet);
    fn_8005C7C8((void*)"zmap/common.cmp");
    fn_80040B78(sc, 0);
    switch (sc->kind) {
    case 0:
        if (sc->groundList) {
            fn_800C4588(sc->groundList);
            sc->groundList = 0;
            sc->groundList = 0;
        }
        fn_800C0F94();
        sceneryReleaseHandle((u8*)sc, 0x1c);
        sceneryReleaseHandle((u8*)sc, 0x20);
        sceneryReleaseHandle((u8*)sc, 0x24);
        sceneryReleaseHandle((u8*)sc, 0x28);
        sceneryReleaseHandle((u8*)sc, 0x18);
        fn_8014716C(0);
        lbl_80367AF6 = 0;
        break;
    }
    for (s32 i = 0; i < sc->entryCount; i++) {
        fn_800616A0((u8*)sc->entries + i * 0xb4 + 0x14);
    }
    for (s32 i = 0; i < sc->classCount; i++) {
        fn_800616A0((u8*)sc->classes + i * 0xc0 + 4);
    }
    gameFreeArray((void*)sc->classes);
    sc->classes = 0;
    gameFreeArray((void*)sc->entries);
    sc->entries = 0;
    fn_8003F670(sc->mapData);
    sc->mapData = 0;
    fn_8005C7E8(sc->mapResident);
    sc->mapResident = 0;
    sc->entryCount = 0;
    sc->classCount = 0;
    fogStateReset();
    fn_8005BCAC();
    fn_8006805C(lbl_80368F10, lbl_80368F14);
}

static inline void* mapPath(u8* folder, void* name) {
    strcpy(lbl_802EFE20, folder);
    strcat(lbl_802EFE20, name);
    return (void*)lbl_802EFE20;
}

#pragma force_active off

void mapReloadDeployments(Scenery* map, u8* folder) {
    void* path;

    path = mapPath(folder, (void*)"dispos.cmp");
    if (fn_8005C144(path) != 0x8000) {
        *(u32*)&map->deployResident = (u32)fn_8003F87C(path, 8);
    }
    path = mapPath(folder, (void*)"dispos_c.bin");
    if (fn_8005C144(path) != 0x8000) {
        *(u32*)&map->deployments[0] = (u32)fn_8003FCCC(path);
    }
    path = mapPath(folder, (void*)"dispos_n.bin");
    if (fn_8005C144(path) != 0x8000) {
        *(u32*)&map->deployments[1] = (u32)fn_8003FCCC(path);
    }
    path = mapPath(folder, (void*)"dispos_h.bin");
    if (fn_8005C144(path) != 0x8000) {
        *(u32*)&map->deployments[2] = (u32)fn_8003FCCC(path);
    }
    path = mapPath(folder, (void*)"dispos_m.bin");
    if (fn_8005C144(path) != 0x8000) {
        *(u32*)&map->deployments[3] = (u32)fn_8003FCCC(path);
    }
}
#pragma force_active on

static inline s16 mapReadS16(void** at) {
    s16* value = (s16*)*at;
    *at = value + 1;
    return *value;
}

static inline void mapRegionRecord(u8* name) {
    void* entry;
    if (name == 0) {
        lbl_80367AF6 = 0;
    } else {
        entry = fn_80145EBC(name);
        if (entry != 0) {
            lbl_80367AF6 = *(u8*)((u8*)entry + 4);
        } else {
            lbl_80367AF6 = 0;
        }
    }
}

#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma opt_propagation off
void fn_80041514(u8* map, u8* folder) {
    extern u8    lbl_802CA518[];
    extern float lbl_80368EF4;
    extern float lbl_80368F18;
    extern float lbl_80368F1C;
    extern float lbl_80368F20;
    extern float lbl_80368F24;
    extern float lbl_80368F28;

    u8* shortName;
    u8* at;
    u8 ch;
    f32 lieFlat[3][4];
    s64 startedAt;
    s64 spent;
    u32 ticksPerMs;
    LightRecord* sun;
    FogRecord* haze;
    f32 worldPerSquare;

    fn_80041254(map);

    shortName = (u8*)((Scenery*)map)->name;
    at = &folder[strlen((char*)folder) - 1];
    while (at != folder) {
        s8 slash = (s8)*--at;
        if (slash == '/' || slash == '\\') {
            at++;
            break;
        }
    }
    while ((s8)(ch = *at) != 0) {
        if ((s8)ch == '/' || (s8)ch == '\\') {
            break;
        }
        *shortName++ = *at++;
    }
    *shortName = 0;

    startedAt = OSGetTime();

    switch ((s32)((Scenery*)map)->kind) {
    case 0: {

        void* headerAt;
        void* sceneryAt;
        void* path;
        s32 i;
        SceneryClass* piece;
        f32 tileScale;

        path = mapPath(folder, (void*)"map.cmp");
        *(u32*)&((Scenery*)map)->mapResident = (u32)fn_8005C84C(path);

        path = mapPath(folder, (void*)"map.bin");
        *(u32*)&((Scenery*)map)->mapData = (u32)fn_8003FCCC(path);

        PSMTXRotRad(lieFlat, 'X', 4.712389f);
        ((Scenery*)map)->scale = lbl_80368F1C;
        PSMTXCopy(lieFlat, (u8*)((Scenery*)map)->baseMtx);

        path = mapPath(folder, (void*)"dispos.cmp");
        if (fn_8005C144(path) != 0x8000) {
            *(u32*)&((Scenery*)map)->deployResident = (u32)fn_8003F87C(path, 8);
        }

        path = mapPath(folder, (void*)"dispos_c.bin");
        if (fn_8005C144(path) != 0x8000) {
            *(u32*)&((Scenery*)map)->deployments[0] = (u32)fn_8003FCCC(path);
        }

        path = mapPath(folder, (void*)"dispos_n.bin");
        if (fn_8005C144(path) != 0x8000) {
            *(u32*)&((Scenery*)map)->deployments[1] = (u32)fn_8003FCCC(path);
        }

        path = mapPath(folder, (void*)"dispos_h.bin");
        if (fn_8005C144(path) != 0x8000) {
            *(u32*)&((Scenery*)map)->deployments[2] = (u32)fn_8003FCCC(path);
        }

        path = mapPath(folder, (void*)"dispos_m.bin");
        if (fn_8005C144(path) != 0x8000) {
            *(u32*)&((Scenery*)map)->deployments[3] = (u32)fn_8003FCCC(path);
        }

        tileScale = lbl_80368F10;
        if (fn_8000D354((void*)"mapcapacity") != 0) {
            headerAt = fn_8000D2BC((void*)"mapcapacity");
            ((Scenery*)map)->width = mapReadS16(&headerAt);
            ((Scenery*)map)->height = mapReadS16(&headerAt);
            ((Scenery*)map)->classCount = mapReadS16(&headerAt);
            ((Scenery*)map)->entryCount = mapReadS16(&headerAt);
            tileScale = lbl_80368F10 / fn_8001B84C(&headerAt);
        }
        ((Map*)lbl_802CA518)->heightScale = tileScale;

        if (fn_8000D354((void*)"mapextra") != 0) {
            u8* extra = (u8*)fn_8000D2BC((void*)"mapextra");
            ((Scenery*)map)->extra[0] = extra[0];
            ((Scenery*)map)->extra[1] = extra[1];
            ((Scenery*)map)->extra[2] = extra[2];
            ((Scenery*)map)->extra[3] = extra[3];
            ((Scenery*)map)->extra[4] = extra[4];
            ((Scenery*)map)->borderWidth = extra[5];
            ((Scenery*)map)->_62[0] = extra[6];
            ((Scenery*)map)->_62[1] = extra[7];
            ((Scenery*)map)->flags = *(u32*)(extra + 8);
        } else {
            ((Scenery*)map)->extra[0] = 0x18;
            ((Scenery*)map)->extra[1] = 0x18;
            ((Scenery*)map)->extra[2] = 0x20;
            ((Scenery*)map)->extra[3] = 0x20;
            ((Scenery*)map)->extra[4] = 0x40;
            ((Scenery*)map)->borderWidth = 0;
            ((Scenery*)map)->flags = 0;
        }

        fn_80040F90(map);

        sceneryAt = fn_8000D2BC((void*)"mapbuilddesc");
        *(u32*)&((Scenery*)map)->classes = (u32)gameAllocArray(((Scenery*)map)->classCount * 0xc0);

        piece = (SceneryClass*)((u32)((Scenery*)map)->classes);
        for (i = 0; i < ((Scenery*)map)->classCount; i++, piece++) {
            u8* pieceName;
            u8* model;

            piece->bounds[0] = fn_8001B84C(&sceneryAt);
            piece->bounds[1] = fn_8001B84C(&sceneryAt);
            piece->bounds[2] = fn_8001B84C(&sceneryAt);
            piece->bounds[3] = fn_8001B84C(&sceneryAt);
            piece->bounds[4] = fn_8001B84C(&sceneryAt);
            piece->bounds[5] = fn_8001B84C(&sceneryAt);
            piece->flags = (u32)fn_8001B8E0(&sceneryAt);
            pieceName = (u8*)fn_8001B894(&sceneryAt);
            model = (u8*)&piece->model;
            *(u32*)&piece->name = (u32)pieceName;
            fn_80061824(model);

            strcpy(lbl_802EFE20, folder);
            strcat(lbl_802EFE20, pieceName);
            strcat(lbl_802EFE20, (void*)".g");
            *(u32*)&((ActorNode*)model)->skeleton = (u32)fn_80065EE8(lbl_802EFE20);

            strcpy(lbl_802EFE20, folder);
            strcat(lbl_802EFE20, pieceName);
            strcat(lbl_802EFE20, (void*)".gs");
            *(u32*)&((ActorNode*)model)->mesh = (u32)fn_8006CE14(lbl_802EFE20);

            strcpy(lbl_802EFE20, folder);
            strcat(lbl_802EFE20, (void*)"texpack");
            strcat(lbl_802EFE20, (void*)".tpl");
            if ((u8)fn_8005C3C4(lbl_802EFE20) != 0) {
                strcpy(lbl_802EFE20, folder);
                strcat(lbl_802EFE20, (void*)"texpack");
                strcat(lbl_802EFE20, (void*)".tpl");
                ((ActorNode*)model)->sheet = (u32)fn_8006D948(lbl_802EFE20);
            }

            if (piece->flags & 0x200) {
                strcpy(lbl_802EFE20, folder);
                strcat(lbl_802EFE20, pieceName);
                strcat(lbl_802EFE20, (void*)".ga");
                fn_8005F5B4(model, lbl_802EFE20);
            }

            fn_8006140C(model);
        }

        ((void (*)(void*, void*))fn_80045D50)(map, (void*)"mapbuildinst");
        fn_80044450((Scenery*)map, 1);
        fn_800C1E24();

        if (fn_8000D354((void*)"maplight") != 0) {
            u8* light = (u8*)fn_8000D2BC((void*)"maplight");
            if ((s8)light[0] != 0) {
                lbl_80367294 = light[1];
                lbl_80367295 = light[2];
                lbl_8036729C.r = light[3];
                lbl_8036729C.g = light[4];
                lbl_8036729C.b = light[5];
                lbl_80367298.r = light[6];
                lbl_80367298.g = light[7];
                lbl_80367298.b = light[8];
            }
        } else {
            *(s8*)&lbl_80367294 = -30;
            *(s8*)&lbl_80367295 = -30;
            lbl_8036729C.r = 0x80;
            lbl_8036729C.g = 0x80;
            lbl_8036729C.b = 0x80;
            lbl_80367298.r = 0xff;
            lbl_80367298.g = 0xff;
            lbl_80367298.b = 0xff;
        }

        if (fn_8000D354((void*)"mapfog") != 0) {
            u8* fog = (u8*)fn_8000D2BC((void*)"mapfog");
            s8 first = fog[0];
            s32 fogOn = (first != 0);
            s8 level = fog[1];
            lbl_8036728C = fogOn ? (u8)(level + 1) : (u8)0;
            lbl_8036728D = fog[2];
            lbl_8036728E = fog[3];
            lbl_80367290.r = fog[4];
            lbl_80367290.g = fog[5];
            lbl_80367290.b = fog[6];
        } else {
            lbl_8036728C = 0;
        }

        if (fn_8000D354((void*)"mapgrid") != 0) {
            MapGridFile* grid = (MapGridFile*)((u8*)fn_8000D2BC((void*)"mapgrid"));
            ((Scenery*)map)->gridColour[3] = grid->alpha;
            ((Scenery*)map)->gridColour[0] = grid->colour[0];
            ((Scenery*)map)->gridColour[1] = grid->colour[1];
            ((Scenery*)map)->gridColour[2] = grid->colour[2];
        } else {
            ((Scenery*)map)->gridColour[3] = 0x20;
            ((Scenery*)map)->gridColour[0] = 0xff;
            ((Scenery*)map)->gridColour[1] = 0xff;
            ((Scenery*)map)->gridColour[2] = 0xff;
        }

        {
            u8* name = (u8*)((Scenery*)map)->name;
            mapRegionRecord(name);
        }
        lbl_80366E90 = 1;
        fn_8006805C(lbl_80368F10, lbl_80368F14);
        break;
    }

    case 1: {

        void* headerAt;
        void* sceneryAt;
        u8* model;
        s32 i;
        SceneryClass* piece;
        u8* pieceName;

        strcpy(lbl_802EFE20, folder);
        strcat(lbl_802EFE20, (void*)"bf.cmp");
        *(u32*)&((Scenery*)map)->mapResident = (u32)fn_8005C84C(lbl_802EFE20);

        strcpy(lbl_802EFE20, folder);
        strcat(lbl_802EFE20, (void*)"map.bin");
        *(u32*)&((Scenery*)map)->mapData = (u32)fn_8003FCCC(lbl_802EFE20);

        PSMTXIdentity(lieFlat);
        ((Scenery*)map)->scale = lbl_80368F20;
        PSMTXCopy(lieFlat, (u8*)((Scenery*)map)->baseMtx);

        if (fn_8000D354((void*)"mapcapacityB") != 0) {
            headerAt = fn_8000D2BC((void*)"mapcapacityB");
            ((Scenery*)map)->width = mapReadS16(&headerAt);
            ((Scenery*)map)->height = mapReadS16(&headerAt);
            ((Scenery*)map)->classCount = mapReadS16(&headerAt);
            ((Scenery*)map)->entryCount = mapReadS16(&headerAt);

            fn_8001B84C(&headerAt);
        }

        if (fn_8000D354((void*)"mapextraB") != 0) {
            u8* extra = (u8*)fn_8000D2BC((void*)"mapextraB");
            ((Scenery*)map)->extra[0] = extra[0];
            ((Scenery*)map)->extra[1] = extra[1];
            ((Scenery*)map)->extra[2] = extra[2];
            ((Scenery*)map)->extra[3] = extra[3];
            ((Scenery*)map)->extra[4] = extra[4];
            ((Scenery*)map)->borderWidth = extra[5];
            ((Scenery*)map)->_62[0] = extra[6];
            ((Scenery*)map)->_62[1] = extra[7];
            ((Scenery*)map)->flags = *(u32*)(extra + 8);
        } else {
            ((Scenery*)map)->extra[0] = 0x18;
            ((Scenery*)map)->extra[1] = 0x18;
            ((Scenery*)map)->extra[2] = 0x20;
            ((Scenery*)map)->extra[3] = 0x20;
            ((Scenery*)map)->extra[4] = 0x40;
            ((Scenery*)map)->borderWidth = 0;
            ((Scenery*)map)->flags = 0;
        }

        fn_80040F90(map);

        sceneryAt = fn_8000D2BC((void*)"mapbuilddescB");
        *(u32*)&((Scenery*)map)->classes = (u32)gameAllocArray(((Scenery*)map)->classCount * 0xc0);

        piece = (SceneryClass*)((u32)((Scenery*)map)->classes);
        for (i = 0; i < ((Scenery*)map)->classCount; i++, piece++) {

            piece->bounds[0] = fn_8001B84C(&sceneryAt);
            piece->bounds[1] = fn_8001B84C(&sceneryAt);
            piece->bounds[2] = fn_8001B84C(&sceneryAt);
            piece->bounds[3] = fn_8001B84C(&sceneryAt);
            piece->bounds[4] = fn_8001B84C(&sceneryAt);
            piece->bounds[5] = fn_8001B84C(&sceneryAt);
            piece->flags = (u32)fn_8001B8E0(&sceneryAt);
            pieceName = (u8*)fn_8001B894(&sceneryAt);
            model = (u8*)&piece->model;
            *(u32*)&piece->name = (u32)pieceName;
            fn_80061824(model);

            strcpy(lbl_802EFE20, folder);
            strcat(lbl_802EFE20, pieceName);
            strcat(lbl_802EFE20, (void*)".g");
            *(u32*)&((ActorNode*)model)->skeleton = (u32)fn_80065EE8(lbl_802EFE20);

            strcpy(lbl_802EFE20, folder);
            strcat(lbl_802EFE20, pieceName);
            strcat(lbl_802EFE20, (void*)".gs");
            *(u32*)&((ActorNode*)model)->mesh = (u32)fn_8006CE14(lbl_802EFE20);

            strcpy(lbl_802EFE20, folder);
            strcat(lbl_802EFE20, (void*)"texpack");
            strcat(lbl_802EFE20, (void*)".tpl");
            if ((u8)fn_8005C3C4(lbl_802EFE20) != 0) {
                strcpy(lbl_802EFE20, folder);
                strcat(lbl_802EFE20, (void*)"texpack");
                strcat(lbl_802EFE20, (void*)".tpl");
                ((ActorNode*)model)->sheet = (u32)fn_8006D948(lbl_802EFE20);
            }

            if (piece->flags & 0x200) {
                strcpy(lbl_802EFE20, folder);
                strcat(lbl_802EFE20, pieceName);
                strcat(lbl_802EFE20, (void*)".ga");
                fn_8005F5B4(model, lbl_802EFE20);
            }

            fn_8006140C(model);
        }

        ((void (*)(void*, void*))fn_80045D50)(map, (void*)"mapbuildinstB");

        if (fn_8000D354((void*)"maplightB") != 0) {
            u8* light = (u8*)fn_8000D2BC((void*)"maplightB");
            if ((s8)light[0] != 0) {
                lbl_80367294 = light[1];
                lbl_80367295 = light[2];
                lbl_8036729C.r = light[3];
                lbl_8036729C.g = light[4];
                lbl_8036729C.b = light[5];
                lbl_80367298.r = light[6];
                lbl_80367298.g = light[7];
                lbl_80367298.b = light[8];
            }
        } else {
            *(s8*)&lbl_80367294 = -30;
            *(s8*)&lbl_80367295 = -30;
            lbl_8036729C.r = 0x80;
            lbl_8036729C.g = 0x80;
            lbl_8036729C.b = 0x80;
            lbl_80367298.r = 0xff;
            lbl_80367298.g = 0xff;
            lbl_80367298.b = 0xff;
        }

        if (fn_8000D354((void*)"mapfogB") != 0) {
            u8* fog = (u8*)fn_8000D2BC((void*)"mapfogB");
            s8 first = fog[0];
            s32 fogOn = (first != 0);
            s8 level = fog[1];
            lbl_8036728C = fogOn ? (u8)(level + 1) : (u8)0;
            lbl_8036728D = fog[2];
            lbl_8036728E = fog[3];
            lbl_80367290.r = fog[4];
            lbl_80367290.g = fog[5];
            lbl_80367290.b = fog[6];
        } else {
            lbl_8036728C = 0;
        }

        lbl_80366E90 = 0xf;
        fn_8006805C(lbl_80368F24, lbl_80368F28);
        break;
    }
    }

    fn_8005C84C((void*)"zmap/common.cmp");
    *(u32*)&((Scenery*)map)->commonSheet = (u32)fn_8006D948((void*)"zmap/common.tpl");
    *(u32*)&((Scenery*)map)->shader = (u32)fn_800EE490();
    *(u32*)&((Scenery*)map)->weather = (u32)fn_80123BA8();
    ((Scenery*)map)->flags |= 0x40000000;
    fn_8012391C((void*)((u32)((Scenery*)map)->weather));

    switch ((s32)((Scenery*)map)->kind) {
    case 0:

        fn_800C1BDC();
        fn_800C1984();
        if (fogOfWarOn()) {
            fn_8014716C(1);
        } else {
            fn_8014716C(0);
        }
        break;
    }

    fn_80067460(0);
    fn_80066F64();
    sun = (LightRecord*)((u8*)fn_80067440(0));
    sun->yaw = (f32)(s8)lbl_80367294;
    sun->pitch = (f32)(s8)lbl_80367295;
    sun->colour[0] = lbl_8036729C.r;
    sun->colour[1] = lbl_8036729C.g;
    sun->colour[2] = lbl_8036729C.b;
    sun->specular[0] = lbl_80367298.r;
    sun->specular[1] = lbl_80367298.g;
    sun->specular[2] = lbl_80367298.b;
    fn_800673E4(fn_80067440(0), fn_80067440(2));
    fn_8006720C((u8*)((Scenery*)map)->baseMtx);
    fn_800675C8(0);

    haze = (FogRecord*)((u8*)fn_800675E0());
    fn_80067480();
    haze->kind = lbl_8036728C;
    worldPerSquare = 5.0f;
    haze->start = worldPerSquare * ((f32)(s8)lbl_8036728D * ((Scenery*)map)->scale);
    haze->end = worldPerSquare * ((f32)(s8)lbl_8036728E * ((Scenery*)map)->scale);
    haze->rgb[0] = lbl_80367290.r;
    haze->rgb[1] = lbl_80367290.g;
    haze->rgb[2] = lbl_80367290.b;

    fn_80040B78(map, ((Scenery*)map)->name);

    spent = OSGetTime() - startedAt;
    ticksPerMs = (*(u32*)0x800000F8 / 4) / 1000;
    ConsolePrintf((const char*)"マップ読み込み時間:%dms\n", __div2i(spent, ticksPerMs));
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma opt_propagation reset

extern float lbl_80368F2C;

extern float lbl_80368EF4;

static inline SceneryEntry* sceneryDoorNear(Scenery* sc, s32 col, s32 row) {
    SceneryEntry* door = sceneryFindCovering(sc, col, row, 0, 0x800);
    if (door) return door;
    for (s32 k = 0; k < 4; k++) {
        s8 dir = dirBit(k);
        door = sceneryFindCovering(sc, col + dirStepX(dir), row + dirStepY(dir), 0, 0x800);
        if (door) return door;
    }
    return 0;
}

void fn_80042558(Scenery* sc) {
    SceneryEntry* run[8];
    u8* ev;
    s32 i;
    s32 col;
    s32 row;
    SceneryEntry* e;
    for (i = 0; i < fn_8010FF88(lbl_8032BB58); i++) {
        ev = &lbl_8032BB58[i * 8];
        col = ((s8*)ev)[0];
        row = ((s8*)ev)[1];
        switch (ev[2]) {
        case 0x24:
            e = sceneryFindCovering(sc, col, row, 0x410, 0xa00);
            if (e) fn_8005FEE8(&e->actor, -1.0f);
            break;
        case 0x21: {
            e = sceneryFindCovering(sc, col, row, 0, 0x1000);
            if (!e) break;
            fn_80049B78(e, 0);
            SceneryEntry* door = sceneryDoorNear(sc, col, row);
            if (door) {

                s32 n = fn_80046400(sc, door, (void**)run);
                for (s32 k = 0; k < n; k++) {
                    fn_80049C30(run[k], 0);
                }
            }
            break;
        }
        case 0x22:
            e = sceneryFindCovering(sc, col, row, 0x410, 0x800);
            if (e) {
                s32 n = fn_80046400(sc, e, (void**)run);
                for (s32 k = 0; k < n; k++) {
                    fn_80049C30(run[k], 0);
                }
            }
            break;
        case 0x23:
            e = sceneryFindCovering(sc, col, row, 0x410, 0x200);
            if (e) fn_8005FEE8(&e->actor, -1.0f);
            break;
        case 0x25: {
            e = sceneryFindCovering(sc, col, row, 0x410, 0xa00);
            if (!e) break;
            e->b2 |= 1;
            SceneryEntry* lid = sceneryFindCovering(sc, col, row, 0, 0x20000);
            if (!lid) break;
            fn_8005FEE8(&lid->actor, -1.0f);
            lid->b2 &= ~1;
            break;
        }
        case 0x26:
            e = sceneryFindCovering(sc, col, row, 0x410, 0x800);
            if (e) fn_80049C30(e, 0);
            break;
        case 0x27:
            e = sceneryFindCovering(sc, col, row, 0, 0x10000);
            if (e) fn_80049C30(e, 0);
            break;
        case 0x28:
            e = sceneryFindCovering(sc, col, row, 0x410, 0x200);
            if (e) fn_8005FEE8(&e->actor, -1.0f);
            break;
        case 0x29:
            e = sceneryFindCovering(sc, col, row, 0x10, 0x80000);
            if (e) e->b2 |= 1;
            break;
        }
    }
    fn_80044450(sc, 1);
    fn_8002297C(lbl_802CA518);
    fn_8012391C(sc->weather);
    switch (*((u8*)sc + 0x68)) {
    case 0:
        fn_800C1BDC();
        fn_800C1984();
        if (fogOfWarOn()) {
            fn_8014716C(1);
        } else {
            fn_8014716C(0);
        }
        break;
    }
    fn_80067460(0);
    fn_80066F64();
    LightRecord* light = (LightRecord*)((u8*)fn_80067440(0));
    light->yaw = (s8)lbl_80367294;
    light->pitch = (s8)lbl_80367295;
    light->colour[0] = lbl_8036729C.r;
    light->colour[1] = lbl_8036729C.g;
    light->colour[2] = lbl_8036729C.b;
    light->specular[0] = lbl_80367298.r;
    light->specular[1] = lbl_80367298.g;
    light->specular[2] = lbl_80367298.b;
    fn_800673E4(fn_80067440(0), fn_80067440(2));
    fn_8006720C((u8*)sc + 0x70);
    fn_800675C8(0);
    FogRecord* fog = (FogRecord*)((u8*)fn_800675E0());
    fn_80067480();
    fog->kind = lbl_8036728C;
    fog->start = 5.0f * ((f32)(s8)lbl_8036728D * sc->scale);
    fog->end = 5.0f * ((f32)(s8)lbl_8036728E * sc->scale);
    fog->rgb[0] = lbl_80367290.r;
    fog->rgb[1] = lbl_80367290.g;
    fog->rgb[2] = lbl_80367290.b;
    fn_80016180();
}

struct SurfaceVec {
    f32 x;
    f32 y;
    f32 z;
};

extern float lbl_80368EE4;
extern float lbl_80368EEC;
extern float lbl_80368F5C;
extern float lbl_80368F60;

extern "C" void  fn_8006049C(void*);
extern "C" void* fn_80067FD0(void);
extern "C" void  PSMTX44Concat(void*, void*, void*);
extern "C" void  PSMTX44MultVec(void*, void*, void*);

}

#pragma force_active on
extern "C" {

void* fn_800431E4(void* scenery) {
    return (void*)((Scenery*)scenery)->deployments[0];
}

void fn_800431EC(void* scenery, void* texObjRaw) {
    extern u32 lbl_803672A8;
    extern float lbl_80368EE4;
    void* texObj = texObjRaw;
    SceneryDecal* decal = (SceneryDecal*)lbl_803672A8;
    float texWidth = decal->texW;
    float texHeight = decal->texH;
    s32 fi1, fi0;

    fi1 = (s32)texWidth; fi0 = (s32)texHeight;
    s32 texBufAddr = (s32)decal->texBuf;
    ((void (*)(void*, void*, s32, s32, s32, s32, s32, s32))GXInitTexObj)(texObj, (void*)texBufAddr, fi1, fi0, 4, 0, 0, 0);
    ((void (*)(void*, s32, s32, float, float, float, s32, s32, s32))GXInitTexObjLOD)(texObj, 0, 0, lbl_80368EE4, lbl_80368EE4, lbl_80368EE4, 0, 0, 0);
}

void fn_8004327C(void) {
    extern u32  lbl_803672A8;

    if (!lbl_803672A8) return;

    fn_8000BF00((void*)(lbl_80285778));
    void* sub = ((SceneryDecal*)lbl_803672A8)->texBuf;
    fn_800C4588(sub);
    ((SceneryDecal*)lbl_803672A8)->texBuf = 0;
    gameFree((void*)lbl_803672A8);
    lbl_803672A8 = 0;
}

}

#pragma force_active on
extern "C" {

extern float lbl_80368EE8;
extern float lbl_80368EF0;

static inline void sceneryPlacePiece(u8* map, SceneryEntry* entry) {
    f32 placed[3][4];
    f32 sized[3][4];
    f32 turned[3][4];
    f32 facing[3][4];
    f32 acrossBoard;
    f32 aboveGround;
    f32 downBoard;
    f32 angle;
    u8* boardModel = (u8*)((Scenery*)lbl_803672AC)->weather;

    acrossBoard = (f32)(s32)(s8)entry->col + lbl_80368EE4;
    aboveGround = -(entry->height + *(f32*)(boardModel + 0x48));
    downBoard = (f32)(s32)(s8)entry->row + lbl_80368EE4;
    angle = entry->angle + lbl_80368EE4;

    if (((Scenery*)map)->kind == 1) {
        acrossBoard = acrossBoard - (f32)(s32)(((Scenery*)map)->width / 2);
        downBoard = downBoard - (f32)(s32)(((Scenery*)map)->height / 2);
    }

    PSMTXTrans(facing, lbl_80368EE8, 0.0f, lbl_80368EE8);
    PSMTXRotRad(turned, 'Y', lbl_80368EEC * angle);
    PSMTXConcat(turned, facing, turned);
    PSMTXTrans(facing, lbl_80368EF0, 0.0f, lbl_80368EF0);
    PSMTXConcat(facing, turned, placed);

    PSMTXScale(sized, ((Scenery*)map)->scale, ((Scenery*)map)->scale, ((Scenery*)map)->scale);
    PSMTXConcat(sized, placed, placed);

    PSMTXTrans(facing,
                lbl_80368EF4 * (acrossBoard * ((Scenery*)map)->scale),
                lbl_80368EF4 * (aboveGround * ((Scenery*)map)->scale),
                lbl_80368EF4 * (downBoard * ((Scenery*)map)->scale));
    PSMTXConcat(facing, placed, placed);
    PSMTXConcat(map + 0x70, placed, (u8*)entry->actor.matrix);
}

static inline void sceneryDrawOthers(u8* map) {
    u8  state;
    u8* model;
    s32 i;
    SceneryEntry* entry;
    u32 pieceFlags;

    if (!(((Scenery*)map)->flags & 0x80000000) && (((Scenery*)map)->flags & 0x40000000)) {
        entry = ((Scenery*)map)->entries;
        for (i = 0; i < ((Scenery*)map)->entryCount; i++, entry++) {
            model = (u8*)&entry->actor;
            state = entry->b2;
            pieceFlags = entry->cls->flags;

            if (pieceFlags & 1) {
                continue;
            }
            if (state & 1) {
                continue;
            }
            if (pieceFlags & 0x400) {
                fn_80060060(model);
            }
            if (state & 0x80) {
                continue;
            }
            if (pieceFlags & 0x80) {
                sceneryPlacePiece(map, entry);
            }
            if (pieceFlags & 0x10000) {
                fn_8006785C(2, fn_80048518, entry);
            }
            fn_800609DC(model);
            fn_8006CAD4((ActorNode*)model);
        }
    }
    if (((Scenery*)map)->mapData != 0 && !(((Scenery*)map)->flags & 0x80000000)) {
        fn_8006785C(2, fn_800449C8, map);
    }
}

static inline void sceneryDrawMain(u8* map) {
    s32 i;
    SceneryEntry* entry;
    u8  state;
    u32 pieceFlags;
    u8* model;

    if (!(((Scenery*)map)->flags & 0x80000000) && (((Scenery*)map)->flags & 0x40000000)) {
        entry = ((Scenery*)map)->entries;
        for (i = 0; i < ((Scenery*)map)->entryCount; i++, entry++) {
            model = (u8*)&entry->actor;
            state = entry->b2;
            pieceFlags = entry->cls->flags;

            if ((pieceFlags & 1) != 1) {
                continue;
            }
            if (state & 1) {
                continue;
            }
            if (pieceFlags & 0x400) {
                fn_80060060(model);
            }
            if (state & 0x80) {
                continue;
            }
            if (pieceFlags & 0x80) {
                sceneryPlacePiece(map, entry);
            }
            if (pieceFlags & 0x10000) {
                fn_8006785C(2, fn_80048518, entry);
            }
            fn_800609DC(model);
            fn_8006CAD4((ActorNode*)model);
        }
    }
}

#pragma opt_common_subs off
void fn_800432D8(u8* map) {

    fn_80067708(0, 1, fn_80043E88, map);

    if (((Scenery*)map)->mapData != 0) {
        s32 i;
        SceneryEntry* entry = ((Scenery*)map)->entries;

        for (i = 0; i < ((Scenery*)map)->entryCount; i++, entry++) {
            entry->b2 &= 0x7f;
        }
    }

    sceneryDrawOthers(map);
    sceneryDrawMain(map);

    fn_80067708(2, 3, fn_80043DEC, map);
}
#pragma opt_common_subs reset

}

#pragma force_active on
extern "C" {

static inline SceneryDecal* sceneryDecal() {
    return (SceneryDecal*)lbl_803672A8;
}

#pragma auto_inline off
void fn_80043838(void* owner, void* sprite, f32 centreX, f32 centreY, f32 fitW, f32 fitH,
                 f32 texW, f32 texH) {
    f32 scale;
    u32 size;
    void* buf;

    lbl_803672A8 = (u32)gameAlloc(0x20);
    sceneryDecal()->centreX = centreX;
    sceneryDecal()->centreY = centreY;
    sceneryDecal()->texW = texW;
    sceneryDecal()->texH = texH;

    scale = fitW;
    if (fitW * texH / texW < fitH) {
        scale = fitH;
    }
    if (scale > lbl_80368F30) {
        scale = lbl_80368F30;
    }
    sceneryDecal()->scaleX = scale;
    sceneryDecal()->scaleY = scale;

    if (texW > texH) {
        sceneryDecal()->scaleX *= texW / texH;
    } else {
        sceneryDecal()->scaleY *= texH / texW;
    }

    size = ((u32 (*)(s32, s32, s32, s32, s32))GXGetTexBufferSize)((s32)texW, (s32)texH, 4, 0, 0);
    buf = fn_800C45B8((void*)-(s32)size, (void*)"", 0);
    sceneryDecal()->texBuf = buf;
    DCInvalidateRange(sceneryDecal()->texBuf, size);

    if (sprite == 0) {
        ((void (*)(void*))fn_800432D8)(owner);
    } else {
        fn_8000CAA0((void*)(lbl_80285778), sprite);
    }
}
#pragma auto_inline reset

}

#pragma force_active on
extern "C" {

#pragma opt_propagation off
void fn_80043A00(Scenery* scenery, s32 x, s32 y, s32 arg) {
    s32 edge = scenery->borderWidth * 2;
    s16 h = scenery->height;
    s16 w = scenery->width;
    f32 centreX = w / 2.0f;
    f32 centreY = h / 2.0f;
    f32 fitW = w - edge;
    f32 fitH = h - edge;
    f32 texW = x;
    f32 texH = y;
    fn_80043838(scenery, (void*)arg, centreX, centreY, fitW, fitH, texW, texH);
}
#pragma opt_propagation reset

}

#pragma force_active on
extern "C" {

void fn_80043AC8(void* sceneryRootNode) {
    extern u32 lbl_803682A4;
    SceneryRootNode* rootNode = (SceneryRootNode*)sceneryRootNode;

    fn_80068550((void*)rootNode->savedCamera);
    GCameraFields* gCameraFields = rootNode->camera;
    fn_800C4588(gCameraFields->commandNodes);
    gCameraFields->commandNodes = 0;
    fn_800C4588(gCameraFields);
    lbl_803682A4 &= ~(1u << (31-28));
}

void fn_80043B20(void) {
    ((void (*)(void*))fn_800432D8)(lbl_803672AC);
}

}

#pragma force_active on
extern "C" {

#pragma opt_common_subs off
#pragma opt_propagation off

void fn_80043B44(SceneryRootNode* sceneryRootNode) {
    extern u32  lbl_803682A4;
    extern float lbl_80368F34;
    extern float lbl_80368F38;
    extern float lbl_80368F3C;
    extern float lbl_80368F40;
    extern float lbl_80368F44;
    extern float lbl_80368F48;
    extern float lbl_80368EE4;

    u8* names = (u8*)lbl_8026A590;

    *(u32*)&sceneryRootNode->savedCamera = (u32)fn_80068548();
    GCameraFields* gCameraFields = (GCameraFields*)((u8*)fn_800C45B8((void*)-0x190, (void*)((u8*)""), 0));
    fn_80068550(gCameraFields);

    gCameraFields->flags = 2;
    fn_800680AC(0, 0, 0x260, 0x1c0);

    fn_80068070(0.0f, 0.0f, lbl_80368F34, lbl_80368F38);
    fn_8006805C(lbl_80368F10, lbl_80368F3C);

    {
        f32 proj[4][4];

        C_MTXPerspective(proj, lbl_80368F40, *(float*)&gCameraFields->viewport[2] / *(float*)&gCameraFields->viewport[3], *(float*)&gCameraFields->nearPlane,
                       *(float*)&gCameraFields->farPlane);
        fn_800680D0(proj, 1);
    }

    {
        SceneryVec eye = *(SceneryVec*)(names + 0xac);
        *(SceneryVec*)&gCameraFields->eye[0] = eye;
    }
    {
        SceneryVec target = *(SceneryVec*)(names + 0xb8);
        *(SceneryVec*)&gCameraFields->target[0] = target;
    }
    {
        SceneryVec up = *(SceneryVec*)(names + 0xc4);
        *(SceneryVec*)&gCameraFields->up[0] = up;
    }
    *(float*)&gCameraFields->distance = 80.0f;
    *(float*)&gCameraFields->tilt = 0.0f;
    *(float*)&gCameraFields->angle = 0.0f;
    gCameraFields->_104 = 0.0f;
    *(float*)&gCameraFields->fieldOfView = 30.0f;
    *(float*)&gCameraFields->aspect = 1.3333334f;

    ((void (*)(void*, void*, void*))fn_80067FE8)((u8*)(u8*)gCameraFields + 0xd4, (u8*)(u8*)gCameraFields + 0xec, (u8*)(u8*)gCameraFields + 0xe0);

    void* nodes = fn_800C45B8((void*)-0x4000,
                              (void*)((u8*)""), 0);
    gCameraFields->commandNodes = nodes;

    *(u16*)&gCameraFields->commandSlotCapacity = 0x400;
    fn_80066124(gCameraFields);

    *(u32*)&sceneryRootNode->camera = (u32)gCameraFields;
    lbl_803682A4 |= 8u;
}
#pragma opt_common_subs reset
#pragma opt_propagation reset

struct SceneryView {
    f32 x, y;
    f32 w, h;
    f32 size;
};

u8 fn_80043D18(void* scenery, s32 col, s32 row, f32* out) {
    SceneryView* v = (SceneryView*)lbl_803672A8;
    f32 half = 0.5f;
    f32 scale;
    f32 size;
    size = v->size;
    scale = size / v->w;
    f32 left = v->x - v->w * half;
    f32 top = v->y - v->h * half;
    out[0] = scale * ((half + col) - left);
    out[1] = scale * ((half + row) - top);
    out[2] = 0.0f;
    if (out[0] < 0.0f || out[1] < 0.0f || out[0] > size || out[1] > size) return 0;
    return 1;
}

}

#pragma force_active off
extern "C" {

void sceneryCameraReport(const char* title, s32 pan, s32 span, s32 dist) {
    OSReport("%s", title);
    OSReport("pan  = %3d", pan);
    OSReport("span = %3d", span);
    OSReport("dist = %3d", dist);
}
}

#pragma force_active on

#pragma force_active on
extern "C" {

float fn_80043DD8(void) {
    extern u32 lbl_803672A8;
    SceneryDecal* vp = (SceneryDecal*)lbl_803672A8;
    float w  = vp->texW;
    float rw = vp->scaleX;
    return w / rw;
}

}

#pragma force_active on
extern "C" {

void fn_80043DEC(void) {
    extern u32 lbl_803672A8;
    int iw;
    int ih;

    iw = (int)((SceneryDecal*)lbl_803672A8)->texW;
    ih = (int)((SceneryDecal*)lbl_803672A8)->texH;
    GXSetTexCopySrc(0, 0, iw, ih);
    GXSetTexCopyDst(iw, ih, 4, 0);
    GXCopyTex(((SceneryDecal*)lbl_803672A8)->texBuf, 1);
    GXPixModeSync();
    GXInvalidateTexAll();
    fn_80067984(0);
    fn_80067058();
}

struct Battlefield {
    u8 _0[0x100d];
    u8 tile[64 * 64];
    u8 _200d[0x142d4 - 0x200d];
    s16 height[64 * 64 * 4];
    u8 _1c2d4[4];
    s16 heightAlt[64 * 64 * 4];
};

struct TileDef {
    s16 height[4];
    const char* name;
};

}

#pragma force_active on
extern "C" {

void fn_80043E88(void) {
    extern u32 lbl_803672A8;

    SceneryDecal* vp = (SceneryDecal*)lbl_803672A8;
    float x = vp->centreX;
    float y = vp->centreY;
    float width = vp->texW;
    float height = vp->texH;
    float orthoA = vp->scaleX;
    float orthoB = vp->scaleY;

    GCameraFields* gCameraFields = (GCameraFields*)fn_80068548();
    *(float*)&gCameraFields->target[0] = x;
    *(float*)&gCameraFields->target[1] = y;
    *(float*)&gCameraFields->target[2] = 0.0f;
    *(float*)&gCameraFields->up[0] = 0.0f;
    *(float*)&gCameraFields->up[1] = -1.0f;
    *(float*)&gCameraFields->up[2] = 0.0f;
    *(float*)&gCameraFields->eye[0] = x;
    *(float*)&gCameraFields->eye[1] = y;
    *(float*)&gCameraFields->eye[2] = -30.0f;

    fn_80068070(0.0f, 0.0f, width, height);

    s32 iw = (s32)width;
    s32 ih = (s32)height;
    ((void (*)(s32, s32, s32, s32))fn_800680AC)(0, 0, iw, ih);

    fn_80067C48(0, orthoA, orthoB);
    fn_80067058();
}

static inline void mapCellSet2(s32 col, s32 rs, TileDef* def, TileDef* alt) {
    s8 c = col;
    u8* map = lbl_802CA518;
    map[rs + 0x100d + c] = (u8)(u32)fn_8005B7A4((void*)def->name);
    s32 cell = c + rs;
    for (s32 k = 0; k != 4; k++) {
        ((Battlefield*)map)->height[cell * 4 + k] = def->height[k];
        ((Battlefield*)map)->heightAlt[cell * 4 + k] = alt->height[k];
    }
}

static inline void mapCellSetBoth(u8* tiles, s32 col, s32 row, TileDef* def) {
    s8 r = row;
    s8 c = col;
    tiles[0x100d + c] = (u8)(u32)fn_8005B7A4((void*)def->name);
    s32 cell = c + (r << 6);
    for (s32 k = 0; k != 4; k++) {
        s16 h = def->height[k];
        ((Battlefield*)lbl_802CA518)->height[cell * 4 + k] = h;
        ((Battlefield*)lbl_802CA518)->heightAlt[cell * 4 + k] = h;
    }
}

}

#pragma force_active on
extern "C" {

#pragma opt_common_subs off
#pragma opt_propagation off
void fn_80043F9C(void* unusedCamera, float mapX, float mapY, void* outMatrix) {
    extern u8    lbl_802CA518[];
    extern float lbl_80368F10;
    extern float lbl_80368F00;
    extern float lbl_80368EE4;

    SurfaceVec axis;
    SurfaceVec side;
    SurfaceVec normal;
    SurfaceVec unit;
    SurfaceVec nearNormal;
    SurfaceVec farNormal;

    SlopeEdge stepSouth;
    SlopeEdge stepEast;
    SlopeEdge edgeSouth;
    SlopeEdge edgeEast;
    SlopeEdge stepNorth;
    SlopeEdge stepWest;
    SlopeEdge edgeNorth;
    SlopeEdge edgeWest;

    f32 (*out)[4];
    s32 col;
    s32 row;
    f32 cornerHeight;
    f32 acrossSquare;

    out = (f32 (*)[4])outMatrix;
    col = (s32)mapX;
    row = (s32)mapY;

    cornerHeight = ((float (*)(void*, s32, s32, s32))fn_8002300C)(lbl_802CA518, col, row, 0);

    __memcpy(&stepEast, &s_sceneryStepEast, sizeof(SlopeEdge));
    *(f32*)&stepEast.rise = ((float (*)(void*, s32, s32, s32))fn_8002300C)(lbl_802CA518, col, row, 1) - cornerHeight;
    edgeEast = stepEast;

    __memcpy(&stepSouth, &s_sceneryStepSouth, sizeof(SlopeEdge));
    *(f32*)&stepSouth.rise = ((float (*)(void*, s32, s32, s32))fn_8002300C)(lbl_802CA518, col, row, 2) - cornerHeight;
    edgeSouth = stepSouth;

    PSVECCrossProduct(&edgeEast, &edgeSouth, &nearNormal);

    cornerHeight = ((float (*)(void*, s32, s32, s32))fn_8002300C)(lbl_802CA518, col, row, 3);

    __memcpy(&stepWest, &s_sceneryStepWest, sizeof(SlopeEdge));
    *(f32*)&stepWest.rise = ((float (*)(void*, s32, s32, s32))fn_8002300C)(lbl_802CA518, col, row, 2) - cornerHeight;
    edgeWest = stepWest;

    __memcpy(&stepNorth, &s_sceneryStepNorth, sizeof(SlopeEdge));
    *(f32*)&stepNorth.rise = ((float (*)(void*, s32, s32, s32))fn_8002300C)(lbl_802CA518, col, row, 1) - cornerHeight;
    edgeNorth = stepNorth;

    PSVECCrossProduct(&edgeWest, &edgeNorth, &farNormal);

    acrossSquare = mapY + (mapX - (f32)(s8)col) - (f32)(s8)row;

    if (lbl_80368F10 == acrossSquare) {
        f32 half = lbl_80368F00;
        normal.x = half * (nearNormal.x + farNormal.x);
        normal.y = half * (nearNormal.y + farNormal.y);
        normal.z = half * (nearNormal.z + farNormal.z);
    } else if (acrossSquare > lbl_80368F10) {
        normal = farNormal;
    } else {
        normal = nearNormal;
    }

    axis.x = lbl_80368F10;
    axis.y = lbl_80368EE4;
    axis.z = lbl_80368EE4;
    PSVECCrossProduct(&normal, &axis, &side);
    PSVECCrossProduct(&side, &normal, &axis);

    PSVECNormalize(&axis, &unit);
    out[0][0] = unit.x;
    out[1][0] = unit.y;
    out[2][0] = unit.z;

    PSVECNormalize(&side, &unit);
    out[0][1] = unit.x;
    out[1][1] = unit.y;
    out[2][1] = unit.z;

    PSVECNormalize(&normal, &unit);
    out[0][2] = unit.x;
    out[1][2] = unit.y;
    out[2][2] = unit.z;

    out[2][3] = 0.0f;
    out[1][3] = 0.0f;
    out[0][3] = 0.0f;
}
#pragma opt_propagation reset
#pragma opt_common_subs reset

static inline u8 sceneryIdleCnt(SceneryEntry* e) {
    return (u8)((u32)__cntlzw(e->b2 & 3) >> 5);
}

u8 fn_8004434C(void* scenery, s32 col, s32 row) {
    Scenery* sc = (Scenery*)scenery;
    if (!(sc->flags & 0x10000000)) return 0;
    SceneryEntry* e = sc->entries;
    s32 n = sc->entryCount;
    for (s32 i = 0; i < n; i++, e++) {
        u32 flags = e->cls->flags;
        if (!sceneryAnimates(flags)) continue;
        if (sceneryFrozen(flags)) continue;
        if (!sceneryIdleCnt(e)) continue;
        s32 left = e->left;
        s32 top = e->top;
        s32 right = e->right;
        s32 bottom = e->bottom;
        if (col >= left && col <= right && row >= top && row <= bottom) return 1;
    }
    return 0;
}

#pragma force_active off

void sceneryRoofPanels(void** defs, u16** ids) {
    *defs = fn_8000D2BC((void*)"uniquepanelRoof");
    *ids = (u16*)fn_8000D2BC((void*)"panelindexRoof");
}
#pragma force_active on

#pragma opt_strength_reduction off
static inline void sceneryLayTiles(Scenery* sc) {
    TileDef* defs;
    u16* ids;
    TileDef* altDefs;
    u16* altIds;
    s32 row;
    s32 col;
    TileDef* def;
    TileDef* alt;
    defs = (TileDef*)fn_8000D2BC((void*)"uniquepanel");
    ids = (u16*)fn_8000D2BC((void*)"panelindex");
    altDefs = defs;
    altIds = ids;
    if (fn_8000D354((void*)"uniquepanelBase")) {
        altDefs = (TileDef*)fn_8000D2BC((void*)"uniquepanelBase");
        altIds = (u16*)fn_8000D2BC((void*)"panelindexBase");
    }
    for (row = 0; row < sc->height; row++) {
        s32 rs = (s8)row << 6;
        for (col = 0; col < sc->width; col++) {
            def = &defs[*ids++];
            alt = &altDefs[*altIds++];
            mapCellSet2(col, rs, def, alt);
        }
    }
}

static inline void sceneryStampBoth(Scenery* sc, s32 y0, s32 x0, s32 x1, s32 y1) {
    u16* pids;
    TileDef* pdefs;
    u8* tiles;
    if (!fn_8000D354((void*)"uniquepanelRoof")) return;
    pdefs = (TileDef*)fn_8000D2BC((void*)"uniquepanelRoof");
    pids = (u16*)fn_8000D2BC((void*)"panelindexRoof");
    for (s32 row = y0; row <= y1; row++) {
        u16* p = pids + (x0 + row * sc->width);
        tiles = lbl_802CA518 + ((u32)(s8)row << 6);
        for (s32 col = x0; col <= x1; col++) {
            TileDef* def = &pdefs[*p++];
            mapCellSetBoth(tiles, col, row, def);
        }
    }
}

void fn_80044450(Scenery* sc, u8 snap) {
    SceneryEntry* e;
    s32 i;
    u32 flags;
    s32 x0;
    s32 x1;
    s32 y1;
    u16* pids;
    TileDef* pdefs;
    s32 row;
    TileDef* def;
    s32 col;
    u16* p;
    u8* tiles;
    s8 c;
    s32 cell;
    s32 k;
    s16 h;
    s32 y0;

    sceneryLayTiles(sc);
    if (sc->flags & 0x10000000) {
        e = sc->entries;
        for (i = 0; i < sc->entryCount; i++, e++) {
            flags = e->cls->flags;
            if (!sceneryAnimates(flags)) continue;
            if (!sceneryIdleCnt(e)) continue;
            x0 = e->left;
            y0 = e->top;
            x1 = e->right;
            y1 = e->bottom;
            if (x0 < 0) x0 = 0;
            if (y0 < 0) y0 = 0;
            if (x1 >= sc->width - 1) x1 = sc->width - 1;
            if (y1 >= sc->height - 1) y1 = sc->height - 1;
            if (flags & 2) {
                sceneryStampBoth(sc, y0, x0, x1, y1);
            } else {
                if (!fn_8000D354((void*)"uniquepanelRoof")) continue;
                pdefs = (TileDef*)fn_8000D2BC((void*)"uniquepanelRoof");
                pids = (u16*)fn_8000D2BC((void*)"panelindexRoof");
                for (row = y0; row <= y1; row++) {
                    p = pids + (x0 + row * sc->width);
                    tiles = lbl_802CA518 + ((u32)(s8)row << 6);
                    for (col = x0; col <= x1; col++) {
                        def = &pdefs[*p++];
                        c = col;
                        tiles[0x100d + c] = (u8)(u32)fn_8005B7A4((void*)def->name);
                        cell = c + ((s8)row << 6);
                        h = def->height[0];
                        ((Battlefield*)lbl_802CA518)->height[cell * 4] = h;
                        for (k = 1; k < 4; k++) {
                            h = def->height[k];
                            ((Battlefield*)lbl_802CA518)->height[cell * 4 + k] = h;
                        }
                    }
                }
            }
        }
    }
    fn_80023B80(lbl_802CA518);
    fn_80045604(sc);
    fn_80023A4C(lbl_802CA518);
    if (snap) {
        fn_80015DEC();
        sc->flags |= 1;
    }
}
#pragma opt_strength_reduction reset

}

#pragma force_active on
extern "C" {

void fn_8004496C(void* scenery, u8 recomputeEdges) {
    extern u8 lbl_802CA518[];
    void* map = scenery;
    fn_80023B80(lbl_802CA518);
    fn_80045604(map);
    if (recomputeEdges) fn_80023A4C(lbl_802CA518);
}

static inline s32 fogOfWarModeActive(void) {
    return ((u8)(lbl_80367289 - 1) <= 1) ? 1 : 0;
}

static inline u8 fogOfWarActive(void) {
    u8 ok = 1;
    if (fogOfWarModeActive() == 0) {
        ok = 0;
    }
    return ok;
}

void fn_800449C8(void* scenery) {
    extern float lbl_80368F54;
    extern float lbl_80368EE4;
    Scenery* self = (Scenery*)scenery;
    float view[12];
    SceneryColour tint;
    s32 stage;

    if (self->flags & 1) {
        self->flags &= ~1;
        fn_80044BE4(self);
    }
    *(u32*)&tint = *(u32*)&self->gridColour[0];
    tint.a = lbl_80330708.gridOpacity * 255 / 100;
    fn_80069C7C();
    stage = (s32)fn_80069EA8();
    PSMTXTrans(view, lbl_80368EE4, lbl_80368EE4, lbl_80368F54);
    PSMTXConcat(fn_80067FDC(), view, view);
    GXLoadPosMtxImm(view, 0);
    gxSetCurrentMtxCached(0);
    PSMTXInvXpose(view, view);
    GXLoadNrmMtxImm(view, 0);
    GXSetLineWidth(6, 0);
    gxSetNumChansCached(1);
    {
        SceneryColour matColour = tint;
        GXSetChanMatColor(4, (const struct GXColorRGBA*)&matColour);
    }
    {
        SceneryColour ambColour = *(SceneryColour*)&lbl_80368EE0;
        GXSetChanAmbColor(4, (const struct GXColorRGBA*)&ambColour);
    }
    gxSetChanCtrlCached(4, 0, 0, 0, 0, 0, 2);
    gxSetTevOrderCached(stage, 0xff, 0xff, 4);
    gxSetTevOpCached(stage, 4);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    ((void (*)(s32, s32, s32, s32, s32))GXSetVtxAttrFmt)(0, 9, 1, 4, 0);
    gxSetBlendModeCached(1, 4, 5, 0);
    gxSetZCompLocCached(1);
    gxSetAlphaCompareCached(0, 0, 1, 7, 0);
    gxSetZModeCached(1, 3, 0);
    if (fogOfWarActive()) {
        fn_800C15A8();
    }
    GXSetNumTevStages(((s32 (*)(void))fn_80069E74)());
    GXSetNumTexGens(((u8 (*)(void))fn_80069DB4)());
    GXCallDisplayList(self->groundList, (void*)self->groundListSize);
    fn_80066D00(-1);
}

}

#pragma force_active on
#include <dolphin/gxvert.h>
#include "game/render/gx_cache_us.h"
extern "C" {

#define SQUARE_HEIGHT(x, y, corner) fn_8002300C(lbl_802CA518, x, y, corner)

#pragma opt_common_subs off
void fn_80044BE4(void* scenery) {
    extern float lbl_80368F58;

    Scenery* map = (Scenery*)scenery;
    s32 border = map->borderWidth;
    u8* firstRow;
    u8* grid;
    u8* cell;
    u8* above;
    u8* terrain;
    u8* row;
    void* list;
    u32 size;
    s32 x;
    s32 y;

    grid = (u8*)fn_800C45B8((void*)-0x4000, (u8*)"", 0);
    firstRow = grid + (border << 7);
    row = firstRow;
    for (y = border; y < map->height - border; row += 0x80, y++) {
        cell = row + border;
        above = grid + (y - 1) * 0x80 + border;
        terrain = lbl_802CA518 + ((s8)y << 6);
        for (x = border; x < map->width - border; cell++, above++, x++) {
            *cell = 0;
            switch (terrain[(s8)x + 0x100d]) {
            case 0x0:
            case 0x4:
            case 0xb:
            case 0x45:
            case 0x46:
            case 0x47:
            case 0x48:
                continue;
            }

            *cell = 6;
            if (x == border) {
                *cell |= 1;
            } else if (cell[-1] == 0) {
                *cell |= 1;
            } else {
                f32 left;
                f32 dTop;
                f32 dBottom;

                left = SQUARE_HEIGHT(x - 1, y, 1);
                dTop = SQUARE_HEIGHT(x, y, 0) - left;
                left = SQUARE_HEIGHT(x - 1, y, 3);
                dBottom = SQUARE_HEIGHT(x, y, 2) - left;
                if (dTop * dTop + dBottom * dBottom >= lbl_80368F58) {
                    *cell |= 1;
                }
            }

            if (y == border) {
                *cell |= 8;
            } else if (*above == 0) {
                *cell |= 8;
            } else {
                f32 up;
                f32 dLeft;
                f32 dRight;

                up = SQUARE_HEIGHT(x, y - 1, 2);
                dLeft = SQUARE_HEIGHT(x, y, 0) - up;
                up = SQUARE_HEIGHT(x, y - 1, 3);
                dRight = SQUARE_HEIGHT(x, y, 1) - up;
                if (dLeft * dLeft + dRight * dRight >= lbl_80368F58) {
                    *cell |= 8;
                }
            }
        }
    }

    list = fn_800C45B8((void*)0xfffc0000, (u8*)"", 0);
    DCInvalidateRange(list, 0x40000);
    GXBeginDisplayList(list, 0x40000);

    for (y = border; y < map->height - border; firstRow += 0x80, y++) {
        cell = firstRow + border;
        for (x = border; x < map->width - border; cell++, x++) {
            if (*cell == 0) {
                continue;
            }
            switch (*cell) {
            case 6:
                GXBegin(0xb0, 0, 3);
                GXPosition3f32((f32)(x + 1), (f32)(y), ((float (*)(void*, s8, s8, u8))fn_8002300C)(lbl_802CA518, x, y, 1));
                GXPosition3f32((f32)(x + 1), (f32)(y + 1), ((float (*)(void*, s8, s8, u8))fn_8002300C)(lbl_802CA518, x, y, 3));
                GXPosition3f32((f32)(x), (f32)(y + 1), ((float (*)(void*, s8, s8, u8))fn_8002300C)(lbl_802CA518, x, y, 2));
                break;
            case 7:
                GXBegin(0xb0, 0, 4);
                GXPosition3f32((f32)(x + 1), (f32)(y), ((float (*)(void*, s8, s8, u8))fn_8002300C)(lbl_802CA518, x, y, 1));
                GXPosition3f32((f32)(x + 1), (f32)(y + 1), ((float (*)(void*, s8, s8, u8))fn_8002300C)(lbl_802CA518, x, y, 3));
                GXPosition3f32((f32)(x), (f32)(y + 1), ((float (*)(void*, s8, s8, u8))fn_8002300C)(lbl_802CA518, x, y, 2));
                GXPosition3f32((f32)(x), (f32)(y), ((float (*)(void*, s8, s8, u8))fn_8002300C)(lbl_802CA518, x, y, 0));
                break;
            case 0xe:
                GXBegin(0xb0, 0, 4);
                GXPosition3f32((f32)(x), (f32)(y), ((float (*)(void*, s8, s8, u8))fn_8002300C)(lbl_802CA518, x, y, 0));
                GXPosition3f32((f32)(x + 1), (f32)(y), ((float (*)(void*, s8, s8, u8))fn_8002300C)(lbl_802CA518, x, y, 1));
                GXPosition3f32((f32)(x + 1), (f32)(y + 1), ((float (*)(void*, s8, s8, u8))fn_8002300C)(lbl_802CA518, x, y, 3));
                GXPosition3f32((f32)(x), (f32)(y + 1), ((float (*)(void*, s8, s8, u8))fn_8002300C)(lbl_802CA518, x, y, 2));
                break;
            case 0xf:
                GXBegin(0xb0, 0, 5);
                GXPosition3f32((f32)(x), (f32)(y), ((float (*)(void*, s8, s8, u8))fn_8002300C)(lbl_802CA518, x, y, 0));
                GXPosition3f32((f32)(x + 1), (f32)(y), ((float (*)(void*, s8, s8, u8))fn_8002300C)(lbl_802CA518, x, y, 1));
                GXPosition3f32((f32)(x + 1), (f32)(y + 1), ((float (*)(void*, s8, s8, u8))fn_8002300C)(lbl_802CA518, x, y, 3));
                GXPosition3f32((f32)(x), (f32)(y + 1), ((float (*)(void*, s8, s8, u8))fn_8002300C)(lbl_802CA518, x, y, 2));
                GXPosition3f32((f32)(x), (f32)(y), ((float (*)(void*, s8, s8, u8))fn_8002300C)(lbl_802CA518, x, y, 0));
                break;
            }
        }
    }

    size = GXEndDisplayList();
    if (map->groundList != 0) {
        fn_800C4588(map->groundList);
        map->groundList = 0;
    }
    map->groundList = MemAlloc((void*)size, (u8*)"", 0);
    map->groundListSize = size;
    DCFlushRange(map->groundList, size);
    memcpy(map->groundList, list, size);
    DCFlushRange(map->groundList, size);
    fn_800C4588(list);
    fn_800C4588(grid);
    ConsolePrintf((const char*)((u8*)"グリッドサイズは%d\n"), map->groundListSize);
}

struct TileMark {
    u8 x;
    u8 y;
    u8 value;
};

#define MAP_SQUARE_WORD(x, y) (*(u16*)(lbl_802CA518 + ((x) + ((y) << 6)) * 2 + 0x408e))
#pragma opt_common_subs reset

}

#pragma force_active on
extern "C" {

#define SQUARE_HEIGHT(x, y, corner) fn_8002300C(lbl_802CA518, x, y, corner)

#define MAP_SQUARE_WORD(x, y) (*(u16*)(lbl_802CA518 + ((x) + ((y) << 6)) * 2 + 0x408e))

void fn_80045604(void* scenery) {
    if (fn_8000D354((u8*)"maplink") != 0) {
        s16* p = (s16*)fn_8000D2BC((u8*)"maplink");
        s16 count = *p++;
        TileMark* mark = (TileMark*)p;
        s32 i;
        for (i = 0; i < count; i++) {
            MAP_SQUARE_WORD((s8)mark->x, (s8)mark->y) = mark->value;
            mark++;
        }
    }
    if (fn_8000D354((u8*)"maplinkAt") != 0) {
        s16* p = (s16*)fn_8000D2BC((u8*)"maplinkAt");
        s16 count = *p++;
        TileMark* mark = (TileMark*)p;
        s32 i;
        for (i = count; i > 0; i--) {
            s16 x = (s8)mark->x;
            s16 y = (s8)mark->y;
            u8 v = mark->value;
            mark++;
            s32 word = MAP_SQUARE_WORD(x, y);
            word &= ~0xf00;
            word |= v << 8;
            MAP_SQUARE_WORD(x, y) = word;
        }
    }
    if (fn_8000D354((u8*)"maplinkAbs") != 0) {
        s16* p = (s16*)fn_8000D2BC((u8*)"maplinkAbs");
        s16 count = *p++;
        TileMark* mark = (TileMark*)p;
        s32 i;
        for (i = 0; i < count; i++) {
            s16 x = (s8)mark->x;
            s16 y = (s8)mark->y;
            u8 v = mark->value;
            mark++;
            MAP_SQUARE_WORD(x, y) = v + ((~v & 0xf) << 4);
        }
    }
}

}

#pragma force_active on
extern "C" {

#pragma opt_common_subs reset

void fn_80045B9C(Scenery* scenery) {
    extern u8    lbl_8036728C;
    extern u8    lbl_8036728D;
    extern u8    lbl_8036728E;

    fn_800675C8(0);
    FogRecord* fog = (FogRecord*)fn_800675E0();
    fn_80067480();

    fog->kind = lbl_8036728C;

    {
        s8 v = (s8)lbl_8036728D;
        float f = (f32)(s32)((s32)v);
        float scale = *(float*)&scenery->scale;
        *(float*)&fog->start = 5.0f * (f * scale);
    }
    {
        s8 v = (s8)lbl_8036728E;
        float f = (f32)(s32)((s32)v);
        float scale = *(float*)&scenery->scale;
        *(float*)&fog->end = 5.0f * (f * scale);
    }

    fog->rgb[0] = lbl_80367290.r;
    fog->rgb[1] = lbl_80367290.g;
    fog->rgb[2] = lbl_80367290.b;
}

void fn_80045C68(void* scenery) {
    LightRecord* light;

    fn_80067460(0);
    fn_80066F64();

    light = (LightRecord*)((u8*)fn_80067440(0));
    light->yaw = (f32)(s8)lbl_80367294;
    light->pitch = (f32)(s8)lbl_80367295;
    light->colour[0] = lbl_8036729C.r;
    light->colour[1] = lbl_8036729C.g;
    light->colour[2] = lbl_8036729C.b;
    light->specular[0] = lbl_80367298.r;
    light->specular[1] = lbl_80367298.g;
    light->specular[2] = lbl_80367298.b;
    fn_800673E4(fn_80067440(0), fn_80067440(2));
    fn_8006720C((void*)((u8*)scenery + 0x70));
}

}

#pragma force_active on
extern "C" {

#pragma opt_common_subs reset

static inline u8* sceneryEntryModel(SceneryEntry* entry) { return (u8*)&entry->actor; }

void fn_80045D50(u8* map, void* name) {
    extern float lbl_80368EE4;
    extern float lbl_80368EEC;
    extern float lbl_80368EF4;

    u8* model;
    s32 which;
    s32 i;
    SceneryEntry* entry;
    s32 turn;
    u8* at;
    s32 phase;
    u32 pieceFlags;
    s32 sameHere;
    f32 worldPerSquare;
    f32 toRadians;
    f32 ground;
    f32 angle;
    f32 downBoard;
    f32 aboveGround;
    f32 acrossBoard;
    f32 facing[3][4];
    f32 turned[3][4];
    f32 sized[3][4];
    f32 placed[3][4];

    at = (u8*)fn_8000D2BC(name);
    *(u32*)&((Scenery*)map)->entries = (u32)gameAllocArray(((Scenery*)map)->entryCount * 0xb4);

    entry = ((Scenery*)map)->entries;
    ground = lbl_80368EE4;
    toRadians = lbl_80368EEC;
    worldPerSquare = lbl_80368EF4;
    for (i = 0; i < ((Scenery*)map)->entryCount; i++, entry++) {
        model = sceneryEntryModel(entry);

        fn_80061824(model);

        entry->col = *at++;
        entry->row = *at++;
        turn      = *at++;
        which     = *at++;
        entry->left = *at++;
        entry->top = *at++;
        entry->right = *at++;
        entry->bottom = *at++;

        entry->height = fn_8001B84C(&at);
        *(u32*)&entry->cls = *(u32*)&((Scenery*)map)->classes + which * 0xc0;
        entry->angle = (f32)(s32)(0x168 - ((turn * 0x168) >> 8));
        entry->b2 = 0;

        acrossBoard = (f32)(s32)entry->col + ground;
        aboveGround = -(entry->height + ground);
        angle = entry->angle + ground;
        downBoard = (f32)(s32)entry->row + ground;

        if (((Scenery*)map)->kind == 1) {

            acrossBoard = acrossBoard - (f32)(s32)(((Scenery*)map)->width / 2);
            downBoard = downBoard - (f32)(s32)(((Scenery*)map)->height / 2);
        }

        PSMTXTrans(facing, -2.5f, 0.0f, -2.5f);
        PSMTXRotRad(turned, 'Y', toRadians * angle);
        PSMTXConcat(turned, facing, turned);
        PSMTXTrans(facing, 2.5f, 0.0f, 2.5f);
        PSMTXConcat(facing, turned, placed);

        PSMTXScale(sized, ((Scenery*)map)->scale, ((Scenery*)map)->scale, ((Scenery*)map)->scale);
        PSMTXConcat(sized, placed, placed);

        PSMTXTrans(facing,
                    worldPerSquare * (acrossBoard * ((Scenery*)map)->scale),
                    worldPerSquare * (aboveGround * ((Scenery*)map)->scale),
                    worldPerSquare * (downBoard * ((Scenery*)map)->scale));
        PSMTXConcat(facing, placed, placed);
        PSMTXConcat(map + 0x70, placed, (u8*)entry->actor.matrix);

        *(u32*)(model + 0x4) = *(u32*)&((Scenery*)map)->classes + which * 0xc0 + 0x4;
        fn_8006140C(model);

        pieceFlags = entry->cls->flags;
        if (((Scenery*)map)->kind == 1) {
            if ((u8)fn_80068CFC(fn_80060638(model),
                                (void*)"kbsand") != 0) {
                ((ActorNode*)model)->layer = 0;
            } else {
                ((ActorNode*)model)->layer = 3;
            }
        } else {
            if (pieceFlags & 0x2000) {
                *(u32*)model |= 0x200000;
            }
            if (pieceFlags & 0x2020) {
                ((ActorNode*)model)->layer = 2;
            } else {
                ((ActorNode*)model)->layer = 1;
            }
        }
        if (pieceFlags & 0x800) {
            ((ActorNode*)model)->layer = 2;
        }
        if (pieceFlags & 0x40) {
            *(u32*)model |= 0x40400;
        }
        if (pieceFlags & 0x40000) {
            *(u32*)model |= 0x400;
        }
        if (pieceFlags & 0x20000) {
            entry->b2 |= 1;
        }

        if (entry->right - entry->left >= 2 ||
            entry->bottom - entry->top >= 2) {
            entry->cls->flags |= 0x8;
        }
    }

    i = 0;
    sameHere = 0;
    phase = 0;
    for (; i < ((Scenery*)map)->entryCount; i++) {
        u8* here;
        s32 j;
        SceneryEntry* other;
        here = (u8*)*(u32*)(map + 0x14) + i * 0xb4;

        if ((((SceneryEntry*)here)->cls->flags & 0x400) == 0) {
            continue;
        }
        if (sameHere == 0) {
            for (j = i + 1; j < ((Scenery*)map)->entryCount; j++) {
                other = (SceneryEntry*)((u8*)*(u32*)(map + 0x14) + j * 0xb4);

                if (*(void**)&((SceneryEntry*)here)->cls != (void*)other->cls) break;
                if (((SceneryEntry*)here)->col != (s8)other->col) break;
                if (((SceneryEntry*)here)->row != (s8)other->row) break;
                sameHere++;
            }
            phase = 0;
        }
        if (sameHere > 0) {
            u8* model = (u8*)&((SceneryEntry*)here)->actor;
            s32 length = *(s32*)((u8*)fn_80060664(model) + 0x18);
            fn_8005FEE8(model, (f32)(s32)((phase * length) / (sameHere + 1)));
            phase++;
            if (phase > sameHere) {
                sameHere = 0;
            }
        }
    }

    if ((((Scenery*)map)->flags & 0x20000000) == 0) {
        fn_8004781C(map);
        ((Scenery*)map)->flags |= 0x20000000;
    }
}

}

#pragma force_active on
extern "C" {

void fn_800462FC(void* sceneryRaw, void* dropArg0Raw, void* dropArg1Raw) {
    void* dropArg0;
    Scenery* scenery;
    void* dropArg1;
    u8* classBase;
    s32 index;
    scenery = (Scenery*)sceneryRaw;
    dropArg0 = dropArg0Raw;
    dropArg1 = dropArg1Raw;
    index = 0;
    classBase = (u8*)scenery->classes;
    while (index < (s32)scenery->classCount) {
        void* ep = fn_80060638((void*)(classBase+4));
        fn_80068558(ep, dropArg0, dropArg1);
        index++;
        classBase += 0xc0;
    }
}

}

#pragma force_active on
extern "C" {

void* fn_80046360(void* scenery, void* name, void* callback, u32 requiredFlags, u32 forbiddenFlags, void* recordFlags) {
    Scenery* scene = (Scenery*)scenery;
    void* found = 0;
    u8* entry = (u8*)scene->classes;
    for (s32 i = 0; i < (s32)scene->classCount; i++, entry += 0xc0) {
        void* node = entry + 4;
        u32 flags = ((SceneryClass*)entry)->flags;
        if ((flags & forbiddenFlags) == 0 && (flags & requiredFlags) == requiredFlags) {
            if ((u8)(u32)fn_800688D4(fn_80060638(node), name, callback, recordFlags)) {
                found = entry;
            }
        }
    }
    return found;
}

}

#pragma force_active on
extern "C" {

s32 fn_80046400(void* sc, void* door, void** out) {
    return ((s32 (*)(void*, void*, void**, s32))fn_80046424)(sc, door, out, 0);
}

}

#pragma force_active on
extern "C" {

extern "C" inline void* fn_80049E1C(void* scenery) { return ((SceneryEntry*)scenery)->cls; }

static inline u8 sceneryEntryCovers(SceneryEntry* entry, s32 col, s32 row) {
    if (col >= (s8)entry->left && col <= (s8)entry->right && row >= (s8)entry->top && row <= (s8)entry->bottom) {
        return 1;
    }
    return 0;
}

#pragma defer_codegen on
#pragma opt_loop_invariants reset

void* fn_8004721C(void* scenery, s32 col, s32 row, u32 mustHave, u32 mustNot) {
    Scenery* sc = (Scenery*)scenery;
    s32 i;

    for (i = sc->entryCount - 1; i >= 0; i--) {
        u32 flags = sc->entries[i].cls->flags;

        if (flags & mustNot) {
            continue;
        }
        if (mustHave != 0 && (mustHave & flags) != mustHave) {
            continue;
        }
        if (sceneryEntryCovers((SceneryEntry*)((u8*)&sc->entries[i]), col, row)) {
            return &sc->entries[i];
        }
    }
    return 0;
}

void* fn_80047178(void* scenery, s32 col, s32 row) {
    return fn_8004721C(scenery, col, row, 0, 0x90);
}

void* fn_80046F14(void* scenery, s32 col, s32 row, u32 need, u32 avoid) {
    Scenery* sc = (Scenery*)scenery;
    SceneryEntry* e = sceneryFindCovering(sc, col, row, avoid, need);
    if (e) return e;
    for (s32 k = 0; k < 4; k++) {
        s8 dir = dirBit(k);
        e = sceneryFindCovering(sc, col + dirStepX(dir), row + dirStepY(dir), avoid, need);
        if (e) return e;
    }
    return 0;
}

void* fn_80046EB8(void* scenery, void* modelClass) {
    if (!modelClass) return 0;
    Scenery* p = (Scenery*)scenery;
    for (s32 i = p->entryCount - 1; i >= 0; i--) {
        if (modelClass == ((SceneryEntry*)((u8*)p->entries + i * 0xb4))->cls) return (u8*)p->entries + i * 0xb4;
    }
    return 0;
}

#pragma opt_dead_assignments off
s32 fn_80046424(u8* map, u8* marker, void** found, s32 count) {
    u32 wantFlags;
    s32 i;

    if (marker == 0) {
        return count;
    }

    for (i = 0; i < count; i++) {
        if (found[i] == (void*)marker) {
            return count;
        }
    }

    found[count++] = (void*)marker;

    wantFlags = ((SceneryClass*)fn_80049E1C(marker))->flags | 0x200000;

    s32 leftCol = (s8)marker[4] - 1;
    s32 midRow = ((s8)marker[5] + (s8)marker[7]) / 2;
    count = fn_80046424(map,
                        (u8*)fn_8004721C(map, leftCol, midRow, wantFlags, 0x10),
                        found, count);

    s32 rightCol = (s8)marker[6] + 1;
    s32 midRow2 = ((s8)marker[5] + (s8)marker[7]) / 2;
    count = fn_80046424(map,
                        (u8*)fn_8004721C(map, rightCol, midRow2, wantFlags, 0x10),
                        found, count);

    s32 midCol = ((s8)marker[4] + (s8)marker[6]) / 2;
    s32 topRow = (s8)marker[5] - 1;
    count = fn_80046424(map,
                        (u8*)fn_8004721C(map, midCol, topRow, wantFlags, 0x10),
                        found, count);

    s32 midCol2 = ((s8)marker[4] + (s8)marker[6]) / 2;
    s32 bottomRow = (s8)marker[7] + 1;
    count = fn_80046424(map,
                        (u8*)fn_8004721C(map, midCol2, bottomRow, wantFlags, 0x10),
                        found, count);

    return count;
}
#pragma opt_dead_assignments reset
#pragma defer_codegen reset

typedef f32 Mtx[3][4];

static inline u32 sceneryPriority(SceneryClass* cls) {
    u32 p = 0;
    u32 flags = cls->flags;
    if (flags & 0x10) p = 1;
    if (flags & 0x80) p += 2;
    if (flags & 0x20000) p += 0x10000;
    if (flags & 0x800) p += 0x20000;
    if (flags & 0x2000) p += 0x40000;
    if (flags & 0x20) p += 0x80000;
    return p;
}

extern f32 lbl_80368EE4;

extern f32 lbl_80368EE8;

extern f32 lbl_80368EEC;

extern f32 lbl_80368EF0;

extern f32 lbl_80368EF4;

static inline void sceneryEntryPlace(Scenery* sc, SceneryEntry* e) {
    f32 x = (f32)e->col + lbl_80368EE4;
    f32 y = -(e->height + *(f32*)(*(u8**)((u8*)lbl_803672AC + 0x30) + 0x48));
    f32 z = (f32)e->row + lbl_80368EE4;
    f32 angle = e->angle + lbl_80368EE4;
    if (*((u8*)sc + 0x68) == 1) {
        x -= (f32)(sc->width / 2);
        z -= (f32)(sc->height / 2);
    }
    Mtx m, sm, r, t;
    PSMTXTrans(t, lbl_80368EE8, lbl_80368EE4, lbl_80368EE8);
    PSMTXRotRad(r, 'Y', lbl_80368EEC * angle);
    PSMTXConcat(r, t, r);
    PSMTXTrans(t, lbl_80368EF0, lbl_80368EE4, lbl_80368EF0);
    PSMTXConcat(t, r, m);
    f32 scale = sc->scale;
    PSMTXScale(sm, scale, scale, scale);
    PSMTXConcat(sm, m, m);
    scale = sc->scale;
    PSMTXTrans(t, lbl_80368EF4 * (x * scale), lbl_80368EF4 * (y * scale), lbl_80368EF4 * (z * scale));
    PSMTXConcat(t, m, m);
    PSMTXConcat((u8*)sc + 0x70, m, (u8*)e + 0x24);
}

static inline void sceneryEntryDraw(Scenery* sc, SceneryEntry* e, u8* node, u8 state, u32 flags) {
    if (flags & 0x400) fn_80060060(node);
    if (state & 0x80) return;
    if (flags & 0x80) sceneryEntryPlace(sc, e);
    if (flags & 0x10000) fn_8006785C(2, fn_80048518, e);
    fn_800609DC(node);
    fn_8006CAD4((ActorNode*)node);
}

#pragma opt_loop_invariants off
#pragma opt_common_subs off

void fn_800472D4(void* scenery) {
    u32 cf;
    SceneryEntry* e;
    s32 i;
    u8* node;
    u8* node2;
    u32 cf2;
    SceneryEntry* e2;
    s32 i2;
    Scenery* sc;
    u8 state;
    u32 flags;
    sc = (Scenery*)scenery;
    flags = sc->flags;
    if (!(flags & 0x40000000)) return;
    if ((u32)sc->mapData != 0) {
        if (!(*(s8*)&lbl_803672A4)) {
            lbl_803672A0 = 0;
            (*(s8*)&lbl_803672A4) = 1;
        }
        s32 from, to;
        if (lbl_803672A0 & 1) {
            from = 0;
            to = sc->entryCount / 2;
        } else {
            to = sc->entryCount;
            from = sc->entryCount / 2;
        }
        lbl_803672A0++;
        fn_80047B00(sc, from, to);
    }
    flags = sc->flags;
    if (!(flags & 0x80000000) && (flags & 0x40000000)) {
        e = sc->entries;
        for (i = 0; i < sc->entryCount; i++, e++) {
            node = (u8*)&e->actor;
            state = e->b2;
            cf = e->cls->flags;
            if (cf & 1) continue;
            if (state & 1) continue;
            sceneryEntryDraw(sc, e, node, state, cf);
        }
    }
    flags = sc->flags;
    if (!(flags & 0x80000000) && (flags & 0x40000000)) {
        e2 = sc->entries;
        for (i2 = 0; i2 < sc->entryCount; i2++, e2++) {
            node2 = (u8*)&e2->actor;
            state = e2->b2;
            cf2 = e2->cls->flags;
            if ((cf2 & 1) != 1) continue;
            if (state & 1) continue;
            sceneryEntryDraw(sc, e2, node2, state, cf2);
        }
    }
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

void fn_8004781C(void* scenery) {
    Scenery* sc = (Scenery*)scenery;
    s32 i;
    for (i = 0; i < sc->entryCount; i++) {
        for (s32 j = 0; j < sc->entryCount - 1 - i; j++) {
            if (sceneryPriority(sc->entries[j].cls) > sceneryPriority(sc->entries[j + 1].cls)) {
                SceneryEntry swapped = sc->entries[j];
                sc->entries[j] = sc->entries[j + 1];
                sc->entries[j + 1] = swapped;
            }
        }
    }
    SceneryClass* cls = sc->classes;
    s32 k;
    for (k = 0; k < sc->classCount; k++, cls = (SceneryClass*)((u8*)cls + 0xc0)) {
        if (sceneryPriority(cls) >= 0x10000) {
            cls->flags |= 1;
        } else {
            cls->flags &= ~1;
        }
    }
}

}

#pragma force_active on
extern "C" {

u8 fn_80047AF8(void* scenery) {
    return ((Scenery*)scenery)->borderWidth;
}

}

#pragma force_active on
extern "C" {

struct PoseCorner {
    f32 x;
    f32 y;
    f32 z;
};

static inline u8 poseCornerOutside(f32 (*view)[4], PoseCorner* c) {
    PSMTX44MultVec(view, c, c);
    if (c->x * c->x < lbl_80368F5C && c->y * c->y < lbl_80368F60 && c->z > lbl_80368F2C &&
        c->z < lbl_80368EE4) {
        return 0;
    }
    return 1;
}

struct PoseModelSet {
    f32 model[3][4];
    f32 quat[4];
};

#pragma opt_loop_invariants off
void fn_80047B00(void* scenery, s32 first, s32 end)
{
    PoseCorner corners[8];
    PoseModelSet mm;
    f32 rotC[3][4];
    f32 rotB[3][4];
    f32 rotA[3][4];
    f32 trans[3][4];
    f32 scale[3][4];
    ActorNode* node;
    PoseCorner* c1 = &corners[1];
    PoseCorner* c2 = &corners[2];
    PoseCorner* c3 = &corners[3];
    PoseCorner* c4 = &corners[4];
    PoseCorner* c5 = &corners[5];
    PoseCorner* c6 = &corners[6];
    PoseCorner* c7 = &corners[7];
    SceneryClass* piece;
    u8* entry;
    s32 i;
    s32 n;

    entry = (u8*)((u32)((Scenery*)scenery)->entries) + first * 0xb4;
    for (n = first; n < end; n++, entry += 0xb4) {
        node = (ActorNode*)(entry + 0x14);
        fn_80060638(node);
        piece = (SceneryClass*)((u8*)*(u32*)&((SceneryEntry*)entry)->cls);
        ((SceneryEntry*)entry)->b2 &= 0x7f;
        if (piece->flags & 0x10040) {
            continue;
        }
        fn_8006049C(node);

        switch (node->rotateOrder) {
        case 1:
            PSMTXRotRad(rotA, 'X', 0.017453292f * node->matrix[3]);
            PSMTXRotRad(rotB, 'Y', 0.017453292f * node->matrix[4]);
            PSMTXRotRad(rotC, 'Z', 0.017453292f * node->matrix[5]);
            goto compose;
        case 2:
            PSMTXRotRad(rotA, 'Y', 0.017453292f * node->matrix[4]);
            PSMTXRotRad(rotB, 'Z', 0.017453292f * node->matrix[5]);
            PSMTXRotRad(rotC, 'X', 0.017453292f * node->matrix[3]);
            goto compose;
        case 3:
            PSMTXRotRad(rotA, 'Z', 0.017453292f * node->matrix[5]);
            PSMTXRotRad(rotB, 'X', 0.017453292f * node->matrix[3]);
            PSMTXRotRad(rotC, 'Y', 0.017453292f * node->matrix[4]);
            goto compose;
        case 4:
            PSMTXRotRad(rotA, 'X', 0.017453292f * node->matrix[3]);
            PSMTXRotRad(rotB, 'Z', 0.017453292f * node->matrix[5]);
            PSMTXRotRad(rotC, 'Y', 0.017453292f * node->matrix[4]);
            goto compose;
        case 5:
            PSMTXRotRad(rotA, 'Y', 0.017453292f * node->matrix[4]);
            PSMTXRotRad(rotB, 'X', 0.017453292f * node->matrix[3]);
            PSMTXRotRad(rotC, 'Z', 0.017453292f * node->matrix[5]);
            goto compose;
        case 6:
            PSMTXRotRad(rotA, 'Z', 0.017453292f * node->matrix[5]);
            PSMTXRotRad(rotB, 'Y', 0.017453292f * node->matrix[4]);
            PSMTXRotRad(rotC, 'X', 0.017453292f * node->matrix[3]);
            goto compose;
        case 8:
            PSMTXScale(scale, node->matrix[6], node->matrix[7], node->matrix[8]);
            PSMTXTrans(trans, node->matrix[0], node->matrix[1], node->matrix[2]);
            C_QUATMtx((u8*)node->matrix, rotA);
            PSMTXConcat(rotA, scale, mm.model);
            PSMTXConcat(rotA, mm.model, mm.model);
            PSMTXConcat(trans, mm.model, mm.model);
            break;
        case 7:
            PSMTXCopy((u8*)node->matrix, mm.model);
            break;
        default:
            fn_8006DA64((u8*)"GUtil.h", 0xb8, (u8*)"GPoseGetMtx():異常なタイプです");
        compose:
            PSMTXScale(scale, node->matrix[6], node->matrix[7], node->matrix[8]);
            PSMTXTrans(trans, node->matrix[0], node->matrix[1], node->matrix[2]);
            PSMTXConcat(rotA, scale, mm.model);
            PSMTXConcat(rotB, mm.model, mm.model);
            PSMTXConcat(rotC, mm.model, mm.model);
            PSMTXConcat(trans, mm.model, mm.model);
            break;
        }

        mm.quat[0] = 0.0f;
        mm.quat[1] = 0.0f;
        mm.quat[2] = 0.0f;
        mm.quat[3] = 1.0f;
        PSMTX44Concat(fn_80067FD0(), mm.model, mm.model);

        corners[0].x = piece->bounds[0];
        corners[0].y = piece->bounds[1];
        corners[0].z = piece->bounds[2];
        if (!poseCornerOutside(mm.model, &corners[0])) {
            continue;
        }
        c1->x = piece->bounds[3];
        c1->y = piece->bounds[1];
        c1->z = piece->bounds[2];
        if (!poseCornerOutside(mm.model, c1)) {
            continue;
        }
        c2->x = piece->bounds[3];
        c2->y = piece->bounds[4];
        c2->z = piece->bounds[2];
        if (!poseCornerOutside(mm.model, c2)) {
            continue;
        }
        c3->x = piece->bounds[0];
        c3->y = piece->bounds[4];
        c3->z = piece->bounds[2];
        if (!poseCornerOutside(mm.model, c3)) {
            continue;
        }
        c4->x = piece->bounds[0];
        c4->y = piece->bounds[1];
        c4->z = piece->bounds[5];
        if (!poseCornerOutside(mm.model, c4)) {
            continue;
        }
        c5->x = piece->bounds[3];
        c5->y = piece->bounds[1];
        c5->z = piece->bounds[5];
        if (!poseCornerOutside(mm.model, c5)) {
            continue;
        }
        c6->x = piece->bounds[3];
        c6->y = piece->bounds[4];
        c6->z = piece->bounds[5];
        if (!poseCornerOutside(mm.model, c6)) {
            continue;
        }
        c7->x = piece->bounds[0];
        c7->y = piece->bounds[4];
        c7->z = piece->bounds[5];
        if (!poseCornerOutside(mm.model, c7)) {
            continue;
        }

        if (piece->flags & 0x8) {

            f32 minX = 1e+04f;
            f32 minY = 1e+04f;
            f32 maxX = -1e+04f;
            f32 maxY = -1e+04f;

            for (i = 0; i < 8; i++) {
                f32 x = corners[i].x;
                f32 y = corners[i].y;

                if (corners[i].z > 0.0f) {
                    x *= -1.0f;
                    y *= -1.0f;
                }
                if (minX > x) {
                    minX = x;
                }
                if (minY > y) {
                    minY = y;
                }
                if (maxX < x) {
                    maxX = x;
                }
                if (maxY < y) {
                    maxY = y;
                }
            }

            if (minX < -1.0f && maxX > 1.0f && minY < -1.0f && maxY > 1.0f) {
                continue;
            }

            if (minX * minX < 1.0f && minY * minY < 1.0f) {
                continue;
            }
            if (maxX * maxX < 1.0f && minY * minY < 1.0f) {
                continue;
            }
            if (maxX * maxX < 1.0f && maxY * maxY < 1.0f) {
                continue;
            }
            if (minX * minX < 1.0f && maxY * maxY < 1.0f) {
                continue;
            }

            if (minX < -1.0f && maxX > 1.0f && (minY * minY < 1.0f || maxY * maxY < 1.0f)) {
                continue;
            }
            if (minY < -1.0f && maxY > 1.0f && (minX * minX < 1.0f || maxX * maxX < 1.0f)) {
                continue;
            }
        }
        entry[2] |= 0x80;
    }
}
#pragma opt_loop_invariants reset

}

#pragma force_active on
extern "C" {

void fn_80048478(void* sceneryRaw, void* chainArgRaw, u32 anyOf, u32 noneOf) {
    Scenery* scenery;
    void* chainArg;
    u32 anyMask;
    u32 noneMask;
    u32 flags;
    s32 i;
    u8* entries;
    scenery = (Scenery*)sceneryRaw;
    chainArg = chainArgRaw;
    anyMask = anyOf;
    noneMask = noneOf;

    flags = scenery->flags;
    if (!(flags & (1u<<(31-1)))) return;

    entries = (u8*)scenery->entries;
    i = 0;

    while (i < (s32)scenery->entryCount) {
        SceneryClass* cls = ((SceneryEntry*)entries)->cls;
        u8 entryFlags = entries[2];
        u32 bc = cls->flags;
        if (bc & noneMask) goto next;
        if (anyMask) { if (!(bc & anyMask)) goto next; }
        if (entryFlags & 1u) goto next;
        if (entryFlags & (1u<<(31-24))) goto next;
        fn_80069F2C(chainArg, entries + 0x14);
next:;
        i++;
        entries += 0xb4;
    }
}

}

#pragma force_active on
extern "C" {

void fn_80048518(void* sceneryEntry) {
    extern float lbl_80368F50;
    extern float lbl_80368F00;
    SceneryEntry* self = (SceneryEntry*)sceneryEntry;
    float view[12];
    float offset[12];
    float model[12];
    float rotC[12];
    float rotB[12];
    float rotA[12];
    float trans[12];
    float scale[12];
    u32 texObj[8];
    SceneryColour colour;
    f32 x;
    f32 y;
    u8 alpha;

    fn_8006ECCC(((Scenery*)lbl_803672AC)->commonSheet, texObj, 0);
    GXLoadTexObj(texObj, 0);
    gxSetCullModeCached(2);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xb, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 0xb, 1, 5, 0);
    gxSetNumChansCached(1);
    gxSetChanCtrlCached(4, 0, 1, 1, 0, 0, 2);
    gxSetNumTevStagesCached(1);
    gxSetTevOrderCached(0, 0, 0, 4);
    gxSetNumTexGensCached(1);

    PSMTXTrans(offset, lbl_80368EE4, lbl_80368EE4, lbl_80368F50);
    PSMTXConcat(fn_80067FDC(), offset, view);
    GXLoadPosMtxImm(view, 0);
    gxSetCurrentMtxCached(0);
    gxSetZModeCached(1, 3, 0);
    gxSetBlendModeCached(1, 4, 5, 7);
    gxSetAlphaCompareCached(7, 0, 1, 7, 0);
    gxSetTevOpCached(0, 0);

    switch (self->actor.rotateOrder) {
    case 1:
        PSMTXRotRad(rotA, 'X', lbl_80368EEC * *(float*)&self->actor.matrix[3]);
        PSMTXRotRad(rotB, 'Y', lbl_80368EEC * *(float*)&self->actor.matrix[4]);
        PSMTXRotRad(rotC, 'Z', lbl_80368EEC * *(float*)&self->actor.matrix[5]);
        break;
    case 2:
        PSMTXRotRad(rotA, 'Y', lbl_80368EEC * *(float*)&self->actor.matrix[4]);
        PSMTXRotRad(rotB, 'Z', lbl_80368EEC * *(float*)&self->actor.matrix[5]);
        PSMTXRotRad(rotC, 'X', lbl_80368EEC * *(float*)&self->actor.matrix[3]);
        break;
    case 3:
        PSMTXRotRad(rotA, 'Z', lbl_80368EEC * *(float*)&self->actor.matrix[5]);
        PSMTXRotRad(rotB, 'X', lbl_80368EEC * *(float*)&self->actor.matrix[3]);
        PSMTXRotRad(rotC, 'Y', lbl_80368EEC * *(float*)&self->actor.matrix[4]);
        break;
    case 4:
        PSMTXRotRad(rotA, 'X', lbl_80368EEC * *(float*)&self->actor.matrix[3]);
        PSMTXRotRad(rotB, 'Z', lbl_80368EEC * *(float*)&self->actor.matrix[5]);
        PSMTXRotRad(rotC, 'Y', lbl_80368EEC * *(float*)&self->actor.matrix[4]);
        break;
    case 5:
        PSMTXRotRad(rotA, 'Y', lbl_80368EEC * *(float*)&self->actor.matrix[4]);
        PSMTXRotRad(rotB, 'X', lbl_80368EEC * *(float*)&self->actor.matrix[3]);
        PSMTXRotRad(rotC, 'Z', lbl_80368EEC * *(float*)&self->actor.matrix[5]);
        break;
    case 6:
        PSMTXRotRad(rotA, 'Z', lbl_80368EEC * *(float*)&self->actor.matrix[5]);
        PSMTXRotRad(rotB, 'Y', lbl_80368EEC * *(float*)&self->actor.matrix[4]);
        PSMTXRotRad(rotC, 'X', lbl_80368EEC * *(float*)&self->actor.matrix[3]);
        break;
    case 8:
        PSMTXScale(scale, *(float*)&self->actor.matrix[6], *(float*)&self->actor.matrix[7], *(float*)&self->actor.matrix[8]);
        PSMTXTrans(trans, *(float*)&self->actor.matrix[0], *(float*)&self->actor.matrix[1], *(float*)&self->actor.matrix[2]);
        C_QUATMtx((u8*)self->actor.matrix, rotA);
        PSMTXConcat(rotA, scale, model);
        PSMTXConcat(rotA, model, model);
        PSMTXConcat(trans, model, model);
        goto placed;
    case 7:
        PSMTXCopy((u8*)self->actor.matrix, model);
        goto placed;
    default:
        fn_8006DA64((void*)((u8*)"GUtil.h"), 0xb8, (void*)((u8*)"GPoseGetMtx():異常なタイプです"));
        break;
    }

    PSMTXScale(scale, *(float*)&self->actor.matrix[6], *(float*)&self->actor.matrix[7], *(float*)&self->actor.matrix[8]);
    PSMTXTrans(trans, *(float*)&self->actor.matrix[0], *(float*)&self->actor.matrix[1], *(float*)&self->actor.matrix[2]);
    PSMTXConcat(rotA, scale, model);
    PSMTXConcat(rotB, model, model);
    PSMTXConcat(rotC, model, model);
    PSMTXConcat(trans, model, model);

placed:
    {
        SceneryVec origin = lbl_8026A600;
        PSMTXMultVec(model, &origin, &origin);
        x = origin.x;
        y = origin.y;
    }
    alpha = self->actor.colour[3];
    fn_80051328(0, view, x, y, 0.5f, 0.5f, 0.0f);
    GXLoadTexMtxImm(view, 0x1e, 0);
    gxSetTexCoordGenCached(0, 0, 0, 0x1e);

    *(u32*)&colour = lbl_80368EDC;
    colour.a = alpha;
    ((void (*)(SceneryColour, s32, float, float))fn_80051538)(colour, 1, x, y);

    fn_80066D00(-1);
}

void fn_80048A3C(u8 level, u8 start, u8 end, const u8* colour) {
    extern u8 lbl_8036728C;
    extern u8 lbl_8036728D;
    extern u8 lbl_8036728E;
    extern FogColour lbl_80367290;
    lbl_8036728C = level;
    lbl_8036728D = start;
    lbl_8036728E = end;
    lbl_80367290.r = colour[0];
    lbl_80367290.g = colour[1];
    lbl_80367290.b = colour[2];
    lbl_80367290.a = colour[3];
}

}
