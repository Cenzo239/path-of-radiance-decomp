#pragma force_active on
#include <dolphin/types.h>
#include "game/skill_code.h"
#include "game/record/status_box_fields.h"
typedef struct StatusBoxFields StatusBoxFields;
#include "game/record/list_pane.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/unit/unit_internal_level.h"
#include "game/unit/unit_biorhythm_bonus.h"
#include "game/unit/unit_experience.h"
#include "sdk/dolphin/os/OSTime_get_time.h"
#include "game/sound/sound_cue_manager.h"
#include "game/unit/unit_experience_budget.h"

extern "C" void fn_80006B18(s32, s32, s32, s32, s32);

extern "C" void fn_80007898(s32);

extern "C" void fn_80009C0C(f32);
extern "C" void fn_8000A174(void*, s32);
extern "C" void* fn_8000E0E4(void*);
extern "C" void fn_8001003C(s16, s16, u8, u8, u8, f32, f32, void*, ...);
extern "C" void fn_8001019C(s16, s16, s32, void*, ...);
extern "C" s32 fn_800102BC(s32, f32);
extern "C" s32 fn_80010B78(void*, f32, s32);
#include "game/alloc.h"
#include "game/class/entry_plate.h"
#include "game/class/strip_cap.h"
#include "game/game_data_record.h"
#include "game/version.h"
#include "game/unit_record.h"
#include "game/record/list_item_node.h"

extern "C" s32 fn_80105BC0(void*, s32);
extern "C" void* fn_8013F748(void*, void*, void*);
extern "C" void fn_80154C04(s16 x, s16 y, s16 w, s16 h, u32 unused, u16 blend);
extern "C" void fn_80154F1C(s16, s16, s32, s32, s32);
extern "C" void fn_8015512C(s16, s32, s32, s32);
extern "C" f64 cos(f32);

extern u32 lbl_80367110;

static inline u8 scriptInputHeld(void) {
    return (lbl_80367110 & 0x10) && !(lbl_80367110 & 0x20);
}
extern u32 lbl_80367240;

extern u8 lbl_80278838[];
struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();
extern GameData lbl_80330708;

#pragma dont_inline off

static inline s32 bonusExpCost(void* unit, s16 want) {
    s32 cost;
    if (want == 0) {
        cost = 0;
    } else {
        cost = (s32)(0.5f + fn_80037818((Unit*)unit, (u8)want));
        if ((u8)fn_80105BC0((u8*)unit + 0x1bc, SKILL_BLOSSOM) != 0) {
            cost = (s16)(((s16)cost * 10) / 7);
        }
        if ((u8)fn_80105BC0((void*)((u32)unit + 0x1bc), SKILL_PARAGON) != 0) {
            cost = (s16)((s16)cost / 2);
        }
        if ((s16)cost < 1) {
            cost = 1;
        }
    }
    return cost;
}

static inline s32 canAfford(StatusBoxFields* self) {
    void* unit;
    s32 pot;
    s32 want;
    s32 room;
    room = ((s32)((u8)fn_8003D13C((u8*)(self->unit)) - self->points) > 0)
               ? 1
               : 0;
    if (room != 0) {
        want = self->points + 1;
        pot = lbl_80330708.bonusExp;
        unit = self->unit;
        room = (pot >= (s16)bonusExpCost(unit, (s16)want)) ? 1 : 0;
    }
    return room;
}

static inline s32 canAffordAt(StatusBoxFields* self, s16 at) {
    s32 pot;
    void* unit;
    s32 want;
    s32 room;
    room = ((s32)((u8)fn_8003D13C((u8*)(self->unit)) - at) > 0) ? 1 : 0;
    if (room != 0) {
        want = self->points + 1;
        pot = lbl_80330708.bonusExp;
        unit = self->unit;
        room = (pot >= (s16)bonusExpCost(unit, (s16)want)) ? 1 : 0;
    }
    return room;
}

static inline s16 dialPoints(const StatusBoxFields* dial) {
    return dial->points;
}

static inline void dialRecost(StatusBoxFields* self) {
    s32 pot;
    s32 cost;
    void* unit;
    s16 want;
    pot = lbl_80330708.bonusExp;
    unit = self->unit;
    want = dialPoints((const StatusBoxFields*)self);
    if (want == 0) {
        cost = 0;
    } else {
        cost = (s32)(0.5f + fn_80037818((Unit*)unit, (u8)want));
        if ((u8)fn_80105BC0((u8*)unit + 0x1bc, SKILL_BLOSSOM) != 0) {
            cost = (s16)(((s16)cost * 10) / 7);
        }
        if ((u8)fn_80105BC0((void*)((u32)unit + 0x1bc), SKILL_PARAGON) != 0) {
            cost = (s16)((s16)cost / 2);
        }
        if ((s16)cost < 1) {
            cost = 1;
        }
    }
    self->potLeft = pot - cost;
}

