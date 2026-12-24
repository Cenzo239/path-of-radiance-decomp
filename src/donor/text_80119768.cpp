#include <dolphin/types.h>
#include "game/team_record.h"
#include "game/map_record.h"
#include "game/bases/trade_open.h"
#include "game/map/command_entry_at.h"
#include "game/map/cursor_init_from_unit.h"
#include "game/map/cursor_overlay.h"
#include "game/map/scenery_quad_pipeline.h"
#include "game/map/unit_at_cursor.h"
#include "game/menu/pane_caption_from_id.h"
#include "game/menu/pane_find_child_alt.h"
#include "game/render/gx_set_blend_mode_cached.h"
#include "game/ui/hud_spawn.h"
#include "game/unit/team_relation.h"
#include "game/map/coloured_cell_draw.h"
#include "game/map/map_move_costs.h"
#include "game/script/node_system.h"

extern "C" void fn_80119768(void);

#include "game/alloc.h"
#include "game/unit_record.h"
#include "game/game_data_record.h"
#include "game/version.h"
#include "game/record/pad_record.h"
#include "game/action_record.h"
extern "C" void* fn_801475FC(void* cueName, s32 level);

extern u32 lbl_80367110;
extern u32 lbl_80367240;
extern u32 lbl_803679F0;
extern u8 lbl_803679F4;
extern u32 lbl_8036A1E0;
extern u32 lbl_8036A1E4;

extern u8 lbl_80274508[];
extern u8 lbl_802B14E4[];
extern Teams lbl_802CA264;
extern Map lbl_802CA518;
extern u8 lbl_802EF4C8[];
extern u8 lbl_802EF4E0[];
extern GameData lbl_80330708;

#pragma dont_inline on

extern "C" void fn_80119768(void) {
    u32 far;
    u32 near;
    s32 cy;
    s32 cx;
    s32 i;

    fn_8004AAA4();
    cx = (s8)((ActionData*)lbl_802EF4C8)->destCol;
    cy = (s8)((ActionData*)lbl_802EF4C8)->destRow;
    for (i = 0; i < *(s32*)lbl_802EF4E0; i++) {
        u8 cb = *(u8*)fn_8002F658(lbl_802EF4E0, i);
        s32 row = *(s8*)((u8*)fn_8002F658(lbl_802EF4E0, i) + 0x1);
        s8 col = cb;
        u8 slot = ((Map*)&lbl_802CA518)->unitIds[col + row * 0x40];

        if (slot != 0) {
            u8* unit = (slot != 0) ? ((u8*)lbl_802B14E4 + (slot - 1) * 0x280) : (u8*)0;
            if ((((Unit*)unit)->flags & 0x20000) != 0) {
                continue;
            }
        }
        if (col != cx || row != cy) {
            far = lbl_8036A1E0;
            fn_8004A864(col, row, (const u8*)&far);
        } else {
            near = lbl_8036A1E4;
            fn_8004A864(col, row, (const u8*)&near);
        }
    }
    gxSetBlendModeCached(1, 4, 5, 0);
}
#pragma dont_inline off

static inline void ShowHelp2(void* self, void* text) {
    void* w = fn_8013FF94(self, -0x1000, 0);
    if (w != 0) {
        fn_801658DC(w, text);
    }
}

static inline u8 CursorSelectable2(s8 col, s8 row) {
    u8 sel = 0;
    s32 i;
    u8* map = (u8*)&lbl_802CA518;
    u8 slot = (map + col + row * 0x40)[0xd];
    if (slot != 0) {
        Unit* unit = (Unit*)((slot != 0) ? ((u8*)lbl_802B14E4 + (slot - 1) * 0x280) : (u8*)0);
        if ((unit->flags & 0x20000) != 0) {
            return 0;
        }
    }
    for (i = 0; i < *(s32*)lbl_802EF4E0; i++) {
        u8* e = (u8*)fn_8002F658(lbl_802EF4E0, i);
        if (col == (s8)e[0] && row == (s8)e[1]) {
            sel = 1;
            break;
        }
    }
    return sel;
}

extern "C" void fn_80119884(void* prepNode) {
    s8 col;
    s8 row;
    u8 blocked;
    u32 sys;
    u8* cur;
    Unit* unit;
    u8* self = (u8*)prepNode;

    unit = (Unit*)((u8*)fn_800AA794());
    col = lbl_80330708.cursorCol;
    row = lbl_80330708.cursorRow;

    if (unit != 0) {
        if ((u8)fn_80015648(0, *(u8*)(unit->team + 8)) == 1) {
            if ((unit->flags & 0x800) == 0) {
                ShowHelp2(self, (u8*)lbl_80274508 + BY_VERSION(0x1bf, 0x1A7));
            } else {
                ShowHelp2(self, (u8*)lbl_80274508 + BY_VERSION(0x1d1, 0x1B9));
            }
        } else if (CursorSelectable2(col, row) != 0) {
            ShowHelp2(self, (u8*)lbl_80274508 + BY_VERSION(0x1bf, 0x1A7));
        } else {
            ShowHelp2(self, (u8*)lbl_80274508 + BY_VERSION(0x2da, 0x2C2));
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
            ShowHelp2(self, (u8*)lbl_80274508 + BY_VERSION(0x1f5, 0x1DD));
        } else {
            ShowHelp2(self, (u8*)lbl_80274508 + BY_VERSION(0x207, 0x1EF));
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
            fn_8002833C(lbl_802EF4C8, unit);
            fn_801475FC((u8*)lbl_80274508 + BY_VERSION(0x219, 0x201), 100);
            *(u8*)(self + 0x48) = 2;
            fn_8000C070(self, 0x11);
            return;
        }

        if ((pressed & 0x100) != 0) {
            if (unit != 0 && CursorSelectable2(col, row) == 0) {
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
            if (CursorSelectable2(col, row) != 0) {
                if ((lbl_80367110 & 0x400) != 0) {
                    fn_8004A1F0();
                }
                *(s8*)&((ActionData*)lbl_802EF4C8)->destCol = col;
                *(s8*)&((ActionData*)lbl_802EF4C8)->destRow = row;
                fn_8000C070(self, 6);
                fn_801475FC((u8*)lbl_80274508 + BY_VERSION(0x2ec, 0x2D4), 100);
                return;
            }
        } else if ((pressed & 0x200) != 0) {
            if (unit != 0 && CursorSelectable2(col, row) == 0 &&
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
            if (unit != 0) {
                return;
            }
            {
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
                if (cleared == 0) {
                    return;
                }
            }
            fn_801475FC((u8*)lbl_80274508 + BY_VERSION(0x244, 0x22C), 100);
            fn_8002297C((u8*)&lbl_802CA518);
            return;
        } else if ((pressed & 0x10) == 0) {
            goto other;
        }

        if ((lbl_80367110 & 0x400) != 0) {
            fn_8004A1F0();
        }
        fn_801475FC((u8*)lbl_80274508 + BY_VERSION(0x25f, 0x247), 100);
        fn_8000C070(self, 1);
        return;

other:
        if ((pressed & 0x1000) != 0) {
            if ((sys & 0x400) != 0) {
                fn_8004A1F0();
            }
            *(u8*)(self + 0x48) = 2;
            fn_8000C070(self, 9);
        }
    }
}
