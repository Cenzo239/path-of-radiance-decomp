#pragma force_active on
#include <dolphin/types.h>
#include "game/skill_code.h"
#include "game/version.h"
#include "game/ai_state_record.h"
#include "game/map_record.h"
#include "game/ai/ai_flood_and_move_toward.h"
#include "game/event/event_kind5_kind9.h"
#include "game/map/command_entry_at.h"
#include "game/map/move_trail.h"

#include "game/alloc.h"
#include "game/unit_record.h"
#include "game/action_record.h"

#pragma dont_inline on

extern "C" s32 fn_801287B8(void) {
    return 0x0;
}

extern "C" void fn_800FB96C(s32, s32, s32, void*, s8, s8, s32, s32, s32);
extern "C" u8 fn_80100130(void*, s32, s16*, s16*);
extern "C" u8 fn_801001B8(void*, s32, s16*, s16*);
extern "C" u8 fn_80100BA4(s16, s16, s16, s16);
extern "C" u8 fn_80105BC0(void*, s32);

extern Map lbl_802CA518;
extern ActionData lbl_802EF4C8;
extern u8 lbl_802EF4E0[];
extern AiState lbl_8032B3C0;

#pragma dont_inline off

static inline u8 mapOffBounds(s16 x, s16 y) {
    u8 off = 0;

    if (x < (s8)*(u8*)&lbl_802CA518.left || (s8)*(u8*)&lbl_802CA518.right - 1 < x || y < (s8)*(u8*)&lbl_802CA518.top ||
        (s8)*(u8*)&lbl_802CA518.bottom - 1 < y) {
        off = 1;
    }
    return off;
}

static inline u8 keyPlanAlongPathKeyless(Unit* unit) {
    s16 x;
    s16 y;

    if ((unit->aiFlags & 0x20000000) == 0) {
        return 0;
    }
    if ((u8)fn_80105BC0(unit->skillFlags, SKILL_KEY0) != 0) {
        u8* path;
        s32 cx;
        u8 found;
        s16 cy;

        if ((u8)fn_80100130(unit, 0x100, &x, &y) == 0) {
            return 0;
        }
        path = fn_8001FC40((u8*)&lbl_802CA518, (s8)x, (s8)y);
        cx = unit->col;
        cy = unit->row;
        for (; *path != 0x10; path++) {
            switch (*path) {
            case 1:
                cx--;
                break;
            case 2:
                cx++;
                break;
            case 8:
                cy--;
                break;
            case 4:
                cy++;
                break;
            }
            if (!mapOffBounds(cx, cy) && (u8)fn_800BE968(0xb, (s8)cx, (s8)cy) != 0) {
                x = cx;
                y = cy;
                found = 1;
                goto done;
            }
        }
        found = 0;
    done:
        if (found) {
            u8 result;

            fn_801014BC(unit, x, y, 1, lbl_8032B3C0.command, 0, 0, -1);
            if (lbl_8032B3C0.decided != 0 &&
                (u8)fn_80100BA4(x, y, *(s8*)&lbl_802EF4C8.destCol, *(s8*)&lbl_802EF4C8.destRow) != 0) {
                fn_800FB96C(0xb, lbl_802EF4C8.destCol, lbl_802EF4C8.destRow, (void*)lbl_802EF4C8.target, x,
                                 y, -1, 0, 0);
            }
            result = lbl_8032B3C0.decided;
            return result;
        }
    } else if ((u8)fn_80100130(unit, 0, &x, &y) == 0) {
        return 0;
    }

    s8* entry = 0;
    for (s32 i = 0; i < *(long*)lbl_802EF4E0; i++) {
        entry = (s8*)fn_8002F658(lbl_802EF4E0, i);
        break;
    }
    if (entry == 0) {
        return 0;
    }
    fn_801014BC(unit, x, y, 1, lbl_8032B3C0.command, 0, 0, -1);
    if (lbl_8032B3C0.decided != 0 && x == (s8)lbl_802EF4C8.destCol && y == (s8)lbl_802EF4C8.destRow) {
        fn_800FB96C(0xc, lbl_802EF4C8.destCol, lbl_802EF4C8.destRow, (void*)lbl_802EF4C8.target, entry[0],
                         entry[1], -1, 0, 0);
    }
    return lbl_8032B3C0.decided;
}

static inline void keyDoorProbe(Unit* unit) {
    s16 x;
    s16 y;

    if ((u8)fn_801001B8(unit, 0, &x, &y) != 0) {
        s32 col = x;
        s32 row = y;

        fn_801014BC(unit, col, row, 1, lbl_8032B3C0.command, 0, 0, -1);
        if (lbl_8032B3C0.decided != 0) {
            if (x == (s8)lbl_802EF4C8.destCol && y == (s8)lbl_802EF4C8.destRow) {
                const u8 first = *(u8*)fn_8002F658(lbl_802EF4E0, 0);
                u8* second = (u8*)fn_8002F658(lbl_802EF4E0, 0);
                fn_800FB96C(0xb, lbl_802EF4C8.destCol, lbl_802EF4C8.destRow, (void*)lbl_802EF4C8.target, first,
                                 second[1], -1, 0, 0);
            }
        }
    }
}

extern "C" u8 fn_801287C0(u8* unitArg) {
    Unit* unit = (Unit*)unitArg;
    u32 saved;

    if ((u8)fn_80105BC0(unit->skillFlags, SKILL_KEY0) == 0) {
        return 0;
    }
    saved = ((const Unit*)unit)->aiFlags;
    unit->aiFlags |= 0x30000000;
    if ((u8)keyPlanAlongPathKeyless(unit) == 0 && (unit->aiFlags & 0x10000000) != 0) {
        keyDoorProbe(unit);
    }
    unit->aiFlags = saved;
    return lbl_8032B3C0.decided;
}
