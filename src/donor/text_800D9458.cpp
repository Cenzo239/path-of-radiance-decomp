#include <dolphin/types.h>
#include "game/record/str_rec.h"
#include "game/record/tool_preview_screen.h"
#include "game/record/board_window_fields.h"
typedef struct BattleAnimSettings BattleAnimSettings;
#include "game/map/scenery_init.h"
#include "game/system/resident_drop_idle_all.h"
#include "sdk/msl/msl_c/string_strlen.h"
#include "game/battle/battle_actor_anim_and_weapon_access.h"
#include "game/battle/battle_actor_dtor.h"
#include "game/battle/actor_model_text_load.h"
#include "game/battle/battle_scene.h"
#include "game/battle/scene_actor.h"
#include "game/battle/scene_children_update_and_camera_shakes.h"
#include "game/battle/scene_class_find.h"
#include "game/battle/scene_ctor.h"
#include "game/debug/debug_tag_window_ctor.h"
#include "game/debug/tool_battle_and_movie_player_windows.h"
#include "game/debug/tool_board_view.h"
#include "game/debug/tool_desktop.h"
#include "game/debug/tool_free_camera_and_list_load.h"
#include "game/debug/class_list_load.h"
#include "game/debug/weapon_list_load.h"
#include "game/map/scenery_root.h"
#include "game/menu/layout_screen.h"
#include "game/render/screen_fade_quad.h"
#include "game/system/file_state_flags.h"
#include "game/system/resident_open_modes.h"
#include "game/system/str_append_buffer.h"
#include "game/system/str_assign_buffer.h"
#include "game/system/str_data.h"
#include "game/system/str_dtor.h"
#include "game/system/str_from_c_string.h"
#include "game/battle/map_scene_weapon_actor.h"
#include "game/debug/debug_list_windows.h"
#include "game/debug/effect_list_window.h"
#include "game/debug/background_picker_window.h"
#include "game/save/battle_anim_settings_read.h"
#include "game/system/str_append_range.h"
#include "game/system/str_assign_range.h"
#include "game/system/std_string_copy_ctor_and_vector_insert.h"

extern "C" void* fn_800D9804(void*, void*, void*);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
#include "game/class/ptr_vector_pane.h"
#include "game/class/scene_placement.h"

extern "C" void fn_80113030(void* actor, u32 armyIndex, void* fallbackClip, void* requestedClip);

extern u32 lbl_80367898;
extern u32 lbl_803678A0;
extern u32 lbl_803678A8;
extern u8 lbl_803678BC;
extern u8 lbl_803678BF;
extern u32 lbl_803678C0;
extern u32 lbl_803678C8;
extern u32 lbl_80367918;
extern u32 lbl_803679C8;
extern u32 lbl_803679D0;
extern u32 lbl_80367A50;
extern u32 lbl_80367BA0;
extern u32 lbl_80368278;

extern u8 lbl_802711B0[];

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

#pragma dont_inline off
struct PreviewAlloc {
    PreviewAlloc() {}
};
struct PreviewName {
    u8 text[12];
    PreviewName(const u8* s, const PreviewAlloc& a = PreviewAlloc()) {
        fn_800C9ABC(text, (void*)s, (void*)&a);
    }
    ~PreviewName() { fn_800C9A60(text, -1); }
    void operator delete(void* block) { gameFree(block); }
};
struct PreviewCopy {
    u8 text[12];
    PreviewCopy(const u8* s) { fn_800C9B6C(text, (void*)s); }
    ~PreviewCopy() { fn_800C9A60(text, -1); }
    void operator delete(void* block) { gameFree(block); }
};
struct PreviewEmpty {
    u8 text[12];
    PreviewEmpty() {
        ((StrRec*)text)->cap = 0;
        ((StrRec*)text)->len = 0;
        ((StrRec*)text)->data = 0;
        ((StrRec*)text)->cap = 0;
    }
    ~PreviewEmpty() { fn_800C9A60(text, -1); }
    void operator delete(void* block) { gameFree(block); }
};
static inline void* previewNameOf(const PreviewEmpty& t) { return (void*)&t; }
static inline void* previewNameOf(const PreviewName& t) { return (void*)&t; }
static inline void* previewNameOf(const PreviewCopy& t) { return (void*)&t; }
struct PreviewJoin {
    u8 text[12];
    PreviewJoin(void* a, void* b) { fn_800CB8A4(text, a, b); }
    ~PreviewJoin() { fn_800C9A60(text, -1); }
    void operator delete(void* block) { gameFree(block); }
};
struct PreviewSuffix {
    u8 text[12];
    PreviewSuffix(void* a, char* suffix) { fn_800CB90C(text, a, suffix); }
    ~PreviewSuffix() { fn_800C9A60(text, -1); }
    void operator delete(void* block) { gameFree(block); }
};
static inline void* previewNameOf(const PreviewJoin& t) { return (void*)&t; }
static inline void* previewNameOf(const PreviewSuffix& t) { return (void*)&t; }

