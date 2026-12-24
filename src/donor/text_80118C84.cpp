#include <dolphin/types.h>
#include "game/record/prep_unit_place_node.h"
#include "game/team_record.h"
#include "game/map_record.h"
#include "game/bases/trade_open.h"
#include "game/map/command_entry_at.h"
#include "game/map/cursor_init_from_unit.h"
#include "game/map/cursor_overlay.h"
#include "game/map/map_cursor_set_world_pos.h"
#include "game/map/unit_at_cursor.h"
#include "game/menu/pane_caption_from_id.h"
#include "game/menu/pane_find_child_alt.h"
#include "game/ui/unit_info_panel_presets_and_spawn.h"
#include "game/ui/hud_spawn.h"
#include "game/unit/team_relation.h"
#include "game/map/map_move_costs.h"
#include "game/script/node_system.h"

#include "game/alloc.h"
#include "game/unit_record.h"
#include "game/action_record.h"
#include "game/game_data_record.h"
#include "game/version.h"
#include "game/record/pad_record.h"
extern "C" void* fn_801475FC(void* cueName, s32 level);

extern u32 lbl_80367110;
extern u32 lbl_80367240;
extern u32 lbl_803679F0;
extern u8 lbl_803679F4;

extern u8 lbl_80274508[];
extern u8 lbl_8028F7B8[];
extern u8 lbl_802B14E4[];
extern Teams lbl_802CA264;
extern Map lbl_802CA518;
extern ActionData lbl_802EF4C8;
extern u8 lbl_802EF4E0[];
extern GameData lbl_80330708;

#pragma dont_inline off

static inline void ShowHelp(void* self, void* text) {
    void* w = fn_8013FF94(self, -0x1000, 0);
    if (w != 0) {
        fn_801658DC(w, text);
    }
}

static inline u8 CursorSelectable(u8* cells, s32 col, s32 row) {
    u8 sel = 0;
    s32 i;
    u8 slot = cells[(s8)col + (s8)row * 0x40];
    if (slot != 0) {
        Unit* unit = (Unit*)((slot != 0) ? ((u8*)lbl_802B14E4 + (slot - 1) * 0x280) : (u8*)0);
        if ((unit->flags & 0x20000) != 0) {
            return 0;
        }
    }
    for (i = 0; i < *(s32*)lbl_802EF4E0; i++) {
        u8* e = (u8*)fn_8002F658(lbl_802EF4E0, i);
        if ((s8)col == (s8)e[0] && (s8)row == (s8)e[1]) {
            sel = 1;
            break;
        }
    }
    return sel;
}