static inline s32 dialCanRaise(StatusBoxFields* self) {
    return canAfford((StatusBoxFields*)(self));
}

extern "C" void fn_8017C4BC(StatusBoxFields* statusBox) {
    u32 held;
    u8 busy;
    s16 cur;

    busy = scriptInputHeld();
    if (busy != 0) {
        return;
    }
    held = *(u32*)(*(u8**)&lbl_80367240 + 0x10);
    if ((u8)dialCanRaise(statusBox) != 0 && (held & 0x8000008) != 0) {
        statusBox->points = statusBox->points + 1;
        dialRecost(statusBox);
        fn_801475FC((u8*)lbl_80278838 + 0x1d, 0x64);
        statusBox->ornament1.offsetY = 1;
        statusBox->ornament1.kickNudge = 1;
    } else if ((cur = dialPoints((const StatusBoxFields*)statusBox)) > 0 && (held & 0x4000004) != 0) {
        statusBox->points -= 1;
        dialRecost(statusBox);
        fn_801475FC((u8*)lbl_80278838 + 0x1d, 0x64);
        statusBox->ornament2.offsetY = 1;
        statusBox->ornament2.kickNudge = 1;
    } else if ((u8)canAffordAt((StatusBoxFields*)(statusBox), cur) != 0 && (held & 0x2000002) != 0) {
        while ((u8)dialCanRaise(statusBox) != 0) {
            statusBox->points = statusBox->points + 1;
            dialRecost(statusBox);
            if ((u8)fn_800386B0((Unit*)statusBox->unit) + dialPoints((const StatusBoxFields*)statusBox) == 100) {
                break;
            }
        }
        fn_801475FC((u8*)lbl_80278838 + 0x1d, 0x64);
        statusBox->ornament1.offsetY = 1;
        statusBox->ornament1.kickNudge = 1;
    } else if ((s16)statusBox->points > 0 && (held & 0x1000001) != 0) {
        while ((s16)statusBox->points > 0) {
            statusBox->points -= 1;
            dialRecost(statusBox);
            if ((u8)fn_800386B0((Unit*)statusBox->unit) + dialPoints((const StatusBoxFields*)statusBox) == 100) {
                break;
            }
        }
        fn_801475FC((u8*)lbl_80278838 + 0x1d, 0x64);
        statusBox->ornament2.offsetY = 1;
        statusBox->ornament2.kickNudge = 1;
    }
}

static inline u8 paneIdle(ListPane* listPane) {
    u8 idle = 0;
    if (listPane->node.activeChildren == 0) {
        if (listPane->node.suspends == 0) {
            idle = 1;
        }
    }
    return idle;
}

static inline bool paneFocusIs(ListPane* pane, void* who) {
    bool hot = 0;
    void* owner;

    if (paneIdle((ListPane*)((ListPane*)(pane))) != 0) {
        if (pane->childCount != 0) {
            owner = ((ListItemNode*)pane->childTail)->item;
        } else {
            owner = 0;
        }
        if (owner == who) {
            hot = 1;
        }
    }
    return hot;
}

static inline bool pointAffordable(StatusBoxFields* statusBoxFields) {
    s32 cap;
    s16 want;
    void* group;
    s16 next;

    next = statusBoxFields->points + 1;
    group = statusBoxFields->unit;
    cap = lbl_80330708.bonusExp;
    if (next == 0) {
        want = 0;
    } else {
        want = (s16)(0.5f + fn_80037818((Unit*)group, (u8)next));
        if ((u8)fn_80105BC0((void*)((u32)group + 0x1bc), SKILL_BLOSSOM) != 0) {
            want = want * 10 / 7;
        }
        if ((u8)fn_80105BC0((u8*)group + 0x1bc, SKILL_PARAGON) != 0) {
            want = want / 2;
        }
        if (want < 1) {
            want = 1;
        }
    }
    return cap >= want;
}

static inline bool panelIsMine(void* list, void* panel) {
    return paneFocusIs((ListPane*)list, panel);
}

