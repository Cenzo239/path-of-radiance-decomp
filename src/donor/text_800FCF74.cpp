#pragma force_active on
#include <dolphin/types.h>
#include "game/map_record.h"
#include "game/skill_code.h"
typedef struct Battle Battle;
typedef struct Team Team;
#include "game/battle_record.h"
#include "game/ai/units_can_reach_each_other.h"
#include "game/map/map_move_costs.h"
#include "game/map/map_terrain_cost_set.h"
#include "game/unit/item_range.h"
#include "game/unit/item_slot_stats.h"
#include "game/unit/unit_equip_slots.h"
#include "game/unit/unit_item_usable.h"
#include "game/battle/battle_init_blocks.h"
#include "game/map/map_blocking_teams.h"
#include "game/map/map_reach_buffer.h"
#include "game/system/heap_alloc.h"
#include "game/system/heap_slots.h"
#include "game/unit/unit_strike_class.h"

struct Alloc {
    u8 tag;
    Alloc& operator=(const Alloc& o) {
        tag = o.tag;
        return *this;
    }
};

struct RecPair {
    u32 lo;
    u32 hi;
    RecPair& operator=(const RecPair& o) {
        lo = o.lo;
        hi = o.hi;
        return *this;
    }
};

struct StrRec {
    u32 len;
    u32 cap;
    void* data;
    StrRec& operator=(const StrRec& o) {
        len = o.len;
        cap = o.cap;
        data = o.data;
        return *this;
    }
};

struct SeqIter {
    void** ptr;
    void* owner;
    SeqIter& operator=(const SeqIter& o) {
        ptr = o.ptr;
        owner = o.owner;
        return *this;
    }
};

struct StrPair {
    StrRec a;
    StrRec b;
    u32 tag;
    StrPair& operator=(const StrPair& o) {
        a = o.a;
        b = o.b;
        tag = o.tag;
        return *this;
    }
};

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
    Vec3& operator=(const Vec3& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
};

struct Combatant {
    void* unit;
    u8 col;
    u8 row;
    s8 weapon;
    u8 flag;
    u32 w2;
    u32 w3;
};

struct Threat {
    void* unit;
    u8 melee;
    u8 ranged;
    u8 meleeDmg;
    u8 rangedDmg;
    Threat& operator=(const Threat& o) {
        unit = o.unit;
        melee = o.melee;
        ranged = o.ranged;
        meleeDmg = o.meleeDmg;
        rangedDmg = o.rangedDmg;
        return *this;
    }
};

extern "C" void fn_800E0F2C(void**, void**, Alloc);
extern "C" void fn_800E103C(void**, void**, SeqIter, SeqIter, Alloc);
extern "C" void fn_800E1340(SeqIter, SeqIter, SeqIter, SeqIter, void**, Alloc);
extern "C" void fn_800E14E4(void**, void**, void**, Alloc, s32, s32, SeqIter, SeqIter);
extern "C" void fn_800E18B4(void**, void**, SeqIter, Alloc);
extern "C" s32 fn_800E2168(SeqIter, SeqIter);
extern "C" s32 fn_800FCF74(void*, s32);
extern "C" void fn_800FD774(void*);
extern "C" void fn_800FDDBC(s32, s32, s32, s32, void*);
extern "C" void fn_800FDF38(s32, s32, u8*, void*, u16);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_80100D18(void*, void*, s32);

extern "C" u8 fn_80015610(void*, Team*);
extern "C" void fn_8002011C(void*, s8, s8, u8, u8);
extern "C" void fn_800213D0(void*, s32, s32, u16, s32, s32);
#include "game/alloc.h"
#include "game/unit_record.h"
#include "game/game_data_record.h"
extern "C" s32 fn_80105BC0(void*, s32);
extern "C" void* fn_80151D50(void*, void*, void*, void*, Vec3, Vec3, s32);
extern "C" void fn_801A6F34(void*, u8);
extern "C" void DCZeroRange(void*, s32);
extern "C" s64 __div2i(s64, s64);

extern u16 lbl_80366E70;
extern u16 lbl_80366E72;
extern u32 lbl_80367908;

