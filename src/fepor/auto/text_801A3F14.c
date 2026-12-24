// Segment 0x801a3f14-0x801a442c of fepor unit text_801A2AC4 (tools/carve.py).
/* Functions from 0x801A2AC4 to 0x801A7D3C, found by decomp-toolkit. */
#include "common.h"

void fn_801A2AC4(void);


s32 fn_801A2C30(s32 arg0);
#pragma global_optimizer off
s32 fn_801A2CC0(void);
#pragma global_optimizer reset
s32 fn_801A2D2C(s32 arg0);


extern u8 lbl_80297144[16];
void fn_801A2E3C(s32 arg0);


s32 fn_801A2E68(void *);


void fn_801A2EA0(s32 arg0);


s32 fn_801A2EEC(void);


s32 fn_801A2F54(s32 arg0);


/* Full-heal units on allegiance mask mode 2 (non-foe factions) and clear +0x1A4 status bits. */
void fn_801A2FE0(void);


s32 fn_801A30B8(void);


s32 fn_801A30C0(s32 arg0);


void fn_801A3164(s32 arg0);


s32 fn_801A3190(void *);


s32 fn_801A31C8(s32 arg0);


s32 fn_801A32C0(void *, u8 *);


s32 fn_801A32F8(s32 arg0);


/* Setup UI attacker/defender, roll hit, and start the map combat anim. */
s32 fn_801A3390(s32 parent);


/* Setup UI attacker/defender, roll hit (set battle+0x485 mid=5 on hit), and start map combat anim. */
s32 fn_801A3478(s32 parent);


/* Setup UI attacker/defender battle, roll hit, and start the map combat anim. */
s32 fn_801A3570(s32 parent);


s32 fn_801A3668(void *, u8 *);


s32 fn_801A36A0(s32 arg0);


extern u16 lbl_80330EAC[];
void fn_801A372C(void);


s32 fn_801A376C(void *, u8 *);


s32 fn_801A37A4(s32 arg0);


s32 fn_801A3978(s32 arg0);


s32 fn_801A3B08(void *, u8 *);


/* Dispatch a map-object IID to the matching map-anim process starter. */
void fn_801A3B40(void *iidDef, s32 parent, s32 extra);


/* Return base HP healed by a known potion/staff item def (10/20/80), or 0 if unrecognized. */
s32 fn_801A3E24(void *itemDef);
#pragma use_lmw_stmw on
/* A map unit, as far as the triangle attack check needs it. */
typedef struct TriUnit {
    u8 pad0[0x184];
    struct TriUnit *next;       /* 0x184 */
    u8 pad188[8];
    u8 *job;                    /* 0x190 */
    u8 pad194[0x19E - 0x194];
    u8 x;                       /* 0x19E */
    u8 y;                       /* 0x19F */
    u32 state;                  /* 0x1A0 */
    u16 status;                 /* 0x1A4 */
    u8 pad1A6[0x1BC - 0x1A6];
    u8 skills[0x280 - 0x1BC];   /* 0x1BC */
    struct TriUnit *unit;       /* 0x280: the unit this battle record belongs to */
    u8 pad284[0x2E0 - 0x284];
    u8 items[0x47E - 0x2E0];    /* 0x2E0 */
    u8 mapX;                    /* 0x47E */
    u8 mapY;                    /* 0x47F */
    u8 pad480[0xCBC - 0x480];
    struct TriUnit *partners[3]; /* 0xCBC: the other two attackers */
} TriUnit;

extern TriUnit *lbl_802CA264[25];
extern u8 lbl_802CA518[];

/* Collects up to three units that have the skill. */
static inline s32 CollectBySkill(TriUnit **out, u8 skill) {
    u8 fn_80105BC0(void *, s32);
    TriUnit *node;
    s32 count;
    TriUnit *next;
    count = 0;
    for (node = lbl_802CA264[0]; node != NULL; node = next) {
        next = node->next;
        if (fn_80105BC0(node->skills, skill) && count < 3) {
            out[count++] = node;
        }
    }
    return count;
}

