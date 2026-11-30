// Cut from fepor-decomp unit auto__text_801A2AC4.c (tools/cut_fepor.py).
/* Functions from 0x801A2AC4 to 0x801A7D3C, found by decomp-toolkit. */
#include "common.h"

static inline s32 Battle_CollectStatus(void **members, s32 status) {
extern void *lbl_802CA264[25]; u8 fn_80105BC0(void *,s32);
void *node=lbl_802CA264[0]; s32 count=0;
while(node) { void *next=M2C_FIELD(node,void **,0x184);
if(fn_80105BC0((u8*)node+0x1bc,status) && count<3) members[count++]=node;
node=next;
} return count;
}
static inline u8 Battle_CrossInside(s32 *cross) {
if(cross[0]==0 && cross[1]==0) return 0;
if(cross[0]<=0 && cross[1]<=0 && cross[2]<=0) return 1;
if(cross[0]>=0 && cross[1]>=0 && cross[2]>=0) return 1;
return 0;
}
static inline u8 Battle_ItemReach(void *data) { if(data) return M2C_FIELD(data,u8 *,0x1d); return 0; }
static inline u8 Battle_ItemRange(void *data,void *unit) { u8 fn_8001DD54(void *,void *); if(data) return fn_8001DD54(data,unit); return 0; }

static inline u8 Battle_ItemClass(s32 unit) {
    u8 *item = *(u8 **)(unit + 0x28C);
    return item ? item[0x13] : 0xC;
}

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
#pragma push
#pragma optimization_level 4
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
s32 fn_801A3F14(void *self);
#pragma pop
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
void fn_801A4B40(u8 *obj, s8 a1);
#pragma opt_common_subs reset
void fn_801A4BE0(void *arg0);


/* Decide attack order (Vantage skill 0x29, doubles) and run rounds; award kill counts on death. */
void fn_801A4C8C(s32 battle);
#pragma opt_strength_reduction off
void fn_801A5008(s32 arg0);
#pragma opt_strength_reduction off
/* Run a full combat: init both sides, resolve rounds, clear hit tables, set result flags. */
void fn_801A5268(s32 battle, u8 arg1);


