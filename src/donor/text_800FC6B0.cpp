#pragma force_active on
#include <dolphin/types.h>
#include "game/map_record.h"
#include "game/skill_code.h"
#include "game/record/str_rec.h"
typedef struct Team Team;
#include "game/map/map_move_costs.h"
#include "game/map/map_terrain_cost_set.h"
#include "game/unit/item_range.h"
#include "game/unit/item_slot_stats.h"
#include "game/unit/item_slot_worth.h"
#include "game/unit/unit_equip_slots.h"
#include "game/unit/unit_item_usable.h"
#include "game/map/map_blocking_teams.h"
#include "game/map/map_reach_buffer.h"
#include "game/system/heap_alloc.h"
#include "game/system/heap_slots.h"
#include "game/unit/unit_effective_magic.h"
#include "game/unit/unit_effective_strength.h"
#include "game/unit/unit_strike_class.h"

struct Alloc {
    u8 tag;
};

struct SeqIter {
    void** ptr;
    void* owner;
};

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

extern "C" void fn_800E0F2C(void**, void**, Alloc);
extern "C" void fn_800E103C(void**, void**, SeqIter, SeqIter, Alloc);
extern "C" void fn_800E1340(SeqIter, SeqIter, SeqIter, SeqIter, void**, Alloc);
extern "C" void fn_800E14E4(void**, void**, void**, Alloc, s32, s32, SeqIter, SeqIter);
extern "C" void fn_800E18B4(void**, void**, SeqIter, Alloc);
extern "C" s32 fn_800E2168(SeqIter, SeqIter);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_80100D18(void*, void*, s32);

extern "C" u8 fn_80015610(void*, Team*);
extern "C" void fn_800213D0(void*, s32, s32, s32, s32, s32);
#include "game/alloc.h"
#include "game/unit_record.h"
extern "C" s32 fn_80105BC0(void*, s32);
extern "C" void* fn_80151D50(void*, void*, void*, void*, Vec3, Vec3, s32);
extern "C" void DCZeroRange(void*, s32);
extern "C" s64 __div2i(s64, s64);

extern u8 lbl_80273230[];
extern u8 lbl_802B14E4[];
extern u8 lbl_802CA518[];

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

static inline void unitReachBuild(Unit* unit) {
    u8* mapC;
    bool near;
    bool far;
    s32 col0;
    s32 row0;

    mapC = lbl_802CA518;
    near = (u8)fn_80105BC0((void*)((u32)(u8*)unit + 0x1bc), SKILL_FLYTHRU) != 0;
    far = (u8)fn_80105BC0(unit->skillFlags, SKILL_WALKTHRU) != 0;
    fn_80022FD8(lbl_802CA518, 5);
    fn_800227F8((Map*)lbl_802CA518, (void*)unit->job);
    fn_80022748(lbl_802CA518, (void*)unit->team);
    if ((unit->aiFlags & 0x20000) != 0) {
        fn_800227D0(mapC, 0x37, 0x30);
    }
    row0 = *(u8*)&unit->row;
    col0 = *(u8*)&unit->col;
    fn_800213D0(mapC, col0, row0, (u16)(s8)fn_8003A398((u8*)unit), near, far);
}