/* The non-const read keeps the load of y in front of the load of x. */
static inline u8 UnitX(const TriUnit *unit) {
    return ((TriUnit *)unit)->x;
}

/* Whether "unit" can reach the tile the target stands on. */
static inline u8 CanReach(const TriUnit *unit, TriUnit *target) {
    u8 fn_8001F85C(void *, u8, u8, u8, u8);
    return fn_8001F85C(lbl_802CA518, UnitX(unit), unit->y, target->mapX, target->mapY);
}

/* Weapon kind of an item definition; 12 stands for "no weapon". */
static inline u8 ItemKind(void *def) {
    return def ? M2C_FIELD(def, u8 *, 0x12) : 12;
}

static inline u8 ItemReach(void *def) {
    return def ? M2C_FIELD(def, u8 *, 0x1D) : 0;
}

static inline u8 ItemRange(void *def, void *unit) {
    u8 fn_8001DD54(void *, void *);
    return def ? fn_8001DD54(def, unit) : 0;
}

/* All three cross products have the same sign: the target lies inside the triangle. */
static inline u8 SameSign(s32 *cross) {
    if (cross[0] == 0 && cross[1] == 0) {
        return 0;
    }
    if (cross[0] <= 0 && cross[1] <= 0 && cross[2] <= 0) {
        return 1;
    }
    if (cross[0] >= 0 && cross[1] >= 0 && cross[2] >= 0) {
        return 1;
    }
    return 0;
}

/* Marks the tiles in reach of the unit. */
static inline void FloodFrom(const TriUnit *unit, u8 reach, u8 range) {
    void fn_8002011C(void *, u8, u8, u8, u8);
    fn_8002011C(lbl_802CA518, UnitX(unit), unit->y, reach, range);
}

/* Cross product of (target - a) and (b - a) for each edge of the triangle. */
static inline void TriCross(const TriUnit *self, TriUnit **members, s32 *cross) {
    int k;

    for (k = 0; k < 3; k++) {
        const TriUnit *b = members[(k + 1) % 3];
        const TriUnit *a = members[k];
        cross[k] = (s8)(b->x - a->x) * (s8)(self->mapY - a->y) - (s8)(b->y - a->y) * (s8)(self->mapX - a->x);
    }
}

s32 fn_801A3F14(void *self_) {
    u8 fn_80105BC0(void *, s32);
    u8 fn_80038128(void *, void *);
    void **fn_80037D54(void *);
    void fn_80022FD8(void *, s32);
    void fn_80022DAC(void *, s32, s32);
    TriUnit *members[3];
    int m;
    s32 i;
    s32 cross[3];
    int j;
    TriUnit *self = (TriUnit *)self_;
    TriUnit *next;
    void **item;
    s32 count;
    s32 out;
    TriUnit *node;

    if (self->job[8]) {
        return 0;
    }
    if (fn_80105BC0(self->skills, 0x54)) {
        count = 0;
        for (node = lbl_802CA264[0]; node != NULL; node = next) {
            next = node->next;
            if (fn_80105BC0(node->skills, 0x54) && count < 3) {
                members[count++] = node;
            }
        }
        if (count < 3) {
            return 0;
        }
        for (i = 0; i < 3; i++) {
            if (members[i]->state & 0x010000DC) {
                return 0;
            }
            if ((members[i]->status >> 7) & 7) {
                return 0;
            }
            if (((u8 *)&members[i]->status)[1] & 7) {
                return 0;
            }
            if (!fn_80105BC0(members[i]->skills, 2)) {
                return 0;
            }
            if (fn_80038128(members[i], self->items) != 1) {
                return 0;
            }
            if (!CanReach(members[i], self)) {
                return 0;
            }
            item = fn_80037D54(members[i]);
            if (item == NULL || *item == NULL) {
                return 0;
            }
            if (ItemReach(*item) > 1) {
                return 0;
            }
        }
    } else if (fn_80105BC0(self->skills, 0x55)) {
        count = CollectBySkill(members, 0x55);
        if (count < 3) {
            return 0;
        }
        for (j = 0; j < 3; j++) {
            if (members[j]->state & 0x010000DC) {
                return 0;
            }
            if ((members[j]->status >> 7) & 7) {
                return 0;
            }
            if (((u8 *)&members[j]->status)[1] & 7) {
                return 0;
            }
            item = fn_80037D54(members[j]);
            if (item == NULL || *item == NULL) {
                return 0;
            }
            if (ItemKind(*item) != 3) {
                return 0;
            }
            fn_80022FD8(lbl_802CA518, 6);
            fn_80022DAC(lbl_802CA518, 8, 0);
            FloodFrom(members[j], ItemReach(*item), ItemRange(*item, members[j]));
            if (*(u16 *)(lbl_802CA518 + 2 * ((s8)self->mapX + ((s8)self->mapY << 6)) + 0xC18E) == 0) {
                return 0;
            }
        }
        TriCross(self, members, cross);
        if (!SameSign(cross)) {
            return 0;
        }
    } else {
        return 0;
    }
    out = 0;
    for (m = 0; m < 3; m++) {
        if (members[m] != self->unit) {
            self->partners[out++] = members[m];
        }
    }
    return 1;
}
#pragma use_lmw_stmw reset
void fn_801A442C(void *arg0);


