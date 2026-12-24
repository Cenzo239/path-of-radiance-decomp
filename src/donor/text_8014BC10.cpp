#pragma force_active on
#include <dolphin/types.h>
#include "game/game_data_record.h"
#include "game/team_record.h"
#include "game/unit/chapter_data_find.h"
#include "game/unit/team_mask_build.h"

#include "game/alloc.h"
#include "game/unit_record.h"
#include "game/record/chapter_data.h"

extern u8 lbl_802B14E4[];
extern Teams lbl_802CA264;

#pragma dont_inline off
#pragma push
#pragma defer_codegen on
#pragma opt_propagation off

static inline u8* unitById(u8 id) {
    return id != 0 ? lbl_802B14E4 + (id - 1) * 0x280 : 0;
}

static inline u8* unitPerson(Unit* unit) {
    return unit->person;
}

static inline s16 recordTurns(const GameData* rec) {
    return rec->turn;
}

extern "C" u8 fn_8014C12C(GameData* gameData) {
    u8 st = gameData->chapter;
    ChapterData* t;
    s16 v;
    u8 g;
    if (st < 0x5a) {
        return 0x2d;
    }
    t = (ChapterData*)fn_80019F04(st);
    v = recordTurns((const GameData*)gameData);
    g = 0x45;
    if (v > t->turnLimits[3]) goto ret;
    g = 0x44;
    if (v > t->turnLimits[2]) goto ret;
    g = 0x43;
    if (v > t->turnLimits[1]) goto ret;
    g = 0x42;
    if (v > t->turnLimits[0]) goto ret;
    g = 0x41;
ret:
    return g;
}

extern "C" u8 fn_8014C078(GameData* gameData) {
    u8 st = gameData->chapter;
    Unit* node;
    ChapterData* t;
    s32 cnt;
    u8 g;
    if (st < 0x5a) {
        return 0x2d;
    }
    cnt = 0;
    node = (Unit*)(lbl_802CA264.teams[6].first);
    while (node != 0) {
        u32 fl = node->flags;
        node = (Unit*)node->next;
        if (fl & 0x8000) {
            cnt++;
        }
    }
    t = (ChapterData*)fn_80019F04(st);
    g = 0x45;
    if (cnt > t->lossLimits[3]) goto ret;
    g = 0x44;
    if (cnt > t->lossLimits[2]) goto ret;
    g = 0x43;
    if (cnt > t->lossLimits[1]) goto ret;
    g = 0x42;
    if (cnt > t->lossLimits[0]) goto ret;
    g = 0x41;
ret:
    return g;
}

extern "C" u8 fn_8014BEE0(GameData* game) {
    u8 buf[8];
    s32 i;
    ChapterData* t;
    u8 g;
    s32 sum;
    if (game->chapter < 0x5a) {
        return 0x2d;
    }
    sum = 0;
    fn_80015320(4, buf);
    for (i = 1; i <= 0x9f; i++) {
        u8* e = unitById(i);
        if (unitPerson((Unit*)e) != 0) {
            if (buf[((Team*)((Unit*)e)->team)->kind] != 0) {
                sum += ((Unit*)e)->chapterKills;
            }
        }
    }
    t = (ChapterData*)fn_80019F04(game->chapter);
    g = 0x45;
    if (sum < t->killLimits[3]) goto ret;
    g = 0x44;
    if (sum < t->killLimits[2]) goto ret;
    g = 0x43;
    if (sum < t->killLimits[1]) goto ret;
    g = 0x42;
    if (sum < t->killLimits[0]) goto ret;
    g = 0x41;
ret:
    return g;
}

extern "C" u32 fn_8014BC10(GameData* gameData) {
    s32 total;
    if (gameData->chapter < 0x5a) {
        return 0x2d;
    }
    total = 0x45 - fn_8014C12C(gameData);
    total += 0x45 - fn_8014C078(gameData);
    total += 0x45 - fn_8014BEE0(gameData);
    return (u8)(0x45 - total / 3);
}
#pragma pop

extern "C" u8 fn_8014BEE0(GameData* game);
extern "C" u8 fn_8014C078(GameData* gameData);
extern "C" u8 fn_8014C12C(GameData* gameData);
