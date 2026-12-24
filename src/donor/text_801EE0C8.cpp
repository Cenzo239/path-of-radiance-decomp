#pragma force_active on
#include <dolphin/types.h>
#include "game/record/chapter_data.h"
#include "game/record/cc_cam_node.h"
#include "game/record/colour_fade_node.h"
#include "game/record/g_camera_fields.h"
#include "game/record/battle_scene.h"
#include "game/record/class_change_scene_node.h"
#include "game/battle/battle_background_load.h"
#include "game/battle/battle_menu_forward.h"
#include "game/battle/battle_scene_fill_in.h"
#include "game/battle/battle_unit_anim_setup.h"
#include "game/battle/level_up_class_change_nodes.h"
#include "game/sound/sound_room_scroll.h"
#include "game/effect/effect_chain_start.h"
#include "game/effect/effect_list.h"
#include "game/map/scenery_init.h"
#include "game/map/scenery_root.h"
#include "game/model/GActor.h"
#include "game/render/screen_blur_retire.h"
#include "game/render/screen_fade_quad.h"
#include "game/save/battle_model_claim_slot.h"
#include "game/save/game_data_chapter_record.h"
#include "game/script/deferred_node_create.h"
#include "game/system/heap_slots.h"
#include "game/system/resident_open_modes.h"
#include "game/system/str_data.h"
#include "game/ui/hud_spawn.h"
#include "game/ui/sprite_blit.h"
#include "sdk/msl/msl_c/string_strlen.h"

#include "game/alloc.h"
#include "game/battle/battle_scene.h"
#include "game/effect/effect_create_in_list.h"
#include "game/map/scenery.h"
#include "game/model/GCamera.h"
#include "game/render/light_change_request_post.h"
#include "game/script/node_system.h"
#include "game/system/str_append_buffer.h"
#include "game/system/std_string_copy_ctor_and_vector_insert.h"
#include "game/system/str_from_c_string.h"
#include "game/battle_record.h"
#include "game/game_data_record.h"
#include "game/record/map_unit_effect_node.h"
extern "C" void  fn_800C9A60(void*, s16);

extern GameData lbl_80330708;

