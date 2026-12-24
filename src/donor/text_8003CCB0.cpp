#pragma force_active on
#include <dolphin/types.h>
#include "game/map_record.h"
#include "game/macros.h"
#include "game/map/map_blocking_teams.h"
#include "game/map/map_move_costs.h"
#include "game/map/map_reach_buffer.h"
#include "game/map/map_reach_fill.h"
#include "game/map/map_reach_fill_for_class.h"
#include "game/unit/unit_distance.h"
#include "game/unit/data_record_lookup.h"
extern "C" {

extern "C" s8 fn_8003AFA0(void* unit);
extern "C" s8 fn_8003AF28(void* unit);
extern "C" s8 fn_8003A778(void* unit);

extern "C" s8 fn_8003A778(void* unit);

extern "C" void fn_800213D0(void* selfRaw, s8 startCol, s8 startRow, s16 budget, u8 nearSkill, u8 farSkill);

#include "game/alloc.h"
#include "game/unit_record.h"
#include "game/version.h"

extern Map lbl_802CA518;

extern u8  lbl_8026A520[];

#pragma dont_inline off

unsigned long long fn_800378CC(void* unit, f32 biorhythm);

s8 fn_8003A778(void* unit);

s8 fn_8003AF28(void* unit);

s8 fn_8003AFA0(void* unit);

#pragma opt_propagation off

void fn_8003CCB0(Unit* unit, void* outColRaw, void* outRowRaw) {
    s8* outCol = (s8*)outColRaw;
    s8* outRow = (s8*)outRowRaw;
    s32 at;
    Map* map;
    u8 saved;
    s32 rowAt;
    u8* cells;
    u8* planes;
    u8* occ;
    u8* square;
    s32 idx;
    u16 best;
    s32 y;
    s32 x;

    at = unit->col + unit->row * 0x40;
    occ = lbl_802CA518.unitIds;
    saved = occ[at];
    occ[at] = 0;
    fn_80022FD8((void*)&lbl_802CA518, 5);
    fn_80022748((void*)&lbl_802CA518, 0);
    fn_800227F8((Map*)(&lbl_802CA518), fn_80019E48((const char*)(lbl_8026A520 + BY_VERSION(0x69, 0x50))));
    fn_800213D0((void*)&lbl_802CA518, *outCol, *outRow, 0x40, 0, 0);
    fn_800227F8((Map*)(&lbl_802CA518), (void*)unit->job);
    best = 9999;
    map = (Map*)(&lbl_802CA518);
    planes = (u8*)&map->noStop[3897];
    for (y = map->top; y <= map->bottom - 1; y++) {
        rowAt = (s8)y * 0x40;
        x = map->left;
        cells = (u8*)map + rowAt;
        for (; x <= map->right - 1; x++) {
            idx = ((s8)x + rowAt) * 2;
            if (*(s16*)(*(u8**)(planes + 0x4190) + idx) < 0) {
                continue;
            }
            square = cells + (s8)x;
            if (*(s8*)&square[0xe18e] != 0) {
                continue;
            }
            if (fn_800FE84C((s8)x, (s8)y) != 0) {
                continue;
            }
            if (square[0xd] != 0) {
                continue;
            }
            if ((s16)fn_8002134C((void*)&lbl_802CA518, (s8)x, (s8)y) > 30000) {
                continue;
            }
            {
                u16 v;
                if (best > (v = *(s16*)(*(u8**)(planes + 0x4190) + idx))) {
                    *outCol = x;
                    *outRow = y;
                    best = v;
                }
            }
        }
    }
    occ[unit->col + unit->row * 0x40] = saved;
}
#pragma opt_propagation reset

void fn_8003CE88(Unit* unit, s32 range) {
    s8 col = unit->col;
    s8 row = unit->row;
    long y;
    long x;

    fn_80022FD8((void*)&lbl_802CA518, 5);
    fn_80022DAC((void*)&lbl_802CA518, 5, -1);
    fn_800227F8((Map*)(&lbl_802CA518), (void*)unit->job);
    for (y = lbl_802CA518.top; y <= lbl_802CA518.bottom - 1; y++) {
        for (x = lbl_802CA518.left; x <= lbl_802CA518.right - 1; x++) {
            if (ABS(col - x) + ABS(row - y) <= range) {
                s32 xs = (s8)x;
                u8* cell = (u8*)&lbl_802CA518 + (s8)y * 0x40 + xs;
                if (cell[0xd] == 0 && *(s8*)&cell[0xe18e] == 0 && cell[0x200d] != 0 &&
                    (s16)fn_8002134C((void*)&lbl_802CA518, xs, (s8)y) <= 30000) {
                    (lbl_802CA518.costPlane)[xs + (s8)y * 0x40] = 0;
                }
            }
        }
    }
}

u8 fn_8003CFF0(void* unit, void* target) {
    s32 hit = (fn_8003AFA0(unit) - fn_8003A778(target)) * 5;
    s32 def;
    s32 total;

    def = fn_8003AF28(unit);
    total = hit + 0x1e + def - fn_80038128(unit, target) * 2;
    if (total > 0x64) {
        total = 0x64;
    }
    if (total < 0) {
        total = 0;
    }
    return (u8)total;
}

}