extern const Combatant lbl_80273210;
extern const Combatant lbl_80273220;
extern u8 lbl_80273230[];
extern u8 lbl_802B14E4[];
extern Map lbl_802CA518;
extern u8 lbl_8032B5E0[];
extern GameData lbl_80330708;
extern u8 lbl_80330EAC[];

#pragma dont_inline on

inline void* operator new(unsigned long, void* p);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" void fn_800E0F2C(void** first, void** last, Alloc alloc);
extern "C" void fn_800E103C(void** first, void** last, SeqIter bufBegin, SeqIter bufEnd, Alloc alloc);
extern "C" void fn_800E1340(SeqIter first1, SeqIter last1, SeqIter first2, SeqIter last2, void** result,
                            Alloc comp);

extern "C" void fn_800E14E4(void** first, void** middle, void** last, Alloc comp, s32 len1, s32 len2,
                            SeqIter bufBeg, SeqIter bufEnd);
extern "C" void fn_800E18B4(void** first1, void** last1, SeqIter first2, Alloc comp);
extern "C" s32 fn_800E2168(SeqIter end, SeqIter begin);

#pragma dont_inline off

static inline u8 slotReach(void** slot, void* unit) {
    if (*slot != 0) {
        return (u8)fn_8001DD54(*slot, unit);
    }
    return 0;
}

static inline bool reachNoBetter(u32 candidate, u32 held) {
    return candidate <= held;
}

static inline bool reachDiffers(u32 candidate, u32 held) {
    return candidate != held;
}

static inline u8* unitById(u8 id) {
    return (id != 0) ? (u8*)lbl_802B14E4 + (id - 1) * 0x280 : 0;
}

static inline const u16& minU16(const u16& a, const u16& b) {
    return (b < a) ? b : a;
}

static inline u8 tileHidesThreat(u8* cell) {
    s32 inRange;
    u8 close;
    u8 mid;
    u8 any;
    u8 t;

    t = *cell;
    any = 1;
    mid = 1;
    close = 1;
    inRange = ((u8)(t - 0x26) <= 1) ? 1 : 0;
    if (inRange == 0) {
        close = 0;
    }
    if (close == 0 && t != 0x28) {
        mid = 0;
    }
    if (mid == 0 && t != 0x2a) {
        any = 0;
    }
    return any;
}

static inline u8 threatHidden(u8* cell) {
    if (lbl_80330708.phase != 2) {
        return 0;
    }
    return tileHidesThreat(cell);
}

static inline void unitReachBuild(Unit* unit, s32 table) {
    s32 col0;
    s32 row0;
    u8* mapC;
    bool near;
    bool far;

    mapC = (u8*)&lbl_802CA518;
    near = (u8)fn_80105BC0((void*)((u32)(u8*)unit + 0x1bc), SKILL_FLYTHRU) != 0;
    far = (u8)fn_80105BC0(unit->skillFlags, SKILL_WALKTHRU) != 0;
    fn_80022FD8((void*)&lbl_802CA518, table);
    fn_800227F8((Map*)(&lbl_802CA518), (void*)unit->job);
    fn_80022748((void*)&lbl_802CA518, (void*)unit->team);
    if ((unit->aiFlags & 0x20000) != 0) {
        fn_800227D0(mapC, 0x37, 0x30);
    }
    row0 = *(u8*)&unit->row;
    col0 = *(u8*)&unit->col;
    fn_800213D0(mapC, col0, row0, (u16)(s32)(s8)fn_8003A398((u8*)unit), near, far);
}