static inline void fn_80113030(void* o, s32 z, const PreviewName& a, const PreviewName& b) {
    fn_80113030(o, z, (void*)&a, (void*)&b);
}

#pragma opt_common_subs off
extern "C" void fn_800D9458(void* selfPtr, s32 entry, u8 highlight) {
    PreviewAlloc baseSlot;
    ToolPreviewScreen* self = (ToolPreviewScreen*)selfPtr;
    char* who;
    void* prev;
    void* box;

    PreviewEmpty caption;
    PreviewEmpty name;
    self->hideFlag = highlight;
    ((SceneRowPane*)self->scene)->detachMatching((u8*)lbl_802711B0 + 0x18f,
                                           (u8*)lbl_802711B0 + 0x1e4);
    ((SceneRowPane*)self->scene)->detachMatching((u8*)lbl_802711B0 + 0x19a,
                                           fn_800C93EC(self->modelName));
    self->actor = 0;
    fn_800C9758(self->modelName, self->classNames + entry * 0xc, 0, -1);
    if (self->weapon != 0) {
        who = (char*)fn_801992F8((WeaponActorFields*)self->weapon);
        fn_800C96F8(name.text, who, strlen(who));
    } else {
        fn_800C96F8(name.text, (u8*)lbl_802711B0 + 0x1d7,
                    strlen((char*)((u8*)lbl_802711B0 + 0x1d7)));
    }
    fn_800E78B0(self->scene, name.text);
    prev = self->archive;
    self->archive = fn_800D9804(selfPtr, self->modelName, self->weapon);
    if (prev != 0) {
        fn_8005C7E8(prev);
        fn_8005BCAC();
    }
    PreviewName base((u8*)lbl_802711B0 + 0x189, baseSlot);
    fn_800C9758(caption.text,
                   previewNameOf(PreviewSuffix(previewNameOf(PreviewJoin(base.text, self->modelName)),
                                               (char*)((u8*)lbl_802711B0 + 0x1df))),
                   0, -1);
    fn_800E8154(self->scene, caption.text);
    self->actor =
        ((box = gameAlloc(0x1d8)) != 0 &&
             (box = fn_80117A94(box, self->scene,
                                      previewNameOf(PreviewName((u8*)lbl_802711B0 + 0x1e4)),
                                      previewNameOf(PreviewCopy(self->modelName)), 0, 0)),
         box);
    fn_80112824(self->actor,
                   previewNameOf(PreviewSuffix(previewNameOf(PreviewJoin(base.text, self->modelName)),
                                               (char*)((u8*)lbl_802711B0 + 0x1eb))));
    fn_80113030(self->actor, 0, PreviewName((u8*)lbl_802711B0 + 0x129),
                     PreviewName((u8*)lbl_802711B0 + 0x129));
    ((BattleActor*)self->actor)->setRotation(0.0f, (-90.0f), 0.0f);
    ((SceneRowPane*)self->scene)->append(self->actor);
    if (self->weapon != 0) {
        fn_801167BC(self->actor, self->weapon);
    }
    if (highlight != 0) {
        fn_800E4E5C(self->actor);
    }
    fn_800E4D24(self->actor);
    fn_800E4BA4(self->actor, 0xff);
    fn_800E4B84(self->actor);
    fn_800E4B44(self->actor);
}
#pragma opt_common_subs reset

static inline void* archiveOpenDefaultAndRelease(u8* path, u8* base) {
    void* file = fn_8005C84C(fn_800C93EC(path));
    fn_800C9A60(path, -1);
    fn_800C9A60(base, -1);
    return file;
}

