#pragma force_active on
#include <dolphin/types.h>
#include "game/record/board_window_fields.h"
#include "game/record/tool_screen.h"
#include "sdk/msl/msl_c/string_strlen.h"
#include "game/battle/battle_actor_anim_and_weapon_access.h"
#include "game/battle/battle_scene.h"
#include "game/battle/battle_scene_shake.h"
#include "game/battle/scene_actor.h"
#include "game/battle/scene_class_find.h"
#include "game/debug/tool_battle_and_movie_player_windows.h"
#include "game/debug/tool_board_view.h"
#include "game/debug/tool_free_camera_and_list_load.h"
#include "game/render/screen_fade_quad.h"
#include "game/system/resident_open_modes.h"
#include "game/system/str_append_buffer.h"
#include "game/system/std_string_array_copy.h"
#include "game/system/str_assign_buffer.h"
#include "game/system/str_dtor.h"
#include "game/system/str_from_c_string.h"
#include "game/map/scenery_root.h"
#include "game/script/node_system.h"
#include "game/system/str_append_range.h"
#include "game/system/str_assign_range.h"

#pragma dont_inline off

struct StrAllocator {
    StrAllocator() {}
};
struct GameString {
    u8 raw[12];
    GameString() {
        *(u32*)(raw + 4) = 0;
        *(u32*)(raw + 0) = 0;
        *(u32*)(raw + 8) = 0;
        *(u32*)(raw + 4) = 0;
    }
    GameString(const u8* text, const StrAllocator& alloc = StrAllocator()) {
        fn_800C9ABC(this, (void*)text, (void*)&alloc);
    }
    ~GameString() { fn_800C9A60(this, -1); }
};
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
#include "game/class/ptr_vector_pane.h"
#include "game/record/tool_preview_screen.h"

extern u32 lbl_80367240;
extern u8 lbl_80367878;
extern u32 lbl_803678B8;
extern u8 lbl_803678BC;
extern u8 lbl_803678BD;
extern u8 lbl_803678BE;
extern u8 lbl_803678BF;
extern u32 lbl_803678C8;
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

static inline void focusNextToolWindow(ToolScreen* self) {
    s32 i;
    BoardWindowFields* p;

    if (self->focused != 0) {
        fn_800D7540((BoardWindowFields*)self->focused);
    }
    self->focused = 0;
    i = self->current + 1;
    while (self->focused == 0) {
        if (i >= self->windowCount) {
            i = 0;
        }
        p = (BoardWindowFields*)(((void**)(void*)self->windows)[i]);
        if (p->shown != 0) {
            *(void**)&self->focused = p;
            fn_800D7564((BoardWindowFields*)self->focused);
            self->current = i;
        }
        i++;
    }
}
#pragma opt_common_subs off

struct LayoutScreen {
    u8 body[0x54];
    LayoutScreen(void* layout, void* name, void* caption);
    static void* operator new(unsigned long size) { return gameAlloc(size); }
};

static inline void toolBackgroundScreenAdd(ToolPreviewScreen* obj, StrAllocator& slot) {
    void* node;
    GameString str1;
    GameString str2;
    fn_800C9758(str1.raw, obj->backgroundNames, 0, -1);
    ((SceneRowPane*)obj->scene)
        ->detachMatching((u8*)lbl_802711B0 + 0x1b7, (u8*)lbl_802711B0 + 0x1c5);
    fn_800C96F8(str2.raw, (u8*)lbl_802711B0 + 0x1a4,
                strlen((char*)((u32)lbl_802711B0 + 0x1a4)));
    fn_800C99A0(str2.raw, str1.raw, 0, -1);
    fn_800C992C(str2.raw, (u8*)lbl_802711B0 + 0x18d,
                strlen((char*)((u32)lbl_802711B0 + 0x18d)));
    node = new LayoutScreen(obj->scene, GameString((u8*)lbl_802711B0 + 0x1c5, slot).raw,
                            str2.raw);
    ((SceneRowPane*)obj->scene)->append(node);
}