#pragma opt_propagation off
extern "C" s32 fn_800FCF74(void* actor, s32 maxEnemies) {
    s32 col1;
    s32 colLo;
    s32 rowLo;
    s32 colHi;
    Map* map;
    s8 slotIdx;
    s32 rowHi;
    void* unit;
    void* weapon;
    s32 size;
    s32 row1;
    void* scratch;
    u8 touched;
    Threat* at;
    s8 reach;
    s32 strength;

    map = (Map*)(&lbl_802CA518);
    size = ((s16)(map->width * map->height) + 0x1f) & ~0x1f;
    scratch = MemAlloc(size, (const char*)((u8*)lbl_80273230 + 0x1d), 0);
    DCZeroRange(scratch, size);

    col1 = ((Unit*)actor)->col;
    row1 = ((Unit*)actor)->row;
    reach = (s8)fn_8003A398((u8*)actor);
    touched = 0;
    unitReachBuild((Unit*)actor, 6);

    at = (Threat*)lbl_80367908;
    colLo = col1 - reach;
    rowLo = row1 - reach;
    colHi = col1 + reach;
    rowHi = row1 + reach;
    while ((unit = at->unit) != 0 && (u8)maxEnemies != 0) {
        unitReachBuild((Unit*)unit, 5);

        slotIdx = *(s8*)((u8*)at + 0x4);
        if (slotIdx >= 0) {
            s32 cell;
            s32 top;
            s32 offset;
            u8* spot;
            u8 best;
            u8* pick;
            s32 lo;
            s32 hi;
            s32 bot;
            s32 row;
            s32 col;
            weapon = fn_80037BBC(unit, slotIdx);
            strength = ((Threat*)at)->meleeDmg;
            fn_80100D18(unit, weapon, 0);
            lo = colLo;
            if (colLo < lbl_802CA518.left) {
                lo = lbl_802CA518.left;
            }
            top = rowLo;
            if (rowLo < lbl_802CA518.top) {
                top = lbl_802CA518.top;
            }
            hi = colHi;
            if (colHi > lbl_802CA518.right - 1) {
                hi = lbl_802CA518.right - 1;
            }
            bot = rowHi;
            if (rowHi > lbl_802CA518.bottom - 1) {
                bot = lbl_802CA518.bottom - 1;
            }
            for (row = top; row <= bot; row++) {
                for (col = lo; col <= hi; col++) {
                    cell = (s8)col + (s8)row * 0x40;
                    if (*(s16*)(((u8*)&lbl_802CA518) + 0x818e + cell * 2) >= 0 &&
                        (s8)((u8*)&lbl_802CA518 + (s8)row * 0x40)[(s8)col + 0xe18e] == 0) {
                        if (threatHidden(&((u8*)&lbl_802CA518 + (s8)row * 0x40)[(s8)col + 0x100d]) == 0 &&
                            *(u16*)((u8*)map + 0xc18e + cell * 2) != 0 &&
                            *(u16*)((u8*)map + 0xa18e + cell * 2) < 0xff) {
                            offset = col + row * (u32)lbl_802CA518.width;
                            if ((u16)strength > 0xff) {
                                strength = 0xff;
                            }
                            spot = (u8*)scratch + offset;
                            best = (u8)strength;
                            pick = (*spot < (u8)strength) ? &best : spot;
                            touched = 1;
                            *spot = *pick;
                        }
                    }
                }
            }
        }
        slotIdx = *(s8*)((u8*)at + 0x5);
        if (slotIdx >= 0) {
            s32 cell;
            s32 top;
            s32 offset;
            u8* spot;
            u8 best;
            u8* pick;
            s32 lo;
            s32 hi;
            s32 bot;
            s32 row;
            s32 col;
            weapon = fn_80037BBC(unit, slotIdx);
            strength = ((Threat*)at)->rangedDmg;
            fn_80100D18(unit, weapon, 0);
            lo = colLo;
            if (colLo < lbl_802CA518.left) {
                lo = lbl_802CA518.left;
            }
            top = rowLo;
            if (rowLo < lbl_802CA518.top) {
                top = lbl_802CA518.top;
            }
            hi = colHi;
            if (colHi > lbl_802CA518.right - 1) {
                hi = lbl_802CA518.right - 1;
            }
            bot = rowHi;
            if (rowHi > lbl_802CA518.bottom - 1) {
                bot = lbl_802CA518.bottom - 1;
            }
            for (row = top; row <= bot; row++) {
                for (col = lo; col <= hi; col++) {
                    cell = (s8)col + (s8)row * 0x40;
                    if (*(s16*)(((u8*)&lbl_802CA518) + 0x818e + cell * 2) >= 0 &&
                        (s8)((u8*)&lbl_802CA518 + (s8)row * 0x40)[(s8)col + 0xe18e] == 0) {
                        if (threatHidden(&((u8*)&lbl_802CA518 + (s8)row * 0x40)[(s8)col + 0x100d]) == 0 &&
                            *(u16*)((u8*)map + 0xc18e + cell * 2) != 0 &&
                            *(u16*)((u8*)map + 0xa18e + cell * 2) < 0xff) {
                            offset = col + row * (u32)lbl_802CA518.width;
                            if ((u16)strength > 0xff) {
                                strength = 0xff;
                            }
                            spot = (u8*)scratch + offset;
                            best = (u8)strength;
                            pick = (*spot < (u8)strength) ? &best : spot;
                            touched = 1;
                            *spot = *pick;
                        }
                    }
                }
            }
        }

        if (touched != 0) {
            s32 top;
            s32 cell;
            u8* spot;
            u32 total;
            s32 lo;
            s32 hi;
            s32 bot;
            s32 row;
            s32 col;
            lo = colLo;
            if (colLo < lbl_802CA518.left) {
                lo = lbl_802CA518.left;
            }
            top = rowLo;
            if (rowLo < lbl_802CA518.top) {
                top = lbl_802CA518.top;
            }
            hi = colHi;
            if (colHi > lbl_802CA518.right - 1) {
                hi = lbl_802CA518.right - 1;
            }
            bot = rowHi;
            if (rowHi > lbl_802CA518.bottom - 1) {
                bot = lbl_802CA518.bottom - 1;
            }
            for (row = top; row <= bot; row++) {
                for (col = lo; col <= hi; col++) {
                    cell = (s8)col + (s8)row * 0x40;
                    if (*(s16*)(((u8*)&lbl_802CA518) + 0x818e + cell * 2) >= 0 &&
                        (s8)((u8*)&lbl_802CA518 + (s8)row * 0x40)[(s8)col + 0xe18e] == 0) {
                        if (threatHidden(&((u8*)&lbl_802CA518 + (s8)row * 0x40)[(s8)col + 0x100d]) == 0) {
                            spot = (u8*)scratch + (col + row * (u32)lbl_802CA518.width);
                            if (*spot != 0) {
                                total = *spot + *(u16*)((u8*)map + 0xa18e + cell * 2);
                                if (total > 0xff) {
                                    total = 0xff;
                                }
                                *(s16*)((u8*)map + 0xa18e + cell * 2) = (s16)total;
                                *spot = 0;
                            }
                        }
                    }
                }
            }
            touched = 0;
        }
        at++;
        maxEnemies--;
    }
    fn_800C4588((u8*)scratch);
    lbl_80367908 = (u32)at;
    return (s32)((u32)__cntlzw((u32)at->unit) >> 5);
}
#pragma opt_propagation reset