extern "C" void fn_8017CC50(StatusBoxFields* statusBox, void* list) {
    bool mine;
    bool ret;
    u8 show;
    mine = panelIsMine(list, statusBox);
    ret = mine;
    if (mine != 0) {
        ret = ((s32)(u8)fn_8003D13C((u8*)(statusBox->unit)) - statusBox->points) > 0;
        if (ret != 0) {
            ret = pointAffordable(statusBox);
        }
    }
    statusBox->ornament1.visible = ret;
    show = 0;
    if (mine != 0) {
        if ((s16)statusBox->points > 0) {
            show = 1;
        }
    }
    statusBox->ornament2.visible = show;
    ((StripCap*)((u8*)&statusBox->ornament1))->updateShake((s32)((void*)statusBox->frame.drawFlags));
    ((StripCap*)((u8*)&statusBox->ornament2))->updateShake((s32)((void*)statusBox->frame.drawFlags));
}

static inline f64 fabs(f64 v) {
    return __fabs(v);
}

extern "C" void fn_8017CE1C(void* statusBox, ListPane* listPane) {
    s32 level;
    s32 base;
    Unit* unit;
    s32 want;
    s32 span;
    s16 wide;
    s16 mid;
    s16 gap;
    s16 top;
    s16 room;
    void* lvLabel;
    void* expLabel;
    s16 x;
    u8 have;
    s16 bonus;
    bool flag;
    f32 swing;

    ((StatusBox*)statusBox)->setTransform(listPane);
    fn_80154C04(0, 0, (s16)(((StatusBoxFields*)statusBox)->frame.right - ((StatusBoxFields*)statusBox)->frame.left),
                (s16)(((StatusBoxFields*)statusBox)->frame.bottom - ((StatusBoxFields*)statusBox)->frame.top), 0xff, 0x10);
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A174(0, (u16)(((StatusBoxFields*)statusBox)->frame.drawFlags | 0x3));
    fn_8000A248();
    fn_8001019C(BY_VERSION(0x22, 0x2a), (s16)(((0x20 - fn_800102BC(-1, 1.0f)) >> 1) + 0x10), 0x10, fn_8000E0E4((u8*)lbl_80278838 + 0x36));
    wide = (s16)(((StatusBoxFields*)statusBox)->frame.right - ((StatusBoxFields*)statusBox)->frame.left) - 0x34;
    room = ((0x20 - fn_800102BC(-1, 1.0f)) >> 1) + 0x10;
    fn_80007898(6);
    fn_80006B18(wide, room, 0, 0, ((StatusBoxFields*)statusBox)->potLeft);
    fn_80007884();
    fn_8001019C(wide, room, 0x10, (u8*)lbl_80278838 + 0x49);
    ((StatusBox*)statusBox)->setCentredTransform(listPane);
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A174(0, (u16)(((StatusBoxFields*)statusBox)->frame.drawFlags | 0x3));
    fn_8000A248();
    mid = (s16)(((StatusBoxFields*)statusBox)->frame.innerRight - ((StatusBoxFields*)statusBox)->frame.innerLeft) >> 2;
    gap = ((StatusBoxFields*)statusBox)->frame.innerBottom - ((StatusBoxFields*)statusBox)->frame.innerTop;
    top = (s16)(0.6666667f * (f32)(s32)gap -
                (f32)(s32)(fn_800102BC(-1, 1.0f) >> 1));
    base = (s32)(0.6666667f *
                     (f32)(s32)(s16)(((StatusBoxFields*)statusBox)->frame.innerBottom - ((StatusBoxFields*)statusBox)->frame.innerTop) -
                 16.0f);
    fn_8001019C((s16)(mid - 0x20), top, 0x10, (u8*)lbl_80278838 + BY_VERSION(0x5c, 0x4B));
    fn_80154F1C((s16)(mid + 0x20), (s16)(base + 0x2), 2, dialPoints((const StatusBoxFields*)statusBox), 0x10);
    flag = paneFocusIs(listPane, statusBox);
    x = (s16)(((s16)(((StatusBoxFields*)statusBox)->frame.innerRight - ((StatusBoxFields*)statusBox)->frame.innerLeft) >> 1) - BY_VERSION(0x10, 0));
    unit = (Unit*)(((StatusBoxFields*)statusBox)->unit);
    fn_8000A258();
    fn_8000A174(0, (u16)(((StatusBoxFields*)statusBox)->frame.drawFlags | 0x3));
    fn_8000A248();
    lvLabel = fn_8000E0E4((u8*)lbl_80278838 + BY_VERSION(0x5e, 0x4D));
    span = fn_80010B78(lvLabel, 1.0f, -1);
    fn_8001003C(x, top, 0x10, 1, 0, 1.0f, 0.0f, lvLabel);
    x += span + 0x4;
    if ((u8)fn_800386B0(unit) != 0xff &&
        (u8)fn_800386B0(unit) + dialPoints((const StatusBoxFields*)statusBox) >= 0x64) {
        level = *(s8*)&unit->level;
        want = 1;
        if (level < 0x14) {
            want = level + 1;
        }
        fn_8001003C(x, top, 6, 1, 0, 1.0f, 0.0f, (u8*)lbl_80278838 + BY_VERSION(0x65, 0x54), (u8)want);
        swing = (f32)(u32)((OSGetTick() / ((*(u32*)0x800000f8 / 4) / 1000)) % 1000) / 1000.0f;
        if (flag != 0) {
            swing = (f32)fabs(4.0f * (f32)cos(6.28318548f * swing));
        } else {
            swing = 0.0f;
        }
        fn_8015512C((s16)(x + 0x18), (s32)((f32)(s32)(s16)top - swing), 1, 0x10);
    } else {
        fn_8001003C(x, top, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_80278838 + BY_VERSION(0x65, 0x54), *(s8*)&unit->level);
    }
    x += 0x30;
    fn_8000A258();
    fn_8000A174(0, (u16)(((StatusBoxFields*)statusBox)->frame.drawFlags | 0x3));
    fn_8000A248();
    expLabel = fn_8000E0E4((u8*)lbl_80278838 + BY_VERSION(0x69, 0x58));
    span = fn_80010B78(expLabel, 1.0f, -1);
    fn_8001003C(x, top, 0x10, 1, 0, 1.0f, 0.0f, expLabel);
    x += span + 0x4;
    bonus = dialPoints((const StatusBoxFields*)statusBox);
    if (bonus != 0) {
        have = fn_800386B0(unit);
        have += bonus;
        if (have >= 0x64) {
            if ((u8)fn_8003863C(unit) == 0x27) {
                have = 0xff;
            } else {
                have -= 0x64;
            }
        }
        if ((u8)have != 0xff) {
            fn_8001003C(x, top, 6, 1, 0, 1.0f, 0.0f, (u8*)lbl_80278838 + BY_VERSION(0x65, 0x54), (u8)have);
        } else {
            fn_8001003C(x, top, 6, 1, 0, 1.0f, 0.0f, (u8*)lbl_80278838 + BY_VERSION(0x70, 0x5F));
        }
    } else {
        if ((u8)fn_800386B0(unit) != 0xff) {
            fn_8001003C(x, top, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_80278838 + BY_VERSION(0x65, 0x54), (u8)fn_800386B0(unit));
        } else {
            fn_8001003C(x, top, 1, 1, 0, 1.0f, 0.0f, (u8*)lbl_80278838 + BY_VERSION(0x70, 0x5F));
        }
    }
}
#pragma dont_inline on

