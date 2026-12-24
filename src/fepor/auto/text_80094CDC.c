// Segment 0x80094cdc-0x80095070 of fepor unit text_80092438 (tools/carve.py).
/* Functions from 0x8007C5E4 to 0x8009F0BC, found by decomp-toolkit. */
#include "common.h"
#include "global.h"
extern void* lbl_803674E8;
extern f32 lbl_803696C8;

extern s32 lbl_803682F0;
extern void *lbl_8026CC58;
extern void *lbl_80289998;
extern f32 lbl_80369690;
extern f32 lbl_803696A8;
extern f32 lbl_803696AC;

extern void* lbl_80367488;
extern s32 lbl_803693C0;
extern s32 lbl_803693C4;
extern f64 lbl_803693C8;
extern f32 lbl_803693D4;
extern f32 lbl_803693D8;
extern f32 lbl_803693E4;

extern u8 lbl_80330708[1400];

extern u16 *lbl_803674E0;

#pragma inline

extern f32 lbl_8036A118;
extern f32 lbl_8036A120;
extern f32 lbl_8036A130;
extern f32 lbl_8036A154;

extern f32 lbl_80369768;
extern u16 lbl_80289A60[];

extern u8 lbl_80289B00[16];

extern void* fn_800980D4(s32 arg0);
extern void fn_8017E394(void* arg0, void* arg1, void* arg2, s32 arg3);

/* record returned by fn_80037BD0; bit 6 of byte 5 is set/cleared by fn_800946F0 */
typedef struct {
    u32 unk0;
    u8 unk4;
    u8 unk5_bit7:1;
    u8 unk5_bit6:1;
    u8 unk5:6;
} Unk80037BD0;

extern u8 lbl_80289EB8[16];
extern u8 lbl_8026CFE8[72];

extern f32 lbl_803697E0;
extern f32 lbl_803697E4;

#pragma scheduling reset

/* If status 0x24-0x28 is set and the matching wpnExp slot is 0, set that slot to 1. */
void fn_80092438(void *unit);
#pragma use_lmw_stmw on
s32 fn_80092528(void *arg0, s32 arg1);

s32 fn_800927EC(void *arg0, void *arg1);
#pragma optimization_level 3
u8 fn_80092ADC(void *arg0, s32 arg1);
#pragma optimization_level reset
u8 fn_80092C50(void *arg0, u8 arg1, u8 arg2);


s32 fn_80092DC4(void *arg0, u16 *arg1);
#pragma opt_peephole off
u8 fn_80092F38(void *arg0);
#pragma opt_peephole reset
u8 fn_80092F9C(void *arg0);


s32 fn_80093010(void *arg0, void *arg1);
// hoisted
#pragma cplusplus off
extern void *fn_80037BD0(void *, s32);
#pragma cplusplus reset
#pragma optimization_level 3
s32 fn_80093088(void *arg0);
#pragma optimization_level reset
void fn_80093154(s32 arg0, s32 arg1, s32 arg2);


void fn_800931B0(s32 arg0, u8 arg1, s32 arg2);


void fn_800931E4(s32 arg0, u8 arg1, s32 arg2);


s32 fn_80093218(void *arg0, void *arg1);


u8 fn_8009326C(void *arg0, void *arg1);
#pragma optimization_level 2
s32 fn_8009339C(void *arg0,void *arg1);
#pragma optimization_level reset
u8 fn_800934CC(void *arg0, void *arg1);

  
u8 fn_80093708(void *arg0, void *arg1);


u8 fn_800939FC(void *arg0, void *arg1);


u8 fn_80093DA8(void *arg0, void *arg1);


u8 fn_800940B0(void *arg0, void *arg1);


/* True if unit may equip itemData: flag 0x200 needs status 9; else allow when +0x1A5 high nibble is 0, deny on flags 2/4, else allow. */
s32 fn_80094614(void *unit, void *itemData);


void fn_800946F0(s32 arg0);


s32 fn_80094768(void *arg0);


void fn_800947E0(s32 arg0);
#pragma cplusplus on
#pragma cplusplus reset


void fn_800949A4(void *arg0, s8 arg1);


s32 fn_80094A08(s32 arg0);


s32 fn_80094A54(s32 arg0, s32 arg1);


s32 fn_80094ABC(void *arg0, void **arg1);


s32 fn_80094C10(s32 unit, void *item);
typedef struct ItemSlot_4CDC { void *item; u8 pad4; u8 used : 1; u8 rest : 7; u8 pad6[2]; } ItemSlot_4CDC;
typedef struct UnitSk_4CDC { u8 pad0[0x1A5]; u8 status; u8 pad1A6[0x16]; u8 skills[4]; } UnitSk_4CDC;