static inline u8 Battle_RollChance_801A55D4(s32 chance) {
    u8 fn_8000CE68(s32);
    extern u16 lbl_80330EAC[];
    if (*(u32 *)((u8 *)lbl_80330EAC + 0xCAC) & 0x4000) {
        return 0;
    }
    return fn_8000CE68(chance);
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_801A55D4(void *arg0, void *arg1, void *arg2, s32 arg3) {
    struct BattleHitTbl {
        u8 pad[0x20];
        u16 flags[0x20];
        u8 idx;
    };
    struct StatusBits8 {
        u8 hi : 3;
        u8 mid : 3;
        u8 lo : 2;
    };
    struct StatusBits16 {
        u16 hi : 6;
        u16 mid : 3;
        u16 lo : 7;
    };
    u64 *fn_8001CB64(void *);
    u8 fn_8001DDC4(u8);
    void fn_80034068(void *, s32, s8);
    u32 *fn_80037C20(void *);
    u8 fn_8003863C(void *);
    s8 fn_8003A5B4(void *);
    s8 fn_8003ACF8(void *);
    s8 fn_8003AF28(void *);
    s8 fn_8003B258(void *);
    s8 fn_8003B2D0(void *);
    u8 fn_8003C7D0(void *);
    u8 fn_80105BC0(void *, s32);
    void **fn_801A7FF4(void *);
    void fn_801A8010(void *);
    extern u8 lbl_802EFDB8[];

    u8 *tbl;
    u16 *fl;
    s32 con;
    s16 tmp_s16;
    s32 lim;
    u8 hp;
    s32 i;
    void *p;
    u64 *bits;
    u32 *w;

    if (arg3 == 0) {
        if (fn_80105BC0((u8 *)arg1 + 0x1BC, 0x10) != 0) {
            hp = *(u8 *)((u8 *)arg1 + 0x1A8);
            if ((s8)hp <= fn_8003B2D0(arg1) / 2) {
                fn_80034068((u8 *)arg0 + 0x8A0, 0x3C, 0);
            }
        }
        if (fn_80105BC0((u8 *)arg1 + 0x1BC, 0x2B) != 0) {
            hp = *(u8 *)((u8 *)arg1 + 0x1A8);
            if ((s8)hp <= fn_8003B2D0(arg1) / 2) {
                fn_80034068((u8 *)arg0 + 0x8A0, 0x3E, 0);
            }
        }
        if ((((struct BattleHitTbl *)lbl_802EFDB8)->flags[((struct BattleHitTbl *)lbl_802EFDB8)->idx] & 8) != 0) {
            fn_80034068((u8 *)arg0 + 0x8A0, 0x3A, 0);
        }
    }

    tbl = lbl_802EFDB8;
    fl = (u16 *)(tbl + 0x20);
    if ((fl[tbl[0x60]] & 1) != 0) {
        *(s16 *)((u8 *)arg1 + 0x2AA) = (s16)((*(s16 *)((u8 *)arg1 + 0x2AA) + 1) / 2);
        fn_80034068((u8 *)arg0 + 0x8A0, 0x37, 0);
    }
    if ((fl[tbl[0x60]] & 0x4000) != 0) {
        fn_80034068((u8 *)arg0 + 0x8A0, 0x39, 0);
    }

    if (*(u8 *)((u8 *)arg1 + 0x295) == 0x52) {
        return;
    }

    if ((fl[tbl[0x60]] & 0x10) == 0) {
        if (fn_80105BC0((u8 *)arg1 + 0x1BC, 0x33) != 0) {
            if (Battle_RollChance_801A55D4((*(u8 *)((u8 *)arg1 + 0x295) != 0x51) ? 0 : (fn_8003C7D0(arg2) != 0 ? 0 : 0x32)) != 0) {
                goto block_luna;
            }
        }
    } else {
    block_luna:
        fn_80034068((u8 *)arg0 + 0x8A0, 0x41, 0);
        *(s16 *)((u8 *)arg1 + 0x2AA) = 0x7F;
    }

    if ((fl[tbl[0x60]] & 4) == 0) {
        if (fn_80105BC0((u8 *)arg1 + 0x1BC, 0x30) != 0
            && (*(u32 *)((u8 *)arg0 + 0xCAC) & 0x100) == 0) {
            if (Battle_RollChance_801A55D4(fn_8003AF28(arg1)) != 0) {
                goto block_colossus;
            }
        }
    } else {
    block_colossus:
        *(s16 *)((u8 *)arg1 + 0x2AA) =
            (s16)(*(s16 *)((u8 *)arg1 + 0x298) - *(s16 *)((u8 *)arg2 + 0x29A) / 2);
        if (*(s16 *)((u8 *)arg1 + 0x2AA) < 0) {
            *(s16 *)((u8 *)arg1 + 0x2AA) = 0;
        }
        fn_80034068((u8 *)arg0 + 0x8A0, 0x3F, 0);
    }

    if (fn_80105BC0((u8 *)arg1 + 0x1BC, 0x5A) != 0) {
        if (Battle_RollChance_801A55D4(fn_8003AF28(arg1)) != 0) {
            p = *fn_801A7FF4(arg1);
            if (fn_8001DDC4(p ? *(u8 *)((u8 *)p + 0x13) : 0xC) != 0) {
                *(s16 *)((u8 *)arg1 + 0x2AA) =
                    (s16)(*(s16 *)((u8 *)arg1 + 0x298) - *(s16 *)((u8 *)arg2 + 0x29A) / 2);
                if (*(s16 *)((u8 *)arg1 + 0x2AA) < 0) {
                    *(s16 *)((u8 *)arg1 + 0x2AA) = 0;
                }
                fn_80034068((u8 *)arg0 + 0x8A0, 0x40, 0);
            }
        }
    }

    if ((fl[tbl[0x60]] & 0x20) == 0) {
        if (fn_80105BC0((u8 *)arg1 + 0x1BC, 0x38) != 0) {
            con = fn_8003A5B4(arg2);
            if (fn_8003A5B4(arg1) > con && fn_8003B258(arg1) >= 4
                && fn_80105BC0((u8 *)arg2 + 0x1BC, 0x5F) == 0) {
                if (Battle_RollChance_801A55D4(fn_8003AF28(arg1)) != 0) {
                    goto block_adept;
                }
            }
        }
    } else {
    block_adept:
        tmp_s16 = fn_8003B258(arg1) / 4;
        *(s16 *)((u8 *)arg1 + 0x2AA) += tmp_s16;
        fn_80034068((u8 *)arg0 + 0x8A0, 0x42, tmp_s16);
    }

    if ((fl[tbl[0x60]] & 0x2000) == 0) {
        if (fn_80105BC0((u8 *)arg1 + 0x1BC, 0x34) != 0) {
            if (Battle_RollChance_801A55D4(fn_8003AF28(arg1)) != 0) {
                goto block_guard;
            }
        }
    } else {
    block_guard:
        fn_80034068((u8 *)arg0 + 0x8A0, 0x43, 0);
        lim = ((fn_8003863C(arg1) - 1) / 5) + 1;
        for (i = 0; i < lim; i++) {
            fn_801A8010(arg2);
        }
    }

    if ((fl[tbl[0x60]] & 0x800) == 0) {
        if (fn_80105BC0((u8 *)arg1 + 0x1BC, 0x39) != 0) {
            if (Battle_RollChance_801A55D4(fn_8003AF28(arg1) / 2) != 0
                && (*(u32 *)((u8 *)arg0 + 0xCAC) & 0x100) == 0
                && fn_8003C7D0(arg2) == 0) {
                goto block_stun;
            }
        }
    } else {
    block_stun:
        fn_80034068((u8 *)arg0 + 0x8A0, 0x48, 0);
        ((struct StatusBits8 *)((u8 *)arg2 + 0x1A4))->mid = 2;
    }

    if ((fl[tbl[0x60]] & 0x1000) == 0) {
        if (fn_80105BC0((u8 *)arg2 + 0x1BC, 0x37) != 0
            && fn_80105BC0((u8 *)arg1 + 0x1BC, 0x5F) == 0) {
            if (Battle_RollChance_801A55D4(fn_8003AF28(arg2) / 2) != 0) {
                goto block_cancel;
            }
        }
    } else {
    block_cancel:
        *(u8 *)((u8 *)arg1 + 0x2CC) = 1;
    }

    bits = fn_8001CB64(fn_801A7FF4(arg1));
    if ((*bits & 0x800ULL) != 0 && fn_8003C7D0(arg2) == 0) {
        fn_80034068((u8 *)arg0 + 0x8A0, 0x4E, 0);
        ((struct StatusBits8 *)((u8 *)arg2 + 0x1A4))->hi = 5;
    }

    w = fn_80037C20(arg2);
    if (w && *w != 0) {
        bits = fn_8001CB64(w);
        if ((*bits & 0x20000ULL) != 0
            && fn_80105BC0((u8 *)arg1 + 0x1BC, 8) != 0) {
            *(s16 *)((u8 *)arg1 + 0x2AA) /= 2;
        }
    }

    if ((fl[tbl[0x60]] & 0x200) == 0) {
        if (fn_80105BC0((u8 *)arg2 + 0x1BC, 0x2E) != 0
            && ((s8)*(u8 *)((u8 *)arg2 + 0x1A8) - *(s16 *)((u8 *)arg1 + 0x2AA)) <= 0) {
            if (Battle_RollChance_801A55D4(fn_8003ACF8(arg2)) != 0) {
                goto block_resolve;
            }
        }
    } else {
    block_resolve:
        fn_80034068((u8 *)arg0 + 0x8A0, 0x46, 0);
        *(s16 *)((u8 *)arg1 + 0x2AA) = (s16)(*(s8 *)((u8 *)arg2 + 0x1A8) / 2);
    }

    if (fn_80105BC0((u8 *)arg2 + 0x1BC, 0x53) != 0) {
        *(s16 *)((u8 *)arg1 + 0x2AA) = 0;
        *(u8 *)((u8 *)arg1 + 0x295) = 0x50;
    }

    if ((fl[tbl[0x60]] & 0x400) != 0) {
        if (*(s8 *)((u8 *)arg2 + 0x1A8) <= *(s16 *)((u8 *)arg1 + 0x2AA)) {
            if (*(s8 *)((u8 *)arg2 + 0x1A8) == 1) {
                *(u8 *)((u8 *)arg1 + 0x295) = 0x52;
                *(s16 *)((u8 *)arg1 + 0x2AA) = 0;
            } else {
                *(s16 *)((u8 *)arg1 + 0x2AA) = (s16)(*(s8 *)((u8 *)arg2 + 0x1A8) - 1);
            }
        }
    }

    if ((fl[tbl[0x60]] & 0x80) == 0) {
        if (fn_80105BC0((u8 *)arg1 + 0x1BC, 0x2C) != 0) {
            if (Battle_RollChance_801A55D4(fn_8003AF28(arg1)) != 0) {
                goto block_nihil;
            }
        }
    } else {
    block_nihil:
        fn_80034068((u8 *)arg0 + 0x8A0, 0x44, 0);
        *(u8 *)((u8 *)arg1 + 0x2CB) = 1;
    }

    if (fn_80105BC0((u8 *)arg1 + 0x1BC, 0x35) != 0) {
        if (Battle_RollChance_801A55D4(fn_8003AF28(arg1) / 2) != 0
            && fn_8003C7D0(arg2) == 0) {
            fn_80034068((u8 *)arg0 + 0x8A0, 0x3D, 0);
            ((struct StatusBits16 *)((u8 *)arg2 + 0x1A4))->mid = 5;
        }
    }

    if ((fl[tbl[0x60]] & 0x100) == 0) {
        if (fn_80105BC0((u8 *)arg2 + 0x1BC, 0x2D) != 0) {
            if (Battle_RollChance_801A55D4(fn_8003AF28(arg2)) != 0) {
                goto block_wrath;
            }
        }
    } else {
    block_wrath:
        fn_80034068((u8 *)arg0 + 0x8A0, 0x45, 0);
        *(s16 *)((u8 *)arg1 + 0x2AA) = 0;
    }

    bits = fn_8001CB64(fn_801A7FF4(arg1));
    if ((*bits & 0x0000001000000000ULL) != 0) {
        fn_80034068((u8 *)arg0 + 0x8A0, 0x4C, 0);
        *(s16 *)((u8 *)arg1 + 0x2AC) = *(s16 *)((u8 *)arg1 + 0x2AA);
    }

    if ((fl[tbl[0x60]] & 2) == 0) {
        if (fn_80105BC0((u8 *)arg1 + 0x1BC, 0x2F) != 0
            && (*(u32 *)((u8 *)arg0 + 0xCAC) & 0x100) == 0) {
            if (Battle_RollChance_801A55D4(fn_8003AF28(arg1)) != 0) {
                goto block_vantage;
            }
        }
    } else {
    block_vantage:
        fn_80034068((u8 *)arg0 + 0x8A0, 0x38, 0);
        *(s16 *)((u8 *)arg1 + 0x2AC) = *(s16 *)((u8 *)arg1 + 0x2AA);
    }

    *(s16 *)((u8 *)arg1 + 0x2CE) =
        (s16)(*(s16 *)((u8 *)arg1 + 0x2CE) + *(s16 *)((u8 *)arg1 + 0x2AA));
}
#pragma push
#pragma optimization_level 3
#pragma opt_propagation off
#pragma push
#pragma opt_common_subs off
void fn_801A601C(s32 self, s32 u1, s32 u2, u8 flag) {
    u64 *fn_8001CB64(void *);
    void fn_80033E70(s32);
    void fn_80033E90(s32, s32);
    void fn_80034068(s32, s32, s32);
    s32 fn_8003B2D0(s32);
    u8 fn_80105BC0(s32, s32);
    void fn_801A859C(s32);
    void fn_801A8AF4(s32);
    void fn_801A8B48(s32, s32);
    void fn_801A8DA4(s32);
    void fn_801A8F14(s32, s32);
    void fn_801A8F80(s32, s32);

    extern s8 lbl_80297240[];
    extern u16 lbl_80330EAC[];

    void *p;
    s8 *row;
    u8 cur;
    u8 cls;


    if (!(*(u32 *)(self + 0xCAC) & 1)) {
        row = lbl_80297240;
        *(s16 *)(u1 + 0x2C2) = 0;
        *(s16 *)(u1 + 0x2C4) = 0;
        *(s16 *)(u2 + 0x2C2) = 0;
        *(s16 *)(u2 + 0x2C4) = 0;
        if (*(void **)(u1 + 0x28C) != NULL) {
            if (*(void **)(u2 + 0x28C) != NULL) {
                goto loop_test;
            }
        }
        goto after_table;
    loop_body:
        cls = Battle_ItemClass(u1);
        if (cls == (s8)cur) {
            cls = Battle_ItemClass(u2);
            if ((s32)cls == *(s8 *)(row + 1)) {
                *(s16 *)(u1 + 0x2C2) = *(s8 *)(row + 3);
                *(s16 *)(u1 + 0x2C4) = *(s8 *)(row + 2);
            }
        }
        cls = Battle_ItemClass(u2);
        if ((s32)cls == *(s8 *)(row + 0)) {
            cls = Battle_ItemClass(u1);
            if (*(s8 *)(row + 1) == (s32)cls) {
                *(s16 *)(u2 + 0x2C2) = *(s8 *)(row + 3);
                *(s16 *)(u2 + 0x2C4) = *(s8 *)(row + 2);
            }
        }
    loop_incr:
        row += 4;
    loop_test:
        cur = *(u8 *)row;
        if ((s8)cur >= 0) {
            goto loop_body;
        }
        if ((*fn_8001CB64((void *)(u1 + 0x28C)) & 0x80ULL) != 0) {
            *(s16 *)(u1 + 0x2C4) *= -1;
            *(s16 *)(u1 + 0x2C2) *= -1;
            *(s16 *)(u2 + 0x2C4) *= -1;
            *(s16 *)(u2 + 0x2C2) *= -1;
        }
        if ((*fn_8001CB64((void *)(u2 + 0x28C)) & 0x80ULL) != 0) {
            *(s16 *)(u2 + 0x2C4) *= -1;
            *(s16 *)(u2 + 0x2C2) *= -1;
            *(s16 *)(u1 + 0x2C4) *= -1;
            *(s16 *)(u1 + 0x2C2) *= -1;
        }
    }
 after_table:
    fn_801A8F80(u1, u2);
    if (!(*(u32 *)(self + 0xCAC) & 1)) {
        fn_801A8F80(u2, u1);
    }
    if (fn_80105BC0(u1 + 0x1BC, 0x41) == 0) {
        fn_801A8DA4(u1);
        if (!(*(u32 *)(self + 0xCAC) & 1)) {
            fn_801A8DA4(u2);
        }
    }
    if (!(*(u32 *)(self + 0xCAC) & 1)) {
        fn_801A8F14(u1, u2);
        fn_801A8F14(u2, u1);
        fn_801A8B48(u1, u2);
        fn_801A8B48(u2, u1);
        fn_801A8AF4(u1);
        fn_801A8AF4(u2);
    }
    if (*(u32 *)((u8 *)lbl_80330EAC + 0xCAC) & 0x100) {
        *(s16 *)(u1 + 0x2A2) = 0x64;
        *(s16 *)(u1 + 0x2A8) = 0;
    }
    if (flag == 0) {
        fn_80033E90(self + 0x8A0, 0x55);
        if (*(u8 *)(u1 + 0x2B7) != (s8)fn_8003B2D0(u1)) {
            fn_80034068(self + 0x8A0, 0x59, fn_8003B2D0(u1));
        }
        {
            u8 t = *(u8 *)(u1 + 0x1A8);
            if (*(u8 *)(u1 + 0x2B8) != (s8)t) {
                fn_80034068(self + 0x8A0, 0x5A, t);
            }
        }
        {
            s16 a = *(s16 *)(u1 + 0x2BA);
            s16 b = *(s16 *)(u1 + 0x298);
            if (a != b) {
                fn_80034068(self + 0x8A0, 0x5B, (s8)b);
            }
        }
        {
            s16 a = *(s16 *)(u1 + 0x2BC);
            s16 b = *(s16 *)(u1 + 0x29A);
            if (a != b) {
                fn_80034068(self + 0x8A0, 0x5C, (s8)b);
            }
        }
        {
            s16 a = *(s16 *)(u1 + 0x2BE);
            s16 b = *(s16 *)(u1 + 0x2A2);
            if (a != b) {
                fn_80034068(self + 0x8A0, 0x5D, (s8)b);
            }
        }
        {
            s16 a = *(s16 *)(u1 + 0x2C0);
            s16 b = *(s16 *)(u1 + 0x2A8);
            if (a != b) {
                fn_80034068(self + 0x8A0, 0x5E, (s8)b);
            }
        }
        if (!(*(u32 *)(self + 0xCAC) & 1)) {
            if (*(u8 *)(u2 + 0x2B7) != (s8)fn_8003B2D0(u2)) {
                fn_80034068(self + 0x8A0, 0x60, fn_8003B2D0(u2));
            }
            {
                u8 t = *(u8 *)(u2 + 0x1A8);
                if (*(u8 *)(u2 + 0x2B8) != (s8)t) {
                    fn_80034068(self + 0x8A0, 0x61, t);
                }
            }
            {
                s16 a = *(s16 *)(u2 + 0x2BA);
                s16 b = *(s16 *)(u2 + 0x298);
                if (a != b) {
                    fn_80034068(self + 0x8A0, 0x62, (s8)b);
                }
            }
            {
                s16 a = *(s16 *)(u2 + 0x2BC);
                s16 b = *(s16 *)(u2 + 0x29A);
                if (a != b) {
                    fn_80034068(self + 0x8A0, 0x63, (s8)b);
                }
            }
            {
                s16 a = *(s16 *)(u2 + 0x2BE);
                s16 b = *(s16 *)(u2 + 0x2A2);
                if (a != b) {
                    fn_80034068(self + 0x8A0, 0x64, (s8)b);
                }
            }
            {
                s16 a = *(s16 *)(u2 + 0x2C0);
                s16 b = *(s16 *)(u2 + 0x2A8);
                if (a != b) {
                    fn_80034068(self + 0x8A0, 0x65, (s8)b);
                }
            }
            fn_801A859C(u2);
        }
        fn_801A859C(u1);
        fn_80033E70(self + 0x8A0);
    }
}
#pragma pop
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
void fn_801A64F8(void *arg0, void *arg1, void *arg2) {
    u8 fn_8000CE68(s32);
    u64 *fn_8001CB64(void *);
    void fn_800331D4(void *, s32);
    void fn_8003333C(void *, s32);
    void fn_800333DC(void *, s32);
    void fn_80033E70(void *);
    void fn_80033E90(void *, s32);
    void fn_80034068(void*, s32, s8);
    void fn_80034120(void *);
    void fn_800381EC(void *, s32);
    s8 fn_8003AF28(void *);
    s8 fn_8003B2D0(void *);
    u8 fn_80105BC0(void *, s32);
    void fn_801A55D4(void *, void *, void *, s32);
    void fn_801A601C(void *, void *, void *, s32);
    void *fn_801A7FF4(void *);
    void fn_801A8010(void *);
    void fn_801A895C(void *, void *);
    u8 fn_801A8A28(void *);
    extern u8 lbl_802EFDB8[];
    extern u16 lbl_80330EAC[];

    s32 i;
    s32 add;
    s32 lv;
    s32 idx;
    s32 lim;
    s32 hp;
    s32 deal;
    s32 tmp;
    s32 cur;
    s32 v2ac;
    s16 v2aa;
    s16 lim2;
    s16 cap;
    u8 kind;
    u8 ok;
    u8 *tbl;
    u8 *tbl2;
    u8 *g;
    u8 *p;
    s32 rate;

    *(u8 *)((u8 *)arg1 + 0x2CB) = 0;
    if (*(u32 *)fn_801A7FF4(arg1) != 0
        && ((*(u16 *)((u8 *)arg1 + 0x1A4) >> 7) & 7) == 0
        && (*(u8 *)((u8 *)arg1 + 0x1A5) & 7) == 0
        && fn_80105BC0((u8 *)arg1 + 0x1BC, 0x60) == 0) {
        lim = 1;
        if ((*fn_8001CB64(fn_801A7FF4(arg1)) & 0x20ULL) != 0) {
            lim = 2;
        }
        add = 0;
        lv = 0;
        if (*(u32 *)fn_801A7FF4(arg1) != 0) {
            lv = ((u8 *)fn_801A7FF4(arg1))[4];
        }
        tbl = lbl_802EFDB8;
        g = (u8 *)lbl_80330EAC;
        for (i = 0; i < lim; i++) {
            idx = i + add;
            p = tbl + ((tbl[0x60] + idx) << 1);
            if ((*(u16 *)(p + 0x20) & 1) != 0
                || (fn_80105BC0((u8 *)arg1 + 0x1BC, 0x31) != 0
                    && ((rate = (s32)fn_8003AF28(arg1) / 2), ((*(u32 *)(g + 0xCAC) & 0x4000) ? (u8)0 : fn_8000CE68(rate))) != 0
                    && lv >= idx + 5)) {
                fn_8003333C(lbl_802EFDB8, idx);
                add += 4;
            }
        }
        if (add > 0) {
            lim += add;
        } else {
            tbl2 = lbl_802EFDB8;
            for (i = 0; i < lim; i++) {
                idx = i + add;
                p = tbl2 + ((tbl[0x60] + idx) << 1);
                if ((*(u16 *)(p + 0x20) & 0x4000) != 0
                    || (fn_80105BC0((u8 *)arg1 + 0x1BC, 0x4C) != 0
                        && ((rate = fn_8003AF28(arg1)), ((*(u32 *)(g + 0xCAC) & 0x4000) ? (u8)0 : fn_8000CE68(rate))) != 0
                        && lv >= idx + 2)) {
                    fn_800333DC(lbl_802EFDB8, idx);
                    add += 1;
                }
            }
            if (add > 0) {
                lim += add;
            } else {
                p = lbl_802EFDB8 + (tbl[0x60] << 1);
                if ((*(u16 *)(p + 0x20) & 8) != 0
                    || (fn_80105BC0((u8 *)arg1 + 0x1BC, 0x32) != 0
                        && ((rate = fn_8003AF28(arg1)), ((*(u32 *)(g + 0xCAC) & 0x4000) ? (u8)0 : fn_8000CE68(rate))) != 0
                        && lv >= lim * 2)) {
                    fn_800331D4(lbl_802EFDB8, lim);
                    lim *= 2;
                }
            }
        }
        fn_801A895C(arg1, fn_801A7FF4(arg1));
        *(u8 *)((u8 *)arg1 + 0x2CC) = 0;
        *(s16 *)((u8 *)arg1 + 0x2CE) = 0;
        for (i = 0; i < lim; i++) {
            fn_801A601C(arg0, arg1, arg2, 0);
            if (fn_80105BC0((u8 *)arg1 + 0x1BC, 0x2B) != 0) {
                hp = (s8)*(u8 *)((u8 *)arg1 + 0x1A8);
                if (hp <= (s32)fn_8003B2D0(arg1) / 2) {
                    *(s16 *)((u8 *)arg1 + 0x2A8) = (s16)(*(s16 *)((u8 *)arg1 + 0x2A8) + 0x32);
                    if (*(s16 *)((u8 *)arg1 + 0x2A8) > 0x64) {
                        *(s16 *)((u8 *)arg1 + 0x2A8) = 0x64;
                    }
                }
            }
            *(s16 *)((u8 *)arg1 + 0x2AA) =
                (s16)(*(s16 *)((u8 *)arg1 + 0x298) - *(s16 *)((u8 *)arg2 + 0x29A));
            if (*(s16 *)((u8 *)arg1 + 0x2AA) < 0) {
                *(s16 *)((u8 *)arg1 + 0x2AA) = 0;
            }
            *(s16 *)((u8 *)arg1 + 0x2AC) = 0;
            *(u8 *)((u8 *)arg1 + 0x295) = fn_801A8A28(arg1);
            kind = *(u8 *)((u8 *)arg1 + 0x295);
            switch (kind) {
            case 0x52:
                *(s16 *)((u8 *)arg1 + 0x2AA) = 0;
                break;
            case 0x51:
                *(s16 *)((u8 *)arg1 + 0x2AA) = (s16)(*(s16 *)((u8 *)arg1 + 0x2AA) * 3);
                break;
            }
            fn_80033E90((u8 *)arg0 + 0x8A0, 0x56);
            fn_801A55D4(arg0, arg1, arg2, i);
            fn_80033E70((u8 *)arg0 + 0x8A0);
            fn_80033E90((u8 *)arg0 + 0x8A0, 0x57);
            v2aa = *(s16 *)((u8 *)arg1 + 0x2AA);
            v2ac = *(s16 *)((u8 *)arg1 + 0x2AC);
            kind = *(u8 *)((u8 *)arg1 + 0x295);
            if (v2aa == -0x8000) {
                v2aa = (s16)(*(s16 *)((u8 *)arg1 + 0x298) - *(s16 *)((u8 *)arg2 + 0x29A));
                if (v2aa < 0) {
                    v2aa = 0;
                }
            }
            if (v2aa != 0) {
                *(u8 *)((u8 *)arg1 + 0x2D6) = 1;
            }
            hp = (s8)*(u8 *)((u8 *)arg2 + 0x1A8);
            deal = hp - v2aa;
            if (deal < 0) {
                deal = 0;
            }
            lim2 = (s16)(hp - deal);
            fn_800381EC(arg2, deal);
            tmp = v2ac + (s8)*(u8 *)((u8 *)arg1 + 0x1A8);
            if (tmp > fn_8003B2D0(arg1)) {
                tmp = fn_8003B2D0(arg1);
            }
            cap = (s16)(tmp - (s8)*(u8 *)((u8 *)arg1 + 0x1A8));
            if (cap > lim2) {
                cap = lim2;
            }
            if (cap != 0) {
                fn_80034068((u8 *)arg0 + 0x8A0, 0x5F, (s8)cap);
            }
            fn_800381EC(arg1, tmp);
            fn_80034068((u8 *)arg0 + 0x8A0, 0x66, (s8)-lim2);
            fn_80034068((u8 *)arg0 + 0x8A0, kind, 0);
            fn_801A8010(arg1);
            fn_80033E70((u8 *)arg0 + 0x8A0);
            fn_80034120(lbl_802EFDB8);
            if ((s8)*(u8 *)((u8 *)arg0 + 0x1A8) == 0) {
                ok = 1;
            } else if ((s8)*(u8 *)((u8 *)arg0 + 0x488) == 0) {
                ok = 1;
            } else {
                ok = 0;
            }
            if (ok != 0) {
                return;
            }
            if (*(u32 *)fn_801A7FF4(arg1) == 0) {
                break;
            }
        }
        if (*(u8 *)((u8 *)arg1 + 0x2CC) != 0
            && *(s16 *)((u8 *)arg1 + 0x2CE) >= 2
            && *(u32 *)fn_801A7FF4(arg2) != 0) {
            tmp = *(s16 *)((u8 *)arg1 + 0x2CE);
            *(s16 *)((u8 *)arg1 + 0x2CE) = (s16)(tmp / 2);
            if (*(s16 *)((u8 *)arg1 + 0x2CE) > 0x7F) {
                *(s16 *)((u8 *)arg1 + 0x2CE) = 0x7F;
            }
            fn_80034068((u8 *)arg0 + 0x8A0, 0x24, 0);
            fn_801A601C(arg0, arg1, arg2, 0);
            fn_80033E90((u8 *)arg0 + 0x8A0, 0x56);
            fn_80034068((u8 *)arg0 + 0x8A0, 0x49, 0);
            fn_80033E70((u8 *)arg0 + 0x8A0);
            *(u8 *)((u8 *)arg0 + 0xCA4) ^= 1;
            fn_80033E90((u8 *)arg0 + 0x8A0, 0x57);
            v2aa = *(s16 *)((u8 *)arg1 + 0x2CE);
            if (v2aa == -0x8000) {
                v2aa = (s16)(*(s16 *)((u8 *)arg2 + 0x298) - *(s16 *)((u8 *)arg1 + 0x29A));
                if (v2aa < 0) {
                    v2aa = 0;
                }
            }
            if (v2aa != 0) {
                *(u8 *)((u8 *)arg2 + 0x2D6) = 1;
            }
            hp = (s8)*(u8 *)((u8 *)arg1 + 0x1A8);
            deal = hp - v2aa;
            if (deal < 0) {
                deal = 0;
            }
            lim2 = (s16)(hp - deal);
            fn_800381EC(arg1, deal);
            cur = *(s8 *)((u8 *)arg2 + 0x1A8);
            if (cur > fn_8003B2D0(arg2)) {
                cur = fn_8003B2D0(arg2);
            }
            cap = (s16)(cur - (s8)*(u8 *)((u8 *)arg2 + 0x1A8));
            if (cap > lim2) {
                cap = lim2;
            }
            if (cap != 0) {
                fn_80034068((u8 *)arg0 + 0x8A0, 0x5F, (s8)cap);
            }
            fn_800381EC(arg2, cur);
            fn_80034068((u8 *)arg0 + 0x8A0, 0x66, (s8)-lim2);
            fn_80034068((u8 *)arg0 + 0x8A0, 0x50, 0);
            fn_80033E70((u8 *)arg0 + 0x8A0);
        }
    } else {
        fn_80034068((u8 *)arg0 + 0x8A0, 0x53, 0);
    }
}
#pragma optimization_level reset
#pragma use_lmw_stmw reset
void fn_801A6C18(s32 battle, u8 skillId, u8 skillParam);


void fn_801A6F34(u8 *arg0, void *arg1);
#pragma opt_strength_reduction off
void fn_801A6FB4(void *arg0, void *arg1, void *arg2);


void fn_801A7218(void *arg0, void *arg1, s32 arg2);


void fn_801A73E4(void *arg0, void *arg1, void *arg2);
#pragma opt_strength_reduction off
void fn_801A7528(void *arg0, void *arg1);


void fn_801A75DC(void *arg0, void *arg1, s32 arg2);
#pragma push
#pragma opt_lifetimes off
void fn_801A7794(s32 arg0, void *arg1, void *arg2);
#pragma push
#pragma opt_common_subs off
void fn_801A7A68(s32 arg0, void *arg1, void *arg2);
#pragma pop
void fn_801A7CDC(void *arg0);
#include "global.h"
extern u16 lbl_802EF4E0;
#include "common.h"

extern u16 lbl_802EF4E0;
#include "global.h"

extern u16 lbl_802EF4E0;