extern "C" void fn_800FC6B0(void* team) {
    u8* base;
    u8* map;
    u8* unit;
    void* scratch;
    void** slot;
    void** bestMelee;
    void** bestRanged;
    s32 size;
    u32 id;
    u8 ok;
    s32 i;
    s32 rowNo;
    s32 colNo;
    s32 strength;
    s8 bonus;
    u8 touched;

    base = lbl_802CA518;
    fn_80022DAC(base, 7, 0);
    size = ((s16)(*(u32*)base * *(u32*)(base + 0x4)) + 0x1f) & ~0x1f;
    scratch = MemAlloc(size, (const char*)((u8*)lbl_80273230 + 0x1d), 0);
    DCZeroRange(scratch, size);
    map = lbl_802CA518;
    touched = 0;
    for (rowNo = ((Map*)map)->top; rowNo <= ((Map*)map)->bottom - 1; rowNo++) {
        for (colNo = ((Map*)map)->left; colNo <= ((Map*)map)->right - 1; colNo++) {
            id = map[(s8)rowNo * 0x40 + (s8)colNo + 0xd];
            if (id == 0) {
                continue;
            }
            unit = unitById(id);
            ok = !(1 - (s32)fn_80015610(*(void**)(unit + 0x190), (Team*)team));
            if (ok == 0) {
                continue;
            }
            if ((((Unit*)unit)->flags & 0x9d) != 0) {
                continue;
            }

            bestMelee = 0;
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
                } else {
                    if (bestMelee != 0) {
                        if ((u8)fn_8001D500(slot) <= (u8)fn_8001D500(bestMelee)) {
                            continue;
                        }
                    }
                    bestMelee = slot;
                }
            }
            if (bestMelee == 0 && bestRanged == 0) {
                continue;
            }

            if (bestMelee != 0) {
                unitReachBuild((Unit*)unit);
                strength = (u8)fn_8001D500(bestMelee);
                if ((*(unsigned long long*)fn_8001CB64(bestMelee) & 0x42ULL) != 0) {
                    bonus = fn_8003AFA0(unit);
                } else {
                    bonus = fn_8003B258(unit);
                }
                strength += bonus;
                if ((u16)strength != 0) {
                    s32 col;
                    s32 row;
                    s32 range;
                    long lo;
                    s32 top;
                    s32 hi;
                    s32 bot;
                    s32 r;
                    long c;
                    s32 cell;
                    s32 idx;
                    u8* spot;
                    u8* pick;
                    u8 hold;

                    fn_80100D18(unit, bestMelee, 0);
                    col = *(s8*)(unit + 0x19e);
                    row = *(s8*)(unit + 0x19f);
                    range = (s8)fn_8003A398(unit) + slotReach(bestMelee, unit);
                    lo = col - range;
                    if (lo < ((Map*)map)->left) {
                        lo = ((Map*)map)->left;
                    }
                    top = row - range;
                    if (top < ((Map*)map)->top) {
                        top = ((Map*)map)->top;
                    }
                    hi = col + range;
                    if (hi > ((Map*)map)->right - 1) {
                        hi = ((Map*)map)->right - 1;
                    }
                    bot = row + range;
                    if (bot > ((Map*)map)->bottom - 1) {
                        bot = ((Map*)map)->bottom - 1;
                    }
                    for (r = top; r <= bot; r++) {
                        for (c = lo; c <= hi; c++) {
                            cell = (s8)c + (s8)r * 0x40;
                            if (*(u16*)(base + 0xc18e + cell * 2) != 0) {
                                idx = c + r * *(u32*)lbl_802CA518;
                                if ((u16)strength > 0xff) {
                                    strength = 0xff;
                                }
                                hold = (u8)strength;
                                spot = (u8*)scratch + idx;
                                pick = ((u16)*spot < (u16)(u8)strength) ? &hold : spot;
                                touched = 1;
                                *spot = *pick;
                            }
                        }
                    }
                }
            }
            if (bestRanged != 0) {
                unitReachBuild((Unit*)unit);
                strength = (u8)fn_8001D500(bestRanged);
                if ((*(unsigned long long*)fn_8001CB64(bestRanged) & 0x42ULL) != 0) {
                    bonus = fn_8003AFA0(unit);
                } else {
                    bonus = fn_8003B258(unit);
                }
                strength += bonus;
                if ((u16)strength != 0) {
                    s32 col;
                    s32 row;
                    s32 range;
                    long lo;
                    s32 top;
                    s32 hi;
                    s32 bot;
                    s32 r;
                    long c;
                    s32 cell;
                    s32 idx;
                    u8* spot;
                    u8* pick;
                    u8 hold;

                    fn_80100D18(unit, bestRanged, 0);
                    col = *(s8*)(unit + 0x19e);
                    row = *(s8*)(unit + 0x19f);
                    range = (s8)fn_8003A398(unit) + slotReach(bestRanged, unit);
                    lo = col - range;
                    if (lo < ((Map*)map)->left) {
                        lo = ((Map*)map)->left;
                    }
                    top = row - range;
                    if (top < ((Map*)map)->top) {
                        top = ((Map*)map)->top;
                    }
                    hi = col + range;
                    if (hi > ((Map*)map)->right - 1) {
                        hi = ((Map*)map)->right - 1;
                    }
                    bot = row + range;
                    if (bot > ((Map*)map)->bottom - 1) {
                        bot = ((Map*)map)->bottom - 1;
                    }
                    for (r = top; r <= bot; r++) {
                        for (c = lo; c <= hi; c++) {
                            cell = (s8)c + (s8)r * 0x40;
                            if (*(u16*)(base + 0xc18e + cell * 2) != 0) {
                                idx = c + r * *(u32*)lbl_802CA518;
                                if ((u16)strength > 0xff) {
                                    strength = 0xff;
                                }
                                hold = (u8)strength;
                                spot = (u8*)scratch + idx;
                                pick = ((u16)*spot < (u16)(u8)strength) ? &hold : spot;
                                touched = 1;
                                *spot = *pick;
                            }
                        }
                    }
                }
            }

            if (touched != 0) {
                s32 r;
                long c;
                s32 cell;
                s32 idx;
                u32 total;

                for (r = ((Map*)map)->top; r <= ((Map*)map)->bottom - 1; r++) {
                    for (c = ((Map*)map)->left; c <= ((Map*)map)->right - 1; c++) {
                        idx = c + r * *(u32*)lbl_802CA518;
                        if (((u8*)scratch)[idx] != 0) {
                            cell = ((s8)c + (s8)r * 0x40) * 2;
                            total = ((u8*)scratch)[idx];
                            total += *(u16*)(base + 0xa18e + cell);
                            if (total > 0xff) {
                                total = 0xff;
                            }
                            *(u16*)(base + 0xa18e + cell) = (u16)(u8)total;
                            ((u8*)scratch)[idx] = 0;
                        }
                    }
                }
                touched = 0;
            }
        }
    }
    fn_800C4588((u8*)scratch);
}

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
#pragma dont_inline on
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*r5)(void*, void*));

extern "C" void fn_80100D18(void* unit, void* slot, s32 value);
#pragma dont_inline on