#pragma opt_common_subs off
extern "C" void* fn_800D9804(void*, void* archiveName, void* weapon) {
    u8 base[12];
    u8 out[12];
    u8 a1[12];
    u8 a2[12];
    u8 a3[12];
    u8 a4[12];
    u8 a5[12];
    u8 a6[12];
    u8 b1[12];
    u8 b2[12];
    u8 b3[12];
    u8 b4[12];
    u8 b5[12];
    u8 b6[12];

    ((StrRec*)base)->cap = 0;
    ((StrRec*)base)->len = 0;
    ((StrRec*)base)->data = 0;
    ((StrRec*)base)->cap = 0;
    ((StrRec*)out)->cap = 0;
    ((StrRec*)out)->len = 0;
    ((StrRec*)out)->data = 0;
    ((StrRec*)out)->cap = 0;
    if (weapon != 0) {
        char* name = (char*)fn_801992F8((WeaponActorFields*)weapon);
        fn_800C96F8(base, name, strlen(name));
    } else {
        fn_800C96F8(base, (u8*)lbl_802711B0 + 0x1d7,
                    strlen((char*)((u8*)lbl_802711B0 + 0x1d7)));
    }
    fn_800CBF24(a1, (u8*)lbl_802711B0 + 0x189, archiveName);
    fn_800CB90C(a2, a1, (char*)((u8*)lbl_802711B0 + 0x18d));
    fn_800CB8A4(a3, a2, archiveName);
    fn_800CB90C(a4, a3, (char*)((u8*)lbl_802711B0 + 0x1f4));
    fn_800CB8A4(a5, a4, base);
    fn_800CB90C(a6, a5, (char*)((u8*)lbl_802711B0 + 0x1f6));
    fn_800C9758(out, a6, 0, -1);
    fn_800C9A60(a6, -1);
    fn_800C9A60(a5, -1);
    fn_800C9A60(a4, -1);
    fn_800C9A60(a3, -1);
    fn_800C9A60(a2, -1);
    fn_800C9A60(a1, -1);
    if ((u16)fn_8005C144(fn_800C93EC(out)) != 0x8000) {
        return archiveOpenDefaultAndRelease(out, base);
    }
    fn_800CBF24(b1, (u8*)lbl_802711B0 + 0x189, archiveName);
    fn_800CB90C(b2, b1, (char*)((u8*)lbl_802711B0 + 0x18d));
    fn_800CB8A4(b3, b2, archiveName);
    fn_800CB90C(b4, b3, (char*)((u8*)lbl_802711B0 + 0x1f4));
    fn_800CB8A4(b5, b4, base);
    fn_800CB90C(b6, b5, (char*)((u8*)lbl_802711B0 + 0x1fb));
    fn_800C9758(out, b6, 0, -1);
    fn_800C9A60(b6, -1);
    fn_800C9A60(b5, -1);
    fn_800C9A60(b4, -1);
    fn_800C9A60(b3, -1);
    fn_800C9A60(b2, -1);
    fn_800C9A60(b1, -1);
    if ((u16)fn_8005C144(fn_800C93EC(out)) != 0x8000) {
        return archiveOpenDefaultAndRelease(out, base);
    }
    fn_800C9A60(out, -1);
    fn_800C9A60(base, -1);
    return 0;
}
#pragma opt_common_subs reset

#pragma opt_common_subs off

static inline void screenAddForFolder(ToolPreviewScreen* self, PreviewAlloc& sl2) {
    void* screen;
    PreviewEmpty line;
    PreviewEmpty name;
    fn_800C9758(line.text, (void*)self->backgroundNames, 0, -1);
    ((SceneRowPane*)self->scene)
        ->detachMatching((u8*)lbl_802711B0 + 0x1b7, (u8*)lbl_802711B0 + 0x1c5);
    fn_800C96F8(name.text, (u8*)lbl_802711B0 + 0x1a4,
                strlen((char*)((u8*)lbl_802711B0 + 0x1a4)));
    fn_800C99A0(name.text, line.text, 0, -1);
    fn_800C992C(name.text, (u8*)lbl_802711B0 + 0x18d,
                strlen((char*)((u8*)lbl_802711B0 + 0x18d)));
    (screen = gameAlloc(0x54)) &&
        (screen = __ct__12LayoutScreenFPvPvPv(screen, self->scene,
                                       previewNameOf(PreviewName((u8*)lbl_802711B0 + 0x1c5, sl2)), name.text));
    ((SceneRowPane*)self->scene)->append(screen);
}

