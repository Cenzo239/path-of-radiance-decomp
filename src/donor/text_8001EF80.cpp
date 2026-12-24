#pragma force_active on
#include <dolphin/types.h>
#include "game/team_record.h"
#include "game/phase.h"
#include "game/bases/trade_open.h"
#include "game/map/map_move_costs.h"
#include "game/map/map_reach_fill_for_class.h"
#include "sdk/dolphin/os/OSTime_get_time.h"
#include "game/unit_record.h"

extern "C" {

extern "C" void fn_8001F140(void* sizeRaw);

extern u8   lbl_802CA518[];
extern Teams lbl_802CA264;

static inline void mapCellClose(u8* map, s32 cell, s32 idx) {
    *(s16*)(*(u8**)(map + 0x14190) + idx) = -1;
    *(u16*)(map + cell * 2 + 0xc18e) = 0;
}

#pragma opt_common_subs off
void fn_8001EF80(void* mapRaw, s8 px, s8 py, u8 dir) {
    u8* map = (u8*)mapRaw;
    s32 idx;
    s32 cell;
    s32 y;

    for (y = *(s8*)(lbl_802CA518 + 9); y <= *(s8*)(lbl_802CA518 + 0xb) - 1; y++) {
        s32 x;

        for (x = *(s8*)(lbl_802CA518 + 8); x <= *(s8*)(lbl_802CA518 + 0xa) - 1; x++) {
            cell = (s8)x + (s8)y * 0x40;
            idx = cell * 2;

            if (*(s16*)(*(u8**)(lbl_802CA518 + 0x14190) + idx) >= 0 && (s8)lbl_802CA518[(s8)y * 0x40 + (s8)x + 0xe18e] == 0 &&
                fn_800FE84C((s8)x, (s8)y) == 0) {
                switch (dir) {
                case 1:
                    if (px < x) {
                        mapCellClose(map, cell, idx);
                    }
                    break;
                case 2:
                    if (x < px) {
                        mapCellClose(map, cell, idx);
                    }
                    break;
                case 8:
                    if (py < y) {
                        mapCellClose(map, cell, idx);
                    }
                    break;
                case 4:
                    if (y < py) {
                        mapCellClose(map, cell, idx);
                    }
                    break;
                }
            }
        }
    }
}
#pragma opt_common_subs reset

void fn_8001F140(void* sizeRaw) {
    s32* size = (s32*)sizeRaw;
    u8* map = (u8*)sizeRaw;
    Unit* unit;
    s8 y;
    s8 x;
    u8 up;
    u8 down;
    u8 left;
    s8 row;
    s8 col;

    OSGetTick();
    fn_80022DAC(sizeRaw, 9, 0);
    unit = lbl_802CA264.teams[1].first;
    while (unit != 0) {
        u32 flags = unit->flags;
        u8* next = (u8*)unit->next;
        if ((flags & 0x800) != 0 && (flags & 0x10000dc) == 0) {
            fn_800AACDC(unit);
            for (y = size[1] - 1; y >= 0; y--) {
                for (x = size[0] - 1; x >= 0; x--) {
                    if ((s8) * (map + y * 0x40 + x + 0xe18e) == 0 &&
                        *(u16*)(map + (x + y * 0x40) * 2 + 0xc18e) != 0) {
                        *(u16*)(map + (x + y * 0x40) * 2 + 0x1218e) |= 0x2000;
                    }
                }
            }
        }
        unit = (Unit*)next;
    }
    for (row = size[1] - 1; row >= 0; row--) {
        for (col = size[0] - 1; col >= 0; col--) {
            u16 v = *(u16*)(map + (col + row * 0x40) * 2 + 0x1218e);
            if (v != 0) {
                u16 bits;
                u8 mark;
                u8 right;
                mark = (v >> 13) & 1;
                if (row == 0) {
                    up = 0;
                } else {
                    up = !(*(u16*)(map + (col + (s8)(row - 1) * 0x40) * 2 + 0x1218e) & 0x2000);
                }
                if (row == size[1] - 1) {
                    down = 0;
                } else {
                    down = !(*(u16*)(map + (col + (s8)(row + 1) * 0x40) * 2 + 0x1218e) & 0x2000);
                }
                if (col == 0) {
                    left = 0;
                } else {
                    left = !(*(u16*)(map + ((s8)(col - 1) + row * 0x40) * 2 + 0x1218e) & 0x2000);
                }
                if (col == size[0] - 1) {
                    right = 0;
                } else {
                    right = !(*(u16*)(map + ((s8)(col + 1) + row * 0x40) * 2 + 0x1218e) & 0x2000);
                }
                bits = 0;
                bits <<= 1;
                bits |= mark;
                if (mark != 0) {
                    bits <<= 6;
                    bits |= up;
                    bits <<= 1;
                    bits |= down;
                    bits <<= 1;
                    bits |= right;
                    bits <<= 1;
                    bits |= left;
                } else {
                    bits <<= 9;
                }
                *(u16*)(map + (col + row * 0x40) * 2 + 0x1218e) = bits << 4;
            }
        }
    }
    if (fogOfWarOn()) {
        for (y = size[1] - 1; y >= 0; y--) {
            for (x = size[0] - 1; x >= 0; x--) {
                if (*(map + y * 0x40 + x + 0x200d) == 0) {
                    s32 cell = x + y * 0x40;
                    *(u16*)(map + cell * 2 + 0x1218e) = 0;
                }
            }
        }
    }
    OSGetTick();
}

}
