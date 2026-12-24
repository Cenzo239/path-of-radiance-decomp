#pragma force_active on
#include <dolphin/types.h>
#include "game/unit_record.h"
#include "game/record/list_pane.h"
#include "game/record/deploy_roster_fields.h"
typedef struct ListPane ListPane;
typedef struct DeployRosterFields DeployRosterFields;
#include "game/system_data_record.h"
#include "game/skilloffer.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/ui/press_a_arrow.h"

extern "C" void fn_80009B98(void);

extern "C" void fn_8013F920(void);
extern "C" void fn_80009BC0(void*, void*);
extern "C" void fn_80009C0C(f32);
extern "C" s32 fn_800102BC(s32, f32);
extern "C" void fn_8008AB7C(s32, s32, s32, s32, s32, s32, u8);
extern "C" void fn_8008B464(void*, s32, s32);
extern "C" void fn_8008BA80(void*, s32, s32, s32);
#include "game/alloc.h"
#include "game/class/entry_plate.h"
#include "game/record/skill_record.h"
#include "game/record/list_item_node.h"

extern "C" void* fn_80105C5C(void*, u8);
extern "C" void* fn_8013F748(void*, void*, void*);

struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();
extern SystemData lbl_80331FB8;

#pragma dont_inline off

static inline s16 deployCursorIndex(DeployRosterFields* menu) {

    return (s16)menu->cursor;
}

static inline u8 paneIdle(ListPane* pane) {
    u8 idle = 0;
    if (pane->node.activeChildren == 0) {
        if (pane->node.suspends == 0) {
            idle = 1;
        }
    }
    return idle;
}

static inline u8 paneFocusIs(ListPane* listPane, void* who) {
    u8 hot = 0;
    void* owner;

    if (paneIdle((ListPane*)((ListPane*)((ListPane*)(listPane)))) != 0) {
        if ((void*)listPane->childCount != 0) {
            owner = ((ListItemNode*)listPane->childTail)->item;
        } else {
            owner = 0;
        }
        if (owner == who) {
            hot = 1;
        }
    }
    return hot;
}

extern "C" void fn_8017AC8C(void* deployRoster, ListPane* listPane) {
    s16 at;
    u32 spent;
    s16 row;
    u8 hot;

    ((DeployRoster*)deployRoster)->setCentredTransform(listPane);
    at = deployCursorIndex((DeployRosterFields*)((DeployRosterFields*)(deployRoster)));
    if (at < 0)
        return;
    spent = skillsSpentCount(deployRoster);
    row = ((at + spent) << 5) + 0x46;
    if (((DeployRosterFields*)deployRoster)->cursorX < 0 || ((DeployRosterFields*)deployRoster)->cursorY < 0) {
        ((DeployRosterFields*)deployRoster)->cursorX = 0x8b;
        ((DeployRosterFields*)deployRoster)->cursorY = row;
    } else {
        ((DeployRosterFields*)deployRoster)->cursorX = (((DeployRosterFields*)deployRoster)->cursorX + 0x8c) >> 1;
        ((DeployRosterFields*)deployRoster)->cursorY = (((DeployRosterFields*)deployRoster)->cursorY + row + 1) >> 1;
    }
    if (((DeployRosterFields*)deployRoster)->selecting == 0)
        return;
    if (skillsOnOffer(deployRoster) == 0)
        return;
    hot = paneFocusIs(listPane, deployRoster);
    fn_8000A258();
    fn_80009C0C((-2.0f));
    fn_8000A248();
    fn_8008BF68(((DeployRosterFields*)deployRoster)->cursorX,
                ((DeployRosterFields*)deployRoster)->cursorY + (s16)((0x20 - fn_800102BC(-1, 1.0f)) >> 1), hot);
    fn_8000A258();
    fn_80009C0C(3.0f);
    fn_8000A248();
    fn_8008AB7C(0xd9, row + 0x10, 0x9c, 0x18, 0x19, 0x4c, hot);
}