static inline f32 hitWeight(f32 acc) {
    f32 sq = (1.0f - acc) * (1.0f - acc);
    sq = 1.0f - sq;
    return sq;
}

#pragma opt_common_subs off
extern "C" void fn_800FD774(void* actor) {
    u16 meleeDmg;
    u16 rangedDmg;
    u8* map;
    u8* unit;
    Threat* out;
    void** slot;
    void** bestMelee;
    void** bestRanged;
    s32 meleeSlot;
    s32 rangedSlot;
    s32 rowNo;
    s32 colNo;
    s32 i;
    u32 id;
    s32 hp;
    f32 acc;

    out = (Threat*)lbl_8032B5E0;
    map = (u8*)&lbl_802CA518;
    for (rowNo = ((Map*)map)->top; rowNo <= ((Map*)map)->bottom - 1; rowNo++) {
        for (colNo = ((Map*)map)->left; colNo <= ((Map*)map)->right - 1; colNo++) {
            id = ((Map*)map)->unitIds[((s8)rowNo << 6) + (s8)colNo];
            if (id == 0) {
                continue;
            }
            unit = unitById(id);
            if (fn_80015610((void*)((Unit*)actor)->team, (Team*)(((Unit*)unit)->team)) != 1) {
                continue;
            }
            if ((((Unit*)unit)->flags & 0x9d) != 0) {
                continue;
            }

            meleeSlot = -1;
            bestMelee = 0;
            rangedSlot = -1;
            bestRanged = 0;
            for (i = 0; i < 4; i++) {
                slot = (void**)fn_80037BBC(unit, i);
                if (*slot == 0) {
                    break;
                }
                if ((u8)fn_8009339C(unit, *slot) == 0) {
                    continue;
                }
                if (slotReach(slot, unit) > 1) {
                    if (bestRanged != 0) {
                        if (reachNoBetter(slotReach(slot, unit), slotReach(bestRanged, unit))) {
                            if (reachDiffers(slotReach(slot, unit), slotReach(bestRanged, unit))) {
                                continue;
                            }
                            if ((u8)fn_8001D500(slot) <= (u8)fn_8001D500(bestRanged)) {
                                continue;
                            }
                        }
                    }
                    bestRanged = slot;
                    rangedSlot = i;
                } else {
                    if (bestMelee != 0) {
                        if ((u8)fn_8001D500(slot) <= (u8)fn_8001D500(bestMelee)) {
                            continue;
                        }
                    }
                    bestMelee = slot;
                    meleeSlot = i;
                }
            }
            if (bestMelee == 0 && bestRanged == 0) {
                continue;
            }

            meleeDmg = 0;
            rangedDmg = 0;
            if (bestMelee != 0 && (u8)fn_80100F10(actor, unit, bestMelee) == 1) {
                Combatant meleeDef = lbl_80273220;
                meleeDef.unit = actor;
                meleeDef.col = *(u8*)&((Unit*)actor)->col;
                meleeDef.row = *(u8*)&((Unit*)actor)->row;
                meleeDef.weapon = fn_80037E00((Unit*)actor);
                Combatant meleeAtk = lbl_80273210;
                meleeAtk.unit = unit;
                meleeAtk.col = (u8)((Unit*)unit)->col;
                meleeAtk.row = (u8)((Unit*)unit)->row;
                meleeAtk.weapon = meleeSlot;
                fn_801A7A68((Battle*)lbl_80330EAC, &meleeAtk, &meleeDef);
                fn_801A6F34(lbl_80330EAC, 0xf);

                u8* battle = lbl_80330EAC;
                hp = ((Battle*)battle)->sides[0].attack - ((Battle*)battle)->sides[1].defence;
                if (hp < 0) {
                    hp = 0;
                }
                acc = 0.00999999978f * (f32)((Battle*)battle)->sides[0].battleHit;
                if (((Battle*)battle)->sides[0].attackSpeed >= ((Battle*)lbl_80330EAC)->sides[1].attackSpeed + 4) {
                    hp = (s32)(2.0f * (f32)hp * hitWeight(acc));
                } else {
                    hp *= acc;
                }
                meleeDmg = (u16)hp;
                if (meleeDmg == 0) {
                    meleeSlot = -1;
                }
            }
            if (bestRanged != 0 && (u8)fn_80100F10(actor, unit, bestRanged) == 1) {
                Combatant rangedDef = lbl_80273220;
                rangedDef.unit = actor;
                rangedDef.col = *(u8*)&((Unit*)actor)->col;
                rangedDef.row = *(u8*)&((Unit*)actor)->row;
                rangedDef.weapon = fn_80037E00((Unit*)actor);
                Combatant rangedAtk = lbl_80273210;
                rangedAtk.unit = unit;
                rangedAtk.col = (u8)((Unit*)unit)->col;
                rangedAtk.row = (u8)((Unit*)unit)->row;
                rangedAtk.weapon = rangedSlot;
                fn_801A7A68((Battle*)lbl_80330EAC, &rangedAtk, &rangedDef);
                fn_801A6F34(lbl_80330EAC, 0xf);

                u8* battle = lbl_80330EAC;
                hp = ((Battle*)battle)->sides[0].attack - ((Battle*)battle)->sides[1].defence;
                if (hp < 0) {
                    hp = 0;
                }
                acc = 0.00999999978f * (f32)((Battle*)battle)->sides[0].battleHit;
                if (((Battle*)battle)->sides[0].attackSpeed >= ((Battle*)lbl_80330EAC)->sides[1].attackSpeed + 4) {
                    hp = (s32)(2.0f * (f32)hp * hitWeight(acc));
                } else {
                    hp *= acc;
                }
                rangedDmg = (u16)hp;
                if (rangedDmg == 0) {
                    rangedSlot = -1;
                }
            }

            if (meleeDmg != 0 || rangedDmg != 0) {
                out->unit = unit;
                out->melee = (u8)meleeSlot;
                out->ranged = (u8)rangedSlot;
                out->meleeDmg = (u8)minU16(meleeDmg, lbl_80366E70);
                out->rangedDmg = (u8)minU16(rangedDmg, lbl_80366E72);
                out++;
            }
        }
    }
    out->unit = 0;
    lbl_80367908 = (u32)lbl_8032B5E0;
    fn_80022DAC((u8*)&lbl_802CA518, 7, 0);
}
#pragma opt_common_subs reset
#pragma dont_inline on