/* Same test as fn_80094614. */
static inline u8 UnitFlags_4CDC(void *unit, u64 flags) {
    u8 fn_80105BC0(void *, s32);
    if (flags & 0x200) {
        if (fn_80105BC0(((UnitSk_4CDC *)unit)->skills, 9)) return 1;
        return 0;
    }
    if (((((UnitSk_4CDC *)unit)->status >> 4) & 7) == 0) return 1;
    if (flags & 2) return 0;
    if (flags & 4) return 0;
    if (flags & 0x40) return 1;
    return 1;
}

static inline u8 Use_4CDC(void *unit, void *item, u64 flags, u64 mask) {
    u8 fn_800940B0(void *, void *);
    if (!(flags & mask)) return 0;
    if (!fn_800940B0(unit, item)) return 0;
    return 1;
}
static inline u8 UseMask_4CDC(void *unit, void *item, u64 mask) {
    u8 fn_800940B0(void *, void *);
    if (!(*(u64 *)((u8 *)item + 0x38) & mask)) return 0;
    if (!UnitFlags_4CDC(unit, *(u64 *)((u8 *)item + 0x38))) return 0;
    if (!fn_800940B0(unit, item)) return 0;
    return 1;
}

#pragma push
#pragma use_lmw_stmw off
#pragma optimization_level 4
#pragma opt_loop_invariants off
/* fn_800951D0, inlined below. */
/* The ternary keeps the 0/1 value as a real result (neg/or/srwi). */
static inline s32 HasItem_4CDC(void *item) {
    return item ? 1 : 0;
}
static inline void *EquipWeapon(void *arg0, s32 arg1) {
    void **fn_80037BBC(void *, s32);
    void *fn_8009542C(void *, s32);
    u8 fn_80105BC0(void *, s32);
    s32 i;
    void *obj;
    void **slot;
    s32 j;

    if (fn_80105BC0((u8 *)arg0 + 0x1BC, 8) != 0) {
        return fn_80037BBC(arg0, 0);
    }
    for (i = 0; i < 4; i++) {
        ((ItemSlot_4CDC *)fn_80037BBC(arg0, i))->used = 0;
    }
    if (arg1 >= 0) {
        slot = fn_80037BBC(arg0, arg1);
        if (!Use_4CDC(arg0, *slot, *(u64 *)((u8 *)*slot + 0x38), 1)) {
            return NULL;
        }
    } else {
        for (j = 0; j < 4; j++) {
            slot = fn_80037BBC(arg0, j);
            obj = *slot;
            if (HasItem_4CDC(obj) == 0) {
                break;
            }
            if (UseMask_4CDC(arg0, obj, 1)) {
                goto equip;
            }
        }
        return NULL;
    }
equip:
    ((ItemSlot_4CDC *)slot)->used = 1;
    return fn_8009542C(arg0, -1);
}
typedef struct UnitItems_4CDC { u8 pad[0x1EC]; ItemSlot_4CDC staffs[4]; } UnitItems_4CDC;
static inline u8 Staff_4CDC(void *unit, void *item) {
    u8 fn_800940B0(void *, void *);
    if (*(u64 *)((u8 *)item + 0x38) & 0x10) return fn_800940B0(unit, item);
    return 0;
}
/* fn_80095070, inlined below. */
static inline void *EquipStaff(void *arg0, s32 arg1) {
    void *obj;
    ItemSlot_4CDC *slot;
    int i;
    u8 *p;

    ((UnitItems_4CDC *)arg0)->staffs[0].used = 0;
    ((UnitItems_4CDC *)arg0)->staffs[1].used = 0;
    ((UnitItems_4CDC *)arg0)->staffs[2].used = 0;
    ((UnitItems_4CDC *)arg0)->staffs[3].used = 0;
    if (arg1 >= 0) {
        slot = &((UnitItems_4CDC *)arg0)->staffs[arg1];
        if (Staff_4CDC(arg0, slot->item)) {
            slot->used = 1;
            return slot;
        }
        return NULL;
    } else {
        ItemSlot_4CDC *slot;
        for (i = 0, p = arg0; i < 4; i++, p += 8) {
            slot = (ItemSlot_4CDC *)(p + 0x1EC);
            obj = slot->item;
            if (HasItem_4CDC(obj) == 0) {
                break;
            }
            if (Staff_4CDC(arg0, obj)) {
                slot->used = 1;
                return slot;
            }
        }
        return NULL;
    }
}

void *fn_80094CDC(void *arg0, s32 arg1) {
    if (arg1 < 4) {
        return EquipWeapon(arg0, arg1);
    } else {
        return EquipStaff(arg0, arg1 - 4);
    }
}
#pragma pop
#pragma use_lmw_stmw off
#pragma optimization_level 2
void *fn_80095070(void *arg0, s32 arg1);
#pragma optimization_level 2
void *fn_800951D0(void *arg0, s32 arg1);
#pragma use_lmw_stmw on
void *fn_8009542C(void *unit, s8 slot);
#pragma use_lmw_stmw reset