extern "C" void fn_8017D4B8(void* self, const void* frame) {
    s16 where[2];
    s16 at[2];
    s16 quarterW;
    s16 halfH;
    halfH = (s16)(*(const s16*)((const u8*)frame + 0x10) - *(const s16*)((const u8*)frame + 0xc)) >> 1;
    quarterW = (s16)(*(const s16*)((const u8*)frame + 0xe) - *(const s16*)((const u8*)frame + 0xa)) >> 2;
    at[0] = quarterW;
    at[1] = halfH;
    *(u32*)self = *(u32*)fn_8013F748((void*)frame, where, at);
}

extern "C" s16 fn_8017D52C(const void* self, s16 stat) {
    void* unit = *(void* const*)((const u8*)self + 0x40);
    s16 value;
    if ((s16)stat == 0) {
        value = 0;
    } else {
        value = (s16)(0.5f + fn_80037818((Unit*)unit, (u8)stat));
        if ((u8)fn_80105BC0((void*)((u32)unit + 0x1bc), SKILL_BLOSSOM) != 0) {
            value = (s16)(value * 10 / 7);
        }
        if ((u8)fn_80105BC0((u8*)unit + 0x1bc, SKILL_PARAGON) != 0) {
            value = (s16)(value / 2);
        }
        if (value < 1) {
            value = 1;
        }
    }
    return value;
}