extern "C" void fn_800FDDBC(s32 col, s32 row, s32 minRange, s32 distance, void* channel) {
    u8* map = (u8*)&lbl_802CA518;
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
    s32 y;
    s32 x;
    s16* grid;

    fn_80022DAC(map, 8, 0);
    fn_80022FD8((void*)&lbl_802CA518, (s32)channel);
    fn_8002011C((void*)&lbl_802CA518, (s8)col, (s8)row, (u8)minRange, (u8)distance);

    left = col - distance;
    if (left < lbl_802CA518.left) {
        left = lbl_802CA518.left;
    }
    top = row - distance;
    if (top < lbl_802CA518.top) {
        top = lbl_802CA518.top;
    }
    right = col + distance;
    if (right > lbl_802CA518.right - 1) {
        right = lbl_802CA518.right - 1;
    }
    bottom = row + distance;
    if (bottom > lbl_802CA518.bottom - 1) {
        bottom = lbl_802CA518.bottom - 1;
    }

    for (y = top; y <= bottom; y++) {
        for (x = left; x <= right; x++) {
            grid = *(s16**)(map + 0x14190);
            if (grid[(s8)x + ((s8)y << 6)] < 0) {
                continue;
            }
            if (((Map*)map)->reach[(s8)x + ((s8)y << 6)] != 0) {
                continue;
            }
            grid[(s8)x + ((s8)y << 6)] = -1;
        }
    }
}