#pragma opt_propagation off
extern "C" void fn_80118C84(void* prepNode) {
    Unit* unit;
    u8* self = (u8*)prepNode;
    s32 ax;
    s32 ay;
    s32 col;
    s32 row;
    u8* cells;
    s32 anchorIdx;
    u8* anchor;
    u8 blocked;
    u32 sys;
    u8* cur;

    unit = (Unit*)fn_800AA794();
    col = (s32)lbl_80330708.cursorCol;
    row = (s32)lbl_80330708.cursorRow;
    ax = *(s8*)&lbl_802EF4C8.destCol;
    ay = *(s8*)&lbl_802EF4C8.destRow;
    cells = lbl_802CA518.unitIds;
    anchorIdx = ax + ay * 0x40;
    if (cells[anchorIdx] != 0) {
        anchor = (u8*)lbl_802B14E4 + (cells[anchorIdx] - 1) * 0x280;
    } else {
        anchor = 0;
    }

    if (unit != 0) {
        if ((u8)fn_80015648(0, *(u8*)(unit->team + 8)) == 1) {
            if ((unit->flags & 0x800) == 0) {
                ShowHelp(self, (u8*)lbl_80274508 + BY_VERSION(0x1bf, 0x1A7));
            } else {
                ShowHelp(self, (u8*)lbl_80274508 + BY_VERSION(0x1d1, 0x1B9));
            }
        } else if (anchor != (u8*)unit) {
            if (CursorSelectable(cells, col, row) != 0) {
                ShowHelp(self, (u8*)lbl_80274508 + BY_VERSION(0x26f, 0x257));
            } else {
                ShowHelp(self, (u8*)lbl_80274508 + BY_VERSION(0x281, 0x269));
            }
        } else {
            ShowHelp(self, (u8*)lbl_80274508 + BY_VERSION(0x293, 0x27B));
        }
    } else {
        u8 marked = 0;
        Unit* n = (Unit*)((u8*)lbl_802CA264.teams[1].first);
        while (n != 0) {
            u32 f = n->flags;
            n = (Unit*)((u8*)n->next);
            if ((f & 0x800) != 0) {
                marked = 1;
                break;
            }
        }
        if (marked == 0) {
            ShowHelp(self, (u8*)lbl_80274508 + BY_VERSION(0x2a5, 0x28D));
        } else {
            ShowHelp(self, (u8*)lbl_80274508 + BY_VERSION(0x207, 0x1EF));
        }
    }

    if (*(s8*)&lbl_803679F4 == 0) {
        lbl_803679F0 = 0;
        lbl_803679F4 = 1;
    }

    cur = (u8*)fn_800AA794();
    if (cur == 0 && (lbl_80367110 & 0x400) != 0) {
        fn_8004A1F0();
    }

    sys = lbl_80367110;
    blocked = 0;
    if ((sys & 0x10) != 0 && (sys & 0x20) == 0) {
        blocked = 1;
    }
    if (blocked != 0 ||
        ((((PadRecord*)lbl_80367240)->buttons & 0xf) == 0 &&
         *(s8*)((u8*)*(void**)lbl_80367240 + 0x2) == 0 &&
         *(s8*)((u8*)*(void**)lbl_80367240 + 0x3) == 0)) {
        if (lbl_803679F0 != (u32)cur || (sys & 0x400) == 0) {
            lbl_803679F0 = (u32)cur;
            if (cur == 0 || *(u8*)(((Unit*)cur)->team + 8) == 0) {
                if ((sys & 0x400) != 0) {
                    fn_8004A1F0();
                }
            } else {
                fn_800AACDC(cur);
                fn_8004A224();
            }
        }
    }

    sys = lbl_80367110;
    blocked = 0;
    if ((sys & 0x10) != 0 && (sys & 0x20) == 0) {
        blocked = 1;
    }
    if (blocked != 0) {
        return;
    }

    {
        u32 held = ((PadRecord*)lbl_80367240)->buttons;
        u32 pressed = held & (((PadRecord*)lbl_80367240)->prevButtons ^ held);

        if (unit != 0 && (pressed & 0x800) != 0) {
            fn_800A8400();
            if ((lbl_80367110 & 0x400) != 0) {
                fn_8004A1F0();
            }
            fn_8002833C((void*)&lbl_802EF4C8, unit);
            lbl_802EF4C8.destCol = ax;
            lbl_802EF4C8.destRow = ay;
            fn_801475FC((u8*)lbl_80274508 + BY_VERSION(0x219, 0x201), 100);
            *(u8*)(self + 0x48) = 6;
            fn_8000C070(self, 0x11);
            return;
        }

        if ((pressed & 0x100) != 0) {
            if (unit != 0 && CursorSelectable(cells, col, row) == 0) {
                if ((u8)fn_80015648(0, *(u8*)(unit->team + 8)) == 1) {
                    u32 f = unit->flags;
                    if ((f & 0x800) != 0) {
                        return;
                    }
                    unit->flags = f | 0x800;
                    fn_8002297C((u8*)&lbl_802CA518);
                    fn_800AACDC(unit);
                    fn_801475FC((u8*)lbl_80274508 + BY_VERSION(0x229, 0x211), 100);
                    return;
                }
                fn_801475FC((u8*)lbl_80274508 + BY_VERSION(0x2b7, 0x29F), 100);
                return;
            }
            if (((s8)col != ax || (s8)row != ay) && CursorSelectable(cells, col, row) != 0) {
                PrepUnitPlaceNode* task;
                u8 slot;
                u8* other;
                fn_800A6AAC();
                if ((lbl_80367110 & 0x400) != 0) {
                    fn_8004A1F0();
                }
                slot = cells[anchorIdx];
                if (slot != 0) {
                    other = (u8*)lbl_802B14E4 + (slot - 1) * 0x280;
                } else {
                    other = 0;
                }
                if (other != 0) {
                    if (self != 0) {
                        task = (PrepUnitPlaceNode*)(((void*)fn_8000CAA0(lbl_8028F7B8, (s32)self)));
                    } else {
                        task = (PrepUnitPlaceNode*)(((void*)fn_8000CAF0(lbl_8028F7B8, (u32)(4))));
                    }
                    task->unit = other;
                    task->col = col;
                    task->row = row;
                }
                if (unit != 0) {
                    if (self != 0) {
                        task = (PrepUnitPlaceNode*)(((void*)fn_8000CAA0(lbl_8028F7B8, (s32)self)));
                    } else {
                        task = (PrepUnitPlaceNode*)(((void*)fn_8000CAF0(lbl_8028F7B8, (u32)(4))));
                    }
                    task->unit = (u8*)unit;
                    task->col = ax;
                    task->row = ay;
                }
                fn_801475FC((u8*)lbl_80274508 + BY_VERSION(0x2c5, 0x2AD), 100);
                fn_8000C188(self);
                return;
            }
        } else if ((pressed & 0x200) != 0) {
            if (unit != 0 && CursorSelectable(cells, col, row) == 0 &&
                (u8)fn_80015648(0, *(u8*)(unit->team + 8)) == 1) {
                u32 f = unit->flags;
                if ((f & 0x800) == 0) {
                    return;
                }
                unit->flags = f & ~0x800;
                fn_8002297C((u8*)&lbl_802CA518);
                fn_800AACDC(unit);
                fn_801475FC((u8*)lbl_80274508 + BY_VERSION(0x244, 0x22C), 100);
                return;
            }
            if (unit == 0) {
                u32 g;
                u8* nx;
                u8 cleared = 0;
                Unit* m = (Unit*)((u8*)lbl_802CA264.teams[1].first);
                while (m != 0) {
                    g = m->flags;
                    nx = (u8*)m->next;
                    if ((g & 0x800) != 0) {
                        m->flags = g & ~0x800;
                        cleared = 1;
                    }
                    m = (Unit*)nx;
                }
                if (cleared != 0) {
                    fn_801475FC((u8*)lbl_80274508 + BY_VERSION(0x244, 0x22C), 100);
                    fn_8002297C((u8*)&lbl_802CA518);
                    return;
                }
            }
            if ((lbl_80367110 & 0x400) != 0) {
                fn_8004A1F0();
            }
            fn_801475FC((u8*)lbl_80274508 + BY_VERSION(0x25f, 0x247), 100);
            fn_8014CBD8((GameData*)(&lbl_80330708), (f32)*(s8*)&lbl_802EF4C8.destCol,
                         (f32)*(s8*)&lbl_802EF4C8.destRow);
            fn_8000C070(self, 2);
            return;
        } else if ((pressed & 0x10) == 0) {
            goto other_key;
        }

        if ((lbl_80367110 & 0x400) != 0) {
            fn_8004A1F0();
        }
        fn_801475FC((u8*)lbl_80274508 + BY_VERSION(0x25f, 0x247), 100);
        fn_8014CBD8((GameData*)(&lbl_80330708), (f32)*(s8*)&lbl_802EF4C8.destCol,
                         (f32)*(s8*)&lbl_802EF4C8.destRow);
        fn_8000C070(self, 1);
        return;

other_key:
        if ((pressed & 0x1000) != 0) {
            if ((sys & 0x400) != 0) {
                fn_8004A1F0();
            }
            *(u8*)(self + 0x48) = 6;
            fn_8000C070(self, 9);
        }
    }
}
#pragma opt_propagation reset
