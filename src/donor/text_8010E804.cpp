#pragma force_active on
#include <dolphin/types.h>
typedef struct Team Team;
#include "game/map_record.h"
#include "game/map/grid_delta.h"
#include "game/map/map_move_costs.h"
#include "game/map/map_reach_buffer.h"
#include "game/map/map_reach_fill_for_class.h"
#include "game/unit/team_relation.h"
#include "game/unit_record.h"

extern "C" s32 fn_8010E804(Unit*, s16, s16, s32, s16);

extern u8 lbl_802B14E4[];
extern Map lbl_802CA518;

#pragma dont_inline off

#pragma push

static inline u8* unitByNumber(u8 number) {
    if (number != 0) {
        return (u8*)lbl_802B14E4 + (number - 1) * 0x280;
    }
    return 0;
}
#pragma pop

extern "C" s32 fn_8010E804(Unit* unit, s16 centerCol, s16 centerRow, s32 minRange, s16 maxRange) {
    s32 row;
    u8* rowp;
    s32 found;
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;
    s32 yy;
    s32 xx;
    found = 0;
    fn_80022FD8((void*)&lbl_802CA518, 6);
    fn_80022DAC((void*)&lbl_802CA518, 0xb, -1);
    fn_8001F9C4((Map*)(&lbl_802CA518), (s8)centerCol, (s8)centerRow, (s8)maxRange, 1);
    fn_8001F9C4((Map*)(&lbl_802CA518), (s8)centerCol, (s8)centerRow, (s8)(minRange - 1), -1);
    fn_80022FD8((void*)&lbl_802CA518, 5);
    x0 = centerCol - maxRange;
    if (x0 < lbl_802CA518.left) {
        x0 = lbl_802CA518.left;
    }
    y0 = centerRow - maxRange;
    if (y0 < lbl_802CA518.top) {
        y0 = lbl_802CA518.top;
    }
    x1 = centerCol + maxRange;
    if (x1 > lbl_802CA518.right - 1) {
        x1 = lbl_802CA518.right - 1;
    }
    y1 = centerRow + maxRange;
    if (y1 > lbl_802CA518.bottom - 1) {
        y1 = lbl_802CA518.bottom - 1;
    }
    for (yy = y0; yy <= y1; yy++) {
        row = (s8)yy << 6;
        rowp = ((u8*)&lbl_802CA518) + row;
        for (xx = x0; xx <= x1; xx++) {
            if (*(s16*)(((u8*)&lbl_802CA518) + ((s8)xx + row) * 2 + 0x818e) >= 0) {
                u8* cell = rowp + (s8)xx;
                if (*(s8*)(cell + 0xe18e) == 0) {
                    if ((u8)fn_800FE84C((s8)xx, (s8)yy) == 0) {
                        Unit* e;
                        u8 own = *(u8*)(cell + 0xd);
                        if (own == 0) {
                            continue;
                        }
                        e = (Unit*)unitByNumber(own);
                        if ((u8)fn_80015610(unit->team, (Team*)(e->team)) != 1) {
                            if (e->aiFlags & 1) {
                                found += 1;
                            }
                        }
                    }
                }
            }
        }
    }
    return found;
}