extern "C" void fn_800FDF38(s32 col, s32 row, u8* path, void* channel, u16 value) {
    u8* tbl = (u8*)&lbl_802CA518;
    Map* map;
    u8 c;
    u8 outside;

    fn_80022FD8(tbl, (s32)channel);
    map = (Map*)&lbl_802CA518;
    *(u16*)((u8*)map->costPlane + ((s8)col + ((s8)row << 6)) * 2) = value;
    while ((c = *path) != 0) {
        switch (c) {
        case '4':
            col = col - 1;
            break;
        case '6':
            col = col + 1;
            break;
        case '8':
            row = row - 1;
            break;
        case '2':
            row = row + 1;
            break;
        }
        outside = 0;
        if (col < map->left || map->right - 1 < col || row < map->top ||
            map->bottom - 1 < row) {
            outside = 1;
        }
        if (outside == 0) {
            *(u16*)(*(u8**)(tbl + 0x14190) + ((s8)col + ((s8)row << 6)) * 2) = value;
        }
        path++;
    }
}

extern "C" void fn_800FEC9C(void** r3, void** r4, s32 (*r5)(void*, void*));
extern "C" void fn_800FEFD4(void** r3, void** r4, void** r5,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** r3, void** r4, s32 (*r5)(void*, void*));

extern "C" void fn_80100D18(void* unit, void* slot, s32 value);
#pragma dont_inline on
