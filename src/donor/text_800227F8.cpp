#pragma force_active on
#include <dolphin/types.h>
#include "game/skill_code.h"
#include "game/record/job_data.h"
#include "game/map_record.h"
#include "game/unit_record.h"
#include "game/team_record.h"
#include "game/phase.h"
#include "game/mapreach.h"
#include "game/map/halfword_splat.h"
#include "game/map/map_grid_scan.h"
#include "game/map/map_obj_mark_cells.h"
#include "game/unit/data_record_lookup.h"
#include "game/unit/team_mask_make.h"
#include "game/unit/unit_face_id.h"
#include "game/system/word_memory.h"
#include "game/unit/skill_flags.h"
#include "game/game_data_record.h"

extern "C" {

extern "C" void fn_80022DAC(void* mapRaw, s32 channel, s32 value);

extern GameData lbl_80330708;
extern u8   lbl_802B14E4[];

static inline u8* unitFromId(u8 id) {
    if (id != 0) {
        return lbl_802B14E4 + (id - 1) * 0x280;
    }
    return 0;
}

static inline s16 moveCost(s8 v) {
    s16 cost = 0x7fff;
    if (v >= 0) {
        cost = v;
    }
    return cost;
}

void fn_800227F8(Map* map, void* job) {
    u8* terrain = (u8*)fn_80019DBC(0);
    s32 i;

    if (job == 0) {
        for (i = 1; i < 0x4d; i++) {
            *(s16*)((u8*)map + i * 2 + 0x14214) = 1;
        }
        map->terrainCosts[0] = 0x7fff;
        map->wallsInverted = 1;
    } else {
        for (i = 0; i < 0x4d; i++) {
            *(s16*)((u8*)map + i * 2 + 0x14214) =
                moveCost(*(s8*)(*(u8**)(terrain + 8) + ((JobData*)job)->moveType + 8));
            terrain += 0xc;
        }
        map->wallsInverted = (u8)((void*)fn_80105BC0((u32*)((JobData*)job)->skillFlags, SKILL_FLY)) != 0;
    }
}

static inline u8 mapReachAt(const u8* map, s32 at) {
    return map[at + 0x200d];
}

void fn_8002297C(u8* mapRaw) {
    u8* map = mapRaw;
    bool player = fogOfWarOn() ? true : false;
    fn_80022DAC(map, 0, 0);
    fn_80022DAC(map, 2, !player);
    fn_80022DAC(map, 3, 0);

    u8 movers[8];
    fn_800152F8(1, 0, 1, 1, 0, 0, 0, 0, movers);
    for (s32 i = 0x9f; i >= 1; i--) {
        u8* unit = unitFromId(i);
        if (((Unit*)unit)->person == 0) continue;
        if (movers[((Team*)((Unit*)unit)->team)->kind] == 0) continue;
        if (((Unit*)unit)->flags & 0x10000dc) continue;
        map[(s8)unit[0x19e] + ((s8)unit[0x19f] << 6) + 0xd] = ((Unit*)unit)->id;
        mapMarkReach(map, ((Unit*)unit)->col, ((Unit*)unit)->row, fn_8003A1C4((Unit*)unit));
    }

    if (lbl_80330708.phase != 1) {
        u8 others[8];
        fn_800152F8(0, 1, 0, 0, 0, 0, 0, 0, others);
        for (s32 i = 0x9f; i > 0; i--) {
            u8* unit = unitFromId(i);
            if (((Unit*)unit)->person == 0) continue;
            if (others[((Team*)((Unit*)unit)->team)->kind] == 0) continue;
            if (((Unit*)unit)->flags & 0x100009c) continue;
            s32 at = (s8)unit[0x19e] + ((s8)unit[0x19f] << 6);
            if (mapReachAt(map, at) != 0) {
                map[at + 0xd] = ((Unit*)unit)->id;
                if (*(u32*)(unit + 0x1a0) & 0x40) {
                    *(u32*)(unit + 0x1a0) &= ~0x40;
                    *(u32*)(unit + 0x1a0) |= 0x200;
                }
            } else {
                map[at + 0x300d] |= 1;
                if (!(*(u32*)(unit + 0x1a0) & 0x40)) {
                    *(u32*)(unit + 0x1a0) |= 0x240;
                }
            }
        }
    } else {
        u8 others[8];
        fn_800152F8(0, 1, 0, 0, 0, 0, 0, 0, others);
        for (s32 i = 0x9f; i > 0; i--) {
            u8* unit = unitFromId(i);
            if (((Unit*)unit)->person == 0) continue;
            if (others[((Team*)((Unit*)unit)->team)->kind] == 0) continue;
            u32 flags = ((Unit*)unit)->flags;
            if (flags & 4) continue;
            if (mapReachAt(map, (s8)unit[0x19e] + ((s8)unit[0x19f] << 6)) != 0) {
                *(u32*)(unit + 0x1a0) = flags & ~0x40;
            } else {
                *(u32*)(unit + 0x1a0) = flags | 0x40;
            }
            map[(s8)unit[0x19e] + ((s8)unit[0x19f] << 6) + 0xd] = ((Unit*)unit)->id;
        }
    }
    fn_8010FAA8();
    fn_8001F140(map);
}

static inline u32 halfwordSplatInline(u32 x) {
    u32 w = x & 0xffff;
    w += x * 0x10000;
    return w;
}

void fn_80022DAC(void* mapRaw, s32 channel, s32 value) {
    Map* map = (Map*)mapRaw;
    u8* cur;
    u32 v;

    switch (channel) {
    case 0:
        v = value * 0x1000000 + (value & 0xff) * 0x10000 + (value & 0xff) * 0x100 + (value & 0xff);
        fn_800062B0((u32*)(map->unitIds), v, 0x1000);
        break;
    case 1:
        v = value * 0x1000000 + (value & 0xff) * 0x10000 + (value & 0xff) * 0x100 + (value & 0xff);
        fn_800062B0((u32*)(map->terrain), v, 0x1000);
        break;
    case 2:
        v = value * 0x1000000 + (value & 0xff) * 0x10000 + (value & 0xff) * 0x100 + (value & 0xff);
        fn_800062B0((u32*)(map->plane200d), v, 0x1000);
        break;
    case 3:
        v = value * 0x1000000 + (value & 0xff) * 0x10000 + (value & 0xff) * 0x100 + (value & 0xff);
        fn_800062B0((u32*)(map->squareFlags), v, 0x1000);
        break;
    case 5:
        fn_800062B0((u32*)(map->_0608e), halfwordSplatInline(value), 0x2080);
        break;
    case 6:
        v = (value & 0xffff) + value * 0x10000;
        fn_800062B0((u32*)(map->_0810e), v, 0x2080);
        break;
    case 0xb:
        cur = (u8*)map->costPlane;
        if (cur == (u8*)map->scores) {
            fn_800062B0((u32*)(map->_0608e), fn_80022FB0(value), 0x2080);
        } else if (cur == (u8*)map->plane818e) {
            fn_800062B0((u32*)(map->_0810e), fn_80022FB0(value), 0x2080);
        } else {
            fn_800062B0((u32*)cur, halfwordSplatInline(value), 0x2000);
        }
        break;
    case 7:
        v = (value & 0xffff) + value * 0x10000;
        fn_800062B0((u32*)((u8*)map->danger), v, 0x2000);
        break;
    case 8:
        v = (value & 0xffff) + value * 0x10000;
        fn_800062B0((u32*)((u8*)map->reach), v, 0x2000);
        break;
    case 9:
        v = (value & 0xffff) + value * 0x10000;
        fn_800062B0((u32*)((u8*)&map->_1018e[8192]), v, 0x2000);
        break;
    }
}

}