s32 fn_801A44AC(void *arg0,s32 arg1);


void *fn_801A4624(void *arg0);


void *fn_801A46BC(u8 *arg0);


void fn_801A4714(void *arg0, u8 arg1);


void fn_801A47B0(void *arg0, s32 arg1, s32 arg2);


void fn_801A48A4(s32 arg0);


void fn_801A4958(void *arg0);


void fn_801A49AC(void *arg0, u8 arg1);


void fn_801A4A24(s32 arg0, u8 arg1);
#pragma opt_common_subs off
void fn_801A4A88(u8 *obj, s32 a1);
#pragma opt_common_subs reset
void fn_801A4B40(u8 *obj, s32 a1);
#pragma opt_common_subs reset
void fn_801A4BE0(void *arg0);


/* Decide attack order (Vantage skill 0x29, doubles) and run rounds; award kill counts on death. */
void fn_801A4C8C(s32 battle);
#pragma opt_strength_reduction off
void fn_801A5008(s32 arg0);
#pragma opt_strength_reduction off
/* Run a full combat: init both sides, resolve rounds, clear hit tables, set result flags. */
void fn_801A5268(s32 battle, u8 arg1);
#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_801A55D4(void *arg0, void *arg1, void *arg2, s32 arg3);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
void fn_801A601C(s32 arg0, s32 arg1, s32 arg2, u8 arg3);
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
void fn_801A64F8(void *arg0, void *arg1, void *arg2);

void fn_801A6C18(s32 battle, u8 skillId, u8 skillParam);


void fn_801A6F34(u8 *arg0, void *arg1);
#pragma opt_strength_reduction off
void fn_801A6FB4(void *arg0, void *arg1, void *arg2);


void fn_801A7218(void *arg0, void *arg1, s32 arg2);


void fn_801A73E4(void *arg0, void *arg1, void *arg2);
#pragma opt_strength_reduction off
void fn_801A7528(void *arg0, void *arg1);


void fn_801A75DC(void *arg0, void *arg1, s32 arg2);


void fn_801A7794(s32 arg0, void *arg1, void *arg2);
#pragma use_lmw_stmw on
void fn_801A7A68(s32 arg0, const void *arg1_c, const void *arg2_c);
#pragma use_lmw_stmw reset
void fn_801A7CDC(void *arg0);
#include "global.h"
extern u16 lbl_802EF4E0;
#include "common.h"

extern u16 lbl_802EF4E0;
#include "global.h"

extern u16 lbl_802EF4E0;