extern "C" void fn_800DAB50(void* node) {
    ToolPreviewScreen* obj;
    void* ent;
    u32 cur;
    StrAllocator slot;
    u8* in;

    if (lbl_803678BC != 0) {
        ((SceneRowPane*)((ToolPreviewScreen*)lbl_803678B8)->scene)
            ->detachMatching((u8*)lbl_802711B0 + 0x1b7, (u8*)lbl_802711B0 + 0x1c5);
        fn_801C777C();
        fn_8000C070((u8*)node, 1);
        if (lbl_803678BD == 0) {
            lbl_803678BC = 0;
        }
        return;
    }
    if (lbl_803678BE != 0) {
        ((SceneRowPane*)((ToolPreviewScreen*)lbl_803678B8)->scene)
            ->detachMatching((u8*)lbl_802711B0 + 0x1b7, (u8*)lbl_802711B0 + 0x1c5);
        fn_8000C070((u8*)node, 2);
        lbl_803678BE = 0;
        return;
    }
    if (lbl_803678BF == 0) {
        fn_801C77A4();
        obj = (ToolPreviewScreen*)lbl_803678B8;
        toolBackgroundScreenAdd(obj, slot);
        lbl_803678BF = 1;
    }
    obj = (ToolPreviewScreen*)lbl_803678B8;
    fn_800ED960((MoviePlayerScreenFields*)lbl_803678C8, 1);
    in = *(u8**)&lbl_80367240;
    cur = *(u32*)(in + 0x4);
    if (cur & (*(u32*)(in + 0x8) ^ cur) & 0x10) {
        focusNextToolWindow((ToolScreen*)obj);
    }
    if (obj->frontWindow != 0) {
        fn_800D74FC(obj->frontWindow);
        if (((BoardWindowFields*)obj->frontWindow)->shown == 0) {
            focusNextToolWindow((ToolScreen*)obj);
        }
    }
    if ((u8)fn_800E7C80((SceneEffectBaseFields*)(obj->scene)) == 0) {
        fn_800D8030(obj);
    }
    if (obj->actor != 0 &&
        (u8)fn_800E5248(obj->actor, 2) != 0 &&
        fn_8011654C(obj->actor) == 1 &&
        fn_80116580(obj->actor) != 3) {
        fn_80113BA0((BattleActorFields*)(obj->actor));
    }
    if (obj->exitRequested == 0 && obj->scene != 0) {
        ((SceneRowPane*)obj->scene)->update(1);
        ((SceneRowPane*)obj->scene)->childrenRebuildTransforms();
        ((SceneRowPane*)obj->scene)->drawChildren(0, 0);
        ((SceneRowPane*)obj->scene)->childrenApplyPlacements();
        fn_801C76E8();
    }
    if (obj->exitRequested != 0) {
        obj = (ToolPreviewScreen*)lbl_803678B8;
        if (obj != 0) {
            lbl_80367878 = 0;
            if (obj->scene != 0) {
                ((SceneRowPane*)obj->scene)->destroy(1);
            }
            obj->scene = 0;
            ent = (void*)lbl_80368278;
            if (ent != 0) {
                fn_800C9A60((u8*)ent + 0x1a8, -1);
                fn_800C9A60((u8*)ent + 0x19c, -1);
                fn_800C9A60(ent, -1);
                gameFree(ent);
            }
            fn_801C777C();
            if (obj->archive != 0) {
                fn_8005C7E8(obj->archive);
            }
            fn_800D5894(obj);
            fn_80040854((void*)(0));
            fn_800C9A60(obj->label, -1);
            fn_800C9A60(obj->modelName, -1);

            if ((u8*)&obj->effectVecHead != 0 && (u8*)&obj->effectVecHead != 0) {
                fn_800CA6C8((u8*)&obj->effectVecHead, 0);
            }

            if ((u8*)&obj->skyVecHead != 0 && (u8*)&obj->skyVecHead != 0) {
                fn_800CA6C8((u8*)&obj->skyVecHead, 0);
            }

            if ((u8*)&obj->backgroundVecHead != 0 && (u8*)&obj->backgroundVecHead != 0) {
                fn_800CA6C8((u8*)&obj->backgroundVecHead, 0);
            }

            if ((u8*)&obj->weaponVecHead != 0 && (u8*)&obj->weaponVecHead != 0) {
                fn_800CA6C8((u8*)&obj->weaponVecHead, 0);
            }

            if ((u8*)&obj->classVecHead != 0 && (u8*)&obj->classVecHead != 0) {
                fn_800CA6C8((u8*)&obj->classVecHead, 0);
            }

            if ((u8*)&obj->windowVecHead != 0 && (u8*)&obj->windowVecHead != 0 && (u8*)&obj->windowVecHead != 0) {
                if (obj->windows != 0) {
                    gameFree(obj->windows);
                }
            }
            gameFree(obj);
        }
        fn_8000C188((u8*)node);
    }
}
#pragma opt_common_subs reset

#pragma dont_inline on

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** r3, void** r4, void** r5,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** r3, void** r4, s32 (*r5)(void*, void*));