#pragma opt_loop_invariants off
extern "C" void fn_8017AF30(void* deployRoster, void* listPane) {
    s32 flag;
    s16 row;
    Unit* ctx;
    s32 col;
    s32 stride;
    s32 i;
    void* entry;
    void* owner;
    s32 alpha;
    s32 alt;
    s32 extra;
    s16 dx;
    s16 dy;

    ((DeployRoster*)deployRoster)->easeCapacityGauge(listPane);

    flag = (s16)(((s16)(((DeployRosterFields*)deployRoster)->frame.right - ((DeployRosterFields*)deployRoster)->frame.left) - 0x108) >> 1);
    switch ((s32)((DeployRosterFields*)deployRoster)->headerMode) {
    case 1:
        fn_8008B464(((DeployRosterFields*)deployRoster)->unit, flag, -0x62);
        break;
    case 2:
        fn_8008BA80(((DeployRosterFields*)deployRoster)->unit, flag, -0x26, 0);
        break;
    }
    ((DeployRoster*)deployRoster)->setCentredTransform(listPane);
    dy = ((DeployRosterFields*)deployRoster)->frame.innerBottom - ((DeployRosterFields*)deployRoster)->frame.innerTop;
    dx = ((DeployRosterFields*)deployRoster)->frame.innerRight - ((DeployRosterFields*)deployRoster)->frame.innerLeft;
    ((DeployRosterFields*)deployRoster)->clipX = 0;
    ((DeployRosterFields*)deployRoster)->clipY = 0;
    ((DeployRosterFields*)deployRoster)->clipW = dx;
    ((DeployRosterFields*)deployRoster)->clipH = dy;
    fn_8013F748(deployRoster, (u8*)&((DeployRosterFields*)deployRoster)->clipX, (u8*)&((DeployRosterFields*)deployRoster)->clipX);
    fn_8013F748(deployRoster, (void*)((u32)deployRoster + 0x48), (void*)((u32)deployRoster + 0x48));
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_80009BC0(fn_8013F920, (void*)((u32)deployRoster + 0x44));
    fn_8000A248();
    flag = 0;
    ctx = (Unit*)((DeployRosterFields*)deployRoster)->unit;
    if (paneIdle((ListPane*)((ListPane*)((ListPane*)(listPane)))) != 0) {
        if (*(void**)((u8*)listPane + 0x34) != 0) {
            owner = *(void**)(*(u8**)((u8*)listPane + 0x38) + 0x8);
        } else {
            owner = 0;
        }
        if (owner == deployRoster) {
            flag = 1;
        }
    }
    for (i = 0, col = 0x48; i < 0x62; i++) {
        entry = fn_80105C5C(ctx->job + 0x1c, (u8)i);
        if (entry == 0) {
            continue;
        }
        if (((SkillRecord*)entry)->icon == 0) {
            continue;
        }
        ((DeployRoster*)deployRoster)->drawSkillRowAlt(col, 8, 0xff, entry, flag,
                                 ((DeployRoster*)deployRoster)->rowSelectable(entry));
        col += 0x6d;
    }
    row = 0x46;
    for (i = 0; i < 0x62; i++) {
        entry = fn_80105C5C(ctx->skillFlags, (u8)i);
        if (entry == 0) {
            continue;
        }
        if (((SkillRecord*)entry)->icon == 0) {
            continue;
        }
        if (skillOwned(deployRoster, (u8*)entry)) {
            continue;
        }
        if (!skillSpent((u8*)entry)) {
            continue;
        }
        ((DeployRoster*)deployRoster)->drawSkillRow(0x8b, row, 0xff, entry, flag,
                                 ((DeployRoster*)deployRoster)->rowSelectable(entry));
        row += 0x20;
    }
    alpha = 0xff;
    extra = 0;
    switch (((DeployRosterFields*)deployRoster)->animMode) {
    case 1:
        extra = (s32)(32.0f * ((DeployRosterFields*)deployRoster)->animProgress);
        break;
    case 2:
        extra = 0x20;
        alpha = (s32)(255.990005f * ((DeployRosterFields*)deployRoster)->animProgress);
        break;
    }
    alt = row + (u8)extra;
    for (s32 k = 0; k < 0x62; k++) {
        void* pick = fn_80105C5C(ctx->skillFlags, (u8)k);
        if (pick == 0) {
            continue;
        }
        if (((SkillRecord*)pick)->icon == 0) {
            continue;
        }
        if (skillOwned(deployRoster, (u8*)pick)) {
            continue;
        }
        if (skillSpent((u8*)pick)) {
            continue;
        }
        switch (((DeployRosterFields*)deployRoster)->animMode) {
        case 1:
            if (((SkillRecord*)((DeployRosterFields*)deployRoster)->animEntry)->index < ((SkillRecord*)pick)->index) {
                ((DeployRoster*)deployRoster)->drawSkillRowCost(0x8b, alt, 0xff, pick, flag,
                                         ((DeployRoster*)deployRoster)->rowSelectable(pick));
            } else {
                ((DeployRoster*)deployRoster)->drawSkillRowCost(0x8b, row, 0xff, pick, flag,
                                         ((DeployRoster*)deployRoster)->rowSelectable(pick));
            }
            break;
        case 2:
            if (((SkillRecord*)((DeployRosterFields*)deployRoster)->animEntry)->index == ((SkillRecord*)pick)->index) {
                ((DeployRoster*)deployRoster)->drawSkillRowCost(0x8b, row, alpha, pick, flag,
                                         ((DeployRoster*)deployRoster)->rowSelectable(pick));
            } else {
                ((DeployRoster*)deployRoster)->drawSkillRowCost(0x8b, row, 0xff, pick, flag,
                                         ((DeployRoster*)deployRoster)->rowSelectable(pick));
            }
            break;
        default:
            ((DeployRoster*)deployRoster)->drawSkillRowCost(0x8b, row, 0xff, pick, flag,
                                     ((DeployRoster*)deployRoster)->rowSelectable(pick));
            break;
        }
        alt += 0x20;
        row += 0x20;
    }
    fn_8000A258();
    fn_80009B98();
    fn_8000A248();
}
#pragma opt_loop_invariants reset