extern "C" {

extern "C" void  fn_800C9758(void*, void*, s32, s32);
extern "C" void* fn_800C8DCC(void*, void*, void*);
extern "C" void  fn_800C9120(void*, s32);
extern "C" void  __construct_array(void*, void*, void*, s32, s32);
extern "C" void* fn_800C91EC(void*, void*, void*);
extern "C" void* fn_800E99CC(void*, void*);
extern "C" s32   fn_800C9400(void*, s32, s32, void*, s32);

struct Name32 { char text[0x20]; };

extern "C" void  fn_800C908C(void*, void*, Name32);

extern const u8  lbl_8027F26C[];
extern u8  lbl_8029A5A0[];
extern u8  lbl_8029A5BC[];
extern u8  lbl_8029A5FC[];
extern Battle lbl_80330EAC;
extern u8  lbl_8029A780[];
extern u8  lbl_803683D8[8];
extern u32  lbl_8036B7A0;
extern const u32  lbl_8036B7A4;
extern const u32  lbl_8036B7A8;
extern const u32  lbl_8036B7AC;
extern const u32  lbl_8036B7B0;
extern const u32  lbl_8036B7B4;

struct Rgba {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};

static inline void strInitEmpty(u32* str) {
    str[1] = 0;
    str[0] = 0;
    str[2] = 0;
    str[1] = 0;
}

static inline void unitAssetPath(u32* path, u32* dir, void* name, const u8* ext, u32* joined, u32* full) {
    fn_800CB8A4(joined, dir, name);
    fn_800CB90C(full, joined, (char*)ext);
    fn_800C9758(path, full, 0, -1);
    fn_800C9A60(full, -1);
    fn_800C9A60(joined, -1);
}

static inline void colourFadeStart(ColourFadeNode* node, void* target, s32 frames, Rgba from, Rgba to) {
    *(void**)&node->target = target;
    node->duration = 0x12c;
    *(Rgba*)&node->from[0] = from;
    *(Rgba*)&node->to[0] = to;
    node->frames = frames;
    node->frame = 0;
    fn_8005F7E0(target, from.r, from.g, from.b);
    fn_8005F7B0(target, from.a);
}

static inline s32 markedSlotCount(u8* save) {
    s32 marked = 0;
    s32 i = 0;

    do {
        marked += (u8)fn_800A8504(*(void**)(save + 0x46c), (u8)i);
        i++;
    } while (i <= 8);
    return marked;
}

static inline void classModelTouch(u8* unit) {
    u32 path[3];
    u32 anim[3];
    u32 dir[3];
    u32 found[3];
    u32 prefixed[3];
    u32 withSep[3];
    u32 joined1[3];
    u32 full1[3];
    u32 joined2[3];
    u32 full2[3];

    strInitEmpty(path);
    fn_801EF39C(found, unit, 1);
    fn_800C9B6C(anim, found);
    fn_800C9A60(found, -1);
    fn_800CBF24(prefixed, (void*)(lbl_8027F26C + 0x1bb), anim);
    fn_800CB90C(withSep, prefixed, (char*)((lbl_8027F26C + 0x1bf)));
    fn_800C9B6C(dir, withSep);
    fn_800C9A60(withSep, -1);
    fn_800C9A60(prefixed, -1);
    unitAssetPath(path, dir, anim, lbl_8027F26C + 0x1c1, joined1, full1);
    fn_8005C8B4(fn_800C93EC(path));
    unitAssetPath(path, dir, unit + 0x20, lbl_8027F26C + 0x1c9, joined2, full2);
    fn_8005C8B4(fn_800C93EC(path));
    fn_800C9A60(dir, -1);
    fn_800C9A60(anim, -1);
    fn_800C9A60(path, -1);
}

static inline void battleModelRelease(BattleScene* scene) {
    if (scene->unitPack != 0) {
        fn_801C6DB8((void*)scene->model);
        fn_801C4440();
        fn_8000BF00((u32)(lbl_8029A5A0));
        fn_800616A0((void*)scene->shadow);
        scene->shadow = 0;
        fn_800616A0((void*)scene->model);
        scene->model = 0;
        fn_8005C7E8(scene->unitPack);
        scene->unitPack = 0;
    }
}

static inline void modelFadeStart(u8* self, void* target, s32 frames, Rgba from, Rgba to) {
    if (target != 0) {
        void* fader = ((void*)fn_8000CAF0(lbl_8029A5A0, (u32)self));

        colourFadeStart((ColourFadeNode*)fader, target, frames, from, to);
    }
}

void fn_801EE0C8(ClassChangeSceneNode* self) {

    if (self->wait != 0) {
        self->wait = self->wait - 1;
        return;
    }
    switch (self->step) {
    case 0:
        self->wait = 0x3c;
        self->step = 1;
        break;
    case 1: {
        u8* effect = (u8*)fn_80053C30((void*)(lbl_8027F26C + 0x1ab), (u32)self);
        u32 colour;

        fn_800536B0((MapUnitEffectNode*)effect, 0.0f, 0.0f, 0.0f);
        *(f32*)(((MapUnitEffectNode*)effect)->state + 0x1c) = 100.0f;
        self->wait = 0x1f4;
        self->step = 2;
        colour = lbl_8036B7A0;
        fn_801C6CBC((const u32*)&colour, 0x78, self, 0);
        fn_801C6E60((void*)self->scene->model);
        fn_801C6E60((void*)self->scene->weaponModel);
        {
            Rgba from = *(const Rgba*)&lbl_8036B7A4;
            Rgba to = *(const Rgba*)&lbl_8036B7A8;
            modelFadeStart((u8*)self, (void*)self->scene->model, 0xf0, from, to);
            modelFadeStart((u8*)self, (void*)self->scene->weaponModel, 0xf0, from, to);
        }
        break;
    }
    case 8:
        fn_800C4384();
        self->wait = 0x869f;
        break;
    case 2:
        battleModelRelease(self->scene);
        classModelTouch((u8*)self->scene);
        self->step = 3;
        self->wait = 0xb4;
        break;
    case 3: {
        u32 colour;

        fn_801EEF74((void*)self->scene, 1);
        colour = lbl_8036B7AC;
        fn_801C6CBC((const u32*)&colour, 0xb4, self, 0);
        {
            Rgba from = *(const Rgba*)&lbl_8036B7B0;
            Rgba to = *(const Rgba*)&lbl_8036B7B4;
            modelFadeStart((u8*)self, (void*)self->scene->model, 0x3c, from, to);
            modelFadeStart((u8*)self, (void*)self->scene->weaponModel, 0x3c, from, to);
        }
        self->step = 4;
        break;
    }
    case 4:
        if ((u8)fn_800537E8() == 0) {
            fn_80056580();
            self->step = 5;
            self->wait = 0x1e;
        }
        break;
    case 5:
        fn_801B3258((u8*)&lbl_80330EAC, self);
        fn_80162018();
        self->step = 6;
        self->wait = 1;
        break;
    case 6: {
        u8* save = (u8*)&lbl_80330EAC;

        if (markedSlotCount(save) != 0) {
            *(u32*)lbl_803683D8 = (u32)lbl_80330EAC.sides[1].real;
            ((void*)fn_8000CAA0(lbl_8029A780, (s32)self));
        }
        self->step = 7;
        self->wait = 0x1e;
        break;
    }
    case 7:
        fn_8000C188((u8*)self);
        break;
    }
}

struct TableValue {
    u32 word[8];
};

static inline u8 classChangeMenuShowing(void) {
    u8* menu = (u8*)fn_8000C0C0(lbl_8029A5FC);

    if (menu != 0) {
        switch ((s32)menu[0x38]) {
        case 2:
        case 3:
            return 1;
        }
    }
    return 0;
}

static inline void tableWordStore(u32* out, void* reader, const u8* name, u8* scratch, u32* key,
                                  TableValue* value) {
    fn_800C9ABC(key, (void*)name, scratch);
    fn_800C8DCC(value, reader, key);
    *out = value->word[0];
    fn_800C9A60(key, -1);
}
#pragma push
#pragma dont_inline off

static inline s32 strCompareC(u32* str, const u8* text) {
    u32 n = strlen((const char*)text);
    return fn_800C9400(str, 0, str[0], (void*)text, n);
}
#pragma pop

struct BattleMenuInitFrame {
    u8 recA[4];
    u8 recB[4];
    u8 pathScratch[4];
    u8 modeScratch[4];
    u8 nameScratch[3][4];
    u32 path[3];
    u32 mode[3];
    u32 file[3];
    u32 key[3][3];
    TableValue value[3];
};

static inline void* sceneryRootGet(void) {
    return fn_80040844();
}

#pragma opt_common_subs off

struct SceneTree {
    SceneTree(BattleMenuInitFrame& f) { fn_800D6878((u8*)this, (const u8*)(f.recA), f.recB); }
    ~SceneTree();
    u8 raw[0x10];
};

struct BattleSceneObj {
    BattleSceneObj(BattleMenuInitFrame& f) : tree(f) {
        __construct_array(names[0], fn_800E99CC, fn_800C9A60, 0xc, 2);
        __construct_array(names[1], fn_800E99CC, fn_800C9A60, 0xc, 2);
        __construct_array(names[2], fn_800E99CC, fn_800C9A60, 0xc, 2);
        __construct_array(names[3], fn_800E99CC, fn_800C9A60, 0xc, 2);
        __construct_array(names[4], fn_800E99CC, fn_800C9A60, 0xc, 2);
        __construct_array(names[5], fn_800E99CC, fn_800C9A60, 0xc, 2);
    }
    ~BattleSceneObj();
    static void* operator new(unsigned long n) { return gameAlloc(n); }
    u32 head;
    SceneTree tree;
    u8 names[6][0x18];
    u8 rest[0x34];
};

void fn_801EE76C(ClassChangeSceneNode* self) {
    u8* scene;
    const char* map;
    void* reader;
    BattleMenuInitFrame f;
    void* background;
    u8* sprite;

    scene = (u8*)new BattleSceneObj(f);
    *(u8**)&self->scene = scene;
    {
        GCameraFields* cam = (GCameraFields*)fn_80068548();

        cam->target[0] = 0.0f;
        cam->target[1] = 0.0f;
        cam->target[2] = 0.0f;
        cam->eye[0] = 0.0f;
        cam->eye[1] = 20.0f;
        cam->eye[2] = 60.0f;
        cam->up[0] = 0.0f;
        cam->up[1] = 1.0f;
        cam->up[2] = 0.0f;
    }
    fn_801C77A4();
    fn_801EFDC8((void*)self->scene);

    {
        u32* name = (u32*)((u8*)self->scene + 0x5c);

        if (strCompareC((u32*)(name), (const u8*)((lbl_8027F26C + 0x1ce))) == 0 ||
            classChangeMenuShowing()) {
            ChapterData* chapter = (ChapterData*)fn_8014D8FC((u8*)&lbl_80330708);

            map = chapter->map;
            background = chapter->background;
        } else {
            map = (const char*)lbl_80330EAC.message;
            background = (void*)lbl_80330EAC.caption;
        }
    }

    scene = (u8*)self->scene;
    fn_800C9ABC(f.path, (void*)(lbl_8027F26C + 0x1d6), f.pathScratch);
    fn_800C992C(f.path, (void*)map, strlen(map));
    fn_800C992C(f.path, (void*)(lbl_8027F26C + 0x1bf), strlen((const char*)(lbl_8027F26C + 0x1bf)));
    fn_8004084C(fn_800408A8(0x1));
    {
        void* root = sceneryRootGet();

        fn_80041514((u8*)root, (u8*)(fn_800C93EC(f.path)));
    }
    {
        s8 madeMode = 0;
        s8 madeFile = 0;

        reader = gameAlloc(0x60);
        if (reader != 0) {
            reader = fn_800C91EC(
                reader,
                (fn_800CB90C(f.file, f.path, (char*)((lbl_8027F26C + 0x1e0))), madeFile = 1, f.file),
                (fn_800C9ABC(f.mode, (void*)(lbl_8027F26C + 0x1db), f.modeScratch), madeMode = 1, f.mode));
        }
        if (madeFile) {
            fn_800C9A60(f.file, -1);
        }
        if (madeMode) {
            fn_800C9A60(f.mode, -1);
        }
    }
    tableWordStore((u32*)(scene + 0xa8), reader, lbl_8027F26C + 0x1ea, f.nameScratch[0], f.key[0],
                   &f.value[0]);
    tableWordStore((u32*)(scene + 0xac), reader, lbl_8027F26C + 0x1f3, f.nameScratch[1], f.key[1],
                   &f.value[1]);
    tableWordStore((u32*)(scene + 0xb0), reader, lbl_8027F26C + 0x1fe, f.nameScratch[2], f.key[2],
                   &f.value[2]);
    fn_800C9120(reader, 1);
    fn_800C9A60(f.path, -1);

    fn_801EFB2C((void*)self->scene, background);
    fn_801EF6BC((BattleScene*)self->scene);
    fn_801EEF74((void*)self->scene, 0);
    fn_800558D8((void*)(lbl_8027F26C + 0x1ab));
    self->cameraNode = ((void*)fn_8000CAF0(lbl_8029A5BC, (u32)self));
    self->animNode = fn_80059208(fn_801EEDB4, self);
    self->wait = 0;
    self->step = 0;
    sprite = (u8*)self->cameraNode;
    fn_8000C070(sprite, 0xa);
    ((CcCamNode*)sprite)->step = 0;
}
#pragma opt_common_subs reset

}

namespace _merged_fn_801F50AC {
extern "C" {
extern void __construct_array(void*, void*, void*, u32, u32);

extern "C" void fn_801F18D4(void);

#pragma init (fn_801F18D4)

}
}