extern "C" void* fn_800D9B10(ToolPreviewScreen* toolPreviewScreen) {
    ToolPreviewScreen* self;
    void* obj;
    s32 i;
    void* cur;
    PreviewAlloc sl0, sl1, sl2;

    toolPreviewScreen->windowVecHead = 0;
    toolPreviewScreen->windowVecCount = 0;
    self = toolPreviewScreen;
    self->windows = 0;
    self->classVecHead = 0;
    self->classCount = 0;
    self->classNames = 0;
    self->weaponVecHead = 0;
    self->weaponCount = 0;
    self->weaponNames = 0;
    self->backgroundVecHead = 0;
    self->backgroundCount = 0;
    self->backgroundNames = 0;
    self->skyVecHead = 0;
    self->skyCount = 0;
    self->skyNames = 0;
    self->effectVecHead = 0;
    self->effectCount = 0;
    self->effectNames = 0;
    ((StrRec*)self->modelName)->len = 0;
    ((StrRec*)self->modelName)->cap = 0;
    ((StrRec*)self->modelName)->data = 0;
    ((StrRec*)self->modelName)->cap = 0;
    ((StrRec*)self->label)->len = 0;
    ((StrRec*)self->label)->cap = 0;
    ((StrRec*)self->label)->data = 0;
    ((StrRec*)self->label)->cap = 0;
    PreviewName folder((u8*)lbl_802711B0 + 0x12a, sl0);
    PreviewName root((u8*)lbl_802711B0 + 0x200, sl1);
    fn_8004084C(fn_800408A8(1));
    fn_800D58C0(self);
    self->scene =
        ((obj = gameAlloc(0x48)) &&
             (obj = fn_800E8504(obj, 0,
                                previewNameOf(PreviewSuffix(folder.text, (char*)((u8*)lbl_802711B0 + 0x207))))),
         obj);
    fn_800E8154(self->scene,
                previewNameOf(PreviewSuffix(root.text, (char*)((u8*)lbl_802711B0 + 0x212))));
    fn_800E8154(self->scene,
                previewNameOf(PreviewSuffix(folder.text, (char*)((u8*)lbl_802711B0 + 0x21e))));
    obj = gameAlloc(0x440);
    if (obj != 0) {
        obj = fn_800D7954((ToolDesktopFields*)obj, self->scene, (void*)0x10, (void*)0x8);
    }
    *(void**)&lbl_803678A0 = obj;
    obj = gameAlloc(0x434);
    if (obj != 0) {
        obj = fn_800D7060((BoardViewWindowFields*)obj, self->scene, (void*)0x14, (void*)0x3c);
    }
    *(void**)&lbl_80367898 = obj;
    obj = gameAlloc(0x434);
    if (obj != 0) {
        obj = fn_800D7E24((AnimListWindowFields*)obj, self->scene, (void*)0x14, (void*)0x3c);
    }
    *(void**)&lbl_803678A8 = obj;
    obj = gameAlloc(0x454);
    if (obj != 0) {
        obj = fn_800EDAD0((MoviePlayerScreenFields*)obj, self->scene, (void*)0xc8, (void*)0x154);
    }
    *(void**)&lbl_803678C8 = obj;
    obj = gameAlloc(0x430);
    if (obj != 0) {
        obj = fn_80103428((ToolListWindowFields*)obj, self->scene, (void*)0xc8, (void*)0x64);
    }
    *(void**)&lbl_80367918 = obj;
    obj = gameAlloc(0x490);
    if (obj != 0) {
        obj = fn_800ECF40(obj, self->scene, (void*)0x3c, (void*)0x50);
    }
    *(void**)&lbl_803678C0 = obj;
    obj = gameAlloc(0x430);
    if (obj != 0) {
        obj = fn_80108788((ToolListWindowFields*)obj, self->scene, (void*)(0x28), (void*)(0x50));
    }
    *(void**)&lbl_803679C8 = obj;
    obj = gameAlloc(0x430);
    if (obj != 0) {
        obj = fn_80108A18((ToolListWindowFields*)obj, self->scene, (void*)(0x3c), (void*)(0x64));
    }
    *(void**)&lbl_803679D0 = obj;
    obj = gameAlloc(0x438);
    if (obj != 0) {
        obj = fn_8011C69C((BackgroundPickerWindowFields*)obj, self->scene, (void*)(0x28), (void*)(0x50));
    }
    *(void**)&lbl_80367A50 = obj;
    obj = gameAlloc(0x430);
    if (obj != 0) {
        obj = fn_801513EC((ToolListWindowFields*)obj, self->scene, (void*)(0x28), (void*)(0x50));
    }
    *(void**)&lbl_80367BA0 = obj;
    fn_800C9BC4((u32*)&self->windowVecHead,
                (u32*)((u8*)self->windows + self->windowVecCount * 4), 1,
                (u32*)&lbl_803678A0);
    fn_800C9BC4((u32*)&self->windowVecHead,
                (u32*)((u8*)self->windows + self->windowVecCount * 4), 1,
                (u32*)&lbl_80367898);
    fn_800C9BC4((u32*)&self->windowVecHead,
                (u32*)((u8*)self->windows + self->windowVecCount * 4), 1,
                (u32*)&lbl_803678A8);
    fn_800C9BC4((u32*)&self->windowVecHead,
                (u32*)((u8*)self->windows + self->windowVecCount * 4), 1,
                (u32*)&lbl_803678C8);
    fn_800C9BC4((u32*)&self->windowVecHead,
                (u32*)((u8*)self->windows + self->windowVecCount * 4), 1,
                (u32*)&lbl_80367918);
    fn_800C9BC4((u32*)&self->windowVecHead,
                (u32*)((u8*)self->windows + self->windowVecCount * 4), 1,
                (u32*)&lbl_803678C0);
    fn_800C9BC4((u32*)&self->windowVecHead,
                (u32*)((u8*)self->windows + self->windowVecCount * 4), 1,
                (u32*)&lbl_803679C8);
    fn_800C9BC4((u32*)&self->windowVecHead,
                (u32*)((u8*)self->windows + self->windowVecCount * 4), 1,
                (u32*)&lbl_803679D0);
    fn_800C9BC4((u32*)&self->windowVecHead,
                (u32*)((u8*)self->windows + self->windowVecCount * 4), 1,
                (u32*)&lbl_80367A50);
    fn_800C9BC4((u32*)&self->windowVecHead,
                (u32*)((u8*)self->windows + self->windowVecCount * 4), 1,
                (u32*)&lbl_80367BA0);
    self->windowCount = self->windowVecCount;
    self->frontWindow = 0;
    self->windowCursor = -1;
    if (self->frontWindow != 0) {
        fn_800D7540((BoardWindowFields*)self->frontWindow);
    }
    self->frontWindow = 0;
    i = self->windowCursor + 1;
    while (self->frontWindow == 0) {
        if (i >= self->windowCount) {
            i = 0;
        }
        cur = self->windows[i];
        if (((BoardWindowFields*)cur)->shown != 0) {
            self->frontWindow = cur;
            fn_800D7564((BoardWindowFields*)self->frontWindow);
            self->windowCursor = i;
        }
        i++;
    }
    obj = gameAlloc(0x1c8);
    if (obj != 0) {
        obj = fn_801BEF90((BattleAnimSettings*)obj);
    }
    *(void**)&lbl_80368278 = obj;
    fn_800D8B14(self, previewNameOf(PreviewSuffix(folder.text, (char*)((u8*)lbl_802711B0 + 0x22c))));
    fn_800C96F8(self->modelName, (u8*)lbl_802711B0 + 0x129,
                strlen((char*)((u8*)lbl_802711B0 + 0x129)));
    fn_800D8928(self, previewNameOf(PreviewSuffix(folder.text, (char*)((u8*)lbl_802711B0 + 0x23a))));
    fn_800D85CC(self, previewNameOf(PreviewSuffix(folder.text, (char*)((u8*)lbl_802711B0 + 0x249))));
    fn_800D83B0(self, previewNameOf(PreviewSuffix(folder.text, (char*)((u8*)lbl_802711B0 + 0x254))));
    screenAddForFolder(self, sl2);
    *(u8*)&lbl_803678BF = 1;
    self->_14 = 0;
    self->actor = 0;
    self->weapon = 0;
    fn_800C96F8(self->label, (u8*)lbl_802711B0 + 0xeb,
                strlen((char*)((u8*)lbl_802711B0 + 0xeb)));
    self->hideFlag = 0;
    self->exitRequested = 0;
    *(u8*)&lbl_803678BC = 0;
    self->archive = 0;
    fn_801C77A4();
    return toolPreviewScreen;
}
#pragma opt_common_subs reset

#pragma dont_inline on

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** r3, void** r4, void** r5,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** r3, void** r4, s32 (*r5)(void*, void*));
