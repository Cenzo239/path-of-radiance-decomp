#pragma force_active on
#include <dolphin/types.h>
#include "game/debug/debug_console_print.h"
#include "game/event/event_control.h"
#include "game/map/map_obj_find_at.h"
#include "game/map/scenery_flags.h"
#include "game/map/scenery_root.h"
#include "game/map/scenery_visibility.h"
#include "game/script/script_vm_suspend.h"
#include "game/unit/units_anim_preload.h"
#include "game/map/build_door_close.h"
#include "game/map/build_door_open.h"

extern "C" s32 fn_8019F4A8(s32 col, s32 row);
extern "C" s32 fn_8019F2D0(s32 col, s32 row);

extern "C" void fn_80044450(void*, s32);
extern "C" s32 fn_80046400(void*, void*, void**);
extern "C" void* fn_80046F14(void*, s32, s32, s32, s32);
extern "C" void* fn_8004721C(void*, s32, s32, s32, s32);
extern "C" u8 fn_80049D58(void*);
extern "C" u8 fn_80049D6C(void*);
#include "game/alloc.h"
extern "C" void fn_8010FE08(void*, s8, s8, u8);
extern "C" void fn_8010FEEC(void*, s8, s8, u8, u8);

extern u32 lbl_80367110;

extern u8 lbl_8032BB58[];

#pragma dont_inline on

extern "C" s32 fn_8019F2D0(s32 col, s32 row) {
    void* found[10];
    void* door;
    s32 i;
    void* one;
    void** at;
    void* nearby;
    void* animDoor;
    s32 n;
    if ((lbl_80367110 & 0x1) != 0) {
        door = fn_8004721C(fn_80040844(), col, row, 0x1000, 0x10);
        if (door == 0) {
            ConsoleSetVisible(0);
        } else {
            fn_8010FE08(lbl_8032BB58, (s8)col, (s8)row, 0x21);
            void* cell = fn_8010FF24(lbl_8032BB58, (s8)col, (s8)row, 0x4);
            if (cell != 0) {
                *(u8*)((u8*)cell + 0x4) = *(u8*)((u8*)cell + 0x5);
            }
            fn_80049B1C((SceneryEntry*)door, 0);
            nearby = fn_80046F14(fn_80040844(), col, row, 0x800, 0);
            if (nearby != 0) {
                n = fn_80046400(fn_80040844(), nearby, found);
                at = found;
                for (i = 0; i < n; i++) {
                    one = *at;
                    if (fn_80049D58(one) == 0) {
                        fn_80049BD4((SceneryEntry*)one, 0);
                    }
                    at++;
                }
            }
            fn_80044450(fn_80040844(), 1);
            fn_80016180();
        }
        return 0;
    }
    animDoor = fn_8004721C(fn_80040844(), col, row, 0x1000, 0x10);
    if (animDoor == 0) {
        ConsoleSetVisible(0);
        return 0;
    }
    fn_8010FE08(lbl_8032BB58, (s8)col, (s8)row, 0x21);
    void* cell = fn_8010FF24(lbl_8032BB58, (s8)col, (s8)row, 0x4);
    if (cell != 0) {
        *(u8*)((u8*)cell + 0x4) = *(u8*)((u8*)cell + 0x5);
    }
    fn_80129588(animDoor, (void*)(fn_800C0658()));
    fn_80013864();
    return 1;
}

extern "C" s32 fn_8019F4A8(s32 col, s32 row) {
    void* found[10];
    void* door;
    s32 i;
    void* one;
    void** at;
    void* nearby;
    void* animDoor;
    s32 n;
    if ((lbl_80367110 & 0x1) != 0) {
        door = fn_8004721C(fn_80040844(), col, row, 0x1000, 0x10);
        if (door == 0) {
            ConsoleSetVisible(0);
        } else {
            fn_8010FEEC(lbl_8032BB58, (s8)col, (s8)row, 0x21, 0);
            void* cell = fn_8010FF24(lbl_8032BB58, (s8)col, (s8)row, 0x4);
            if (cell != 0) {
                *(u8*)((u8*)cell + 0x4) = 0;
            }
            fn_80049B78((SceneryEntry*)door, 0);
            nearby = fn_80046F14(fn_80040844(), col, row, 0x800, 0);
            if (nearby != 0) {
                n = fn_80046400(fn_80040844(), nearby, found);
                at = found;
                for (i = 0; i < n; i++) {
                    one = *at;
                    if (fn_80049D6C(one) == 0) {
                        fn_80049C30((SceneryEntry*)one, 0);
                    }
                    at++;
                }
            }
            fn_80044450(fn_80040844(), 1);
            fn_80016180();
        }
        return 0;
    }
    animDoor = fn_8004721C(fn_80040844(), col, row, 0x1000, 0x10);
    if (animDoor == 0) {
        ConsoleSetVisible(0);
        return 0;
    }
    fn_8010FEEC(lbl_8032BB58, (s8)col, (s8)row, 0x21, 0);
    void* cell = fn_8010FF24(lbl_8032BB58, (s8)col, (s8)row, 0x4);
    if (cell != 0) {
        *(u8*)((u8*)cell + 0x4) = 0;
    }
    fn_80129708(animDoor, (void*)(fn_800C0658()));
    fn_80013864();
    return 1;
}
#pragma opt_lifetimes reset
