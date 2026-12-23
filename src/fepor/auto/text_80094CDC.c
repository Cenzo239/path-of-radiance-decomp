// Segment 0x80094cdc-0x80095070 of fepor unit text_80092438 (tools/carve.py).
/* Functions from 0x8007C5E4 to 0x8009F0BC, found by decomp-toolkit. */
#include "common.h"
static inline u8 Item_CheckUnitFlags(void *unit, u64 flags) {
    u8 fn_80105BC0(void *, s32);
    if (flags & 0x200) {
        if (fn_80105BC0(((struct UnitSk_4CDC { u8 pad[0x1BC]; u8 skills[4]; } *)unit)->skills, 9)) return 1;
        return 0;
    }
    if (((*((u8 *)unit + 0x1A5) >> 4) & 7) == 0) return 1;
    if (flags & 2) return 0;
    if (flags & 4) return 0;
    if (flags & 0x40) return 1;
    return 1;
}

static inline u8 Item_CheckUse(void *unit, void *item, u64 flags, u64 mask) {
    u8 fn_800940B0(void *, void *);
    if (!(flags & mask)) return 0;
    if (!fn_800940B0(unit, item)) return 0;
    return 1;
}
static inline u8 Item_CheckUseMask(void *unit, void *item, u64 flags, u64 mask) {
    u8 fn_800940B0(void *, void *);
    if (!(flags & mask)) return 0;
    if (!Item_CheckUnitFlags(unit, flags)) return 0;
    if (!fn_800940B0(unit, item)) return 0;
    return 1;
}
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
static inline u8 Item_CheckStaff(void *unit, void *item) {
    u8 fn_800940B0(void *, void *);
    if (*(u64 *)((u8 *)item + 0x38) & 0x10) return fn_800940B0(unit, item);
    return 0;
}
#pragma use_lmw_stmw off
#pragma optimization_level 2
#pragma opt_common_subs off
void *fn_80094CDC(void *arg0, s32 arg1) {
    void **fn_80037BBC(void *, s32);
    u8 fn_800940B0(void *, void *);
    void *fn_8009542C(void *, s32);
    u8 fn_80105BC0(void *, s32);
    void *obj;
    void **slot;
    s32 i;
    s32 cnt;
    void *entry;
    u8 *base;
    void *it;
    void *it2;
    void *it3;
    u8 result;

    if (arg1 < 4) {
        if (fn_80105BC0((u8 *)arg0 + 0x1BC, 8) != 0) {
            return fn_80037BBC(arg0, 0);
        }
        i = 0;
        do {
            ((ItemSlot_4CDC *)fn_80037BBC(arg0, i))->used = 0;
            i += 1;
        } while (i < 4);
        if (arg1 >= 0) {
            slot = fn_80037BBC(arg0, arg1);
            it = *slot;
            if (Item_CheckUse(arg0, it, *(u64 *)((u8 *)it + 0x38), 1) == 0) {
                return NULL;
            }
        } else {
            arg1 = 0;
            do {
                slot = fn_80037BBC(arg0, arg1);
                obj = *slot;
                if (((u32)(-(s32)obj | (s32)obj) >> 31) == 0) {
                    break;
                }
                result = Item_CheckUseMask(arg0, obj, *(u64 *)((u8 *)obj + 0x38), 1);
                if (result != 0) {
                    goto found;
                }
                arg1++;
            } while (arg1 < 4);
            return NULL;
        }
    found:
        ((ItemSlot_4CDC *)slot)->used = 1;
        return fn_8009542C(arg0, -1);
    }

    cnt = 0;
    ((ItemSlot_4CDC *)((u8 *)arg0 + 0x1EC))[0].used = 0;
    ((ItemSlot_4CDC *)((u8 *)arg0 + 0x1EC))[1].used = 0;
    ((ItemSlot_4CDC *)((u8 *)arg0 + 0x1EC))[2].used = 0;
    ((ItemSlot_4CDC *)((u8 *)arg0 + 0x1EC))[3].used = 0;
    if (arg1 - 4 >= 0) {
        arg1 = ((arg1 - 4) << 3) + 0x1EC;
        entry = (u8 *)arg0 + arg1;
        it2 = *(void **)entry;
        if (Item_CheckStaff(arg0, it2)) {
            ((ItemSlot_4CDC *)entry)->used = 1;
        } else {
            entry = NULL;
        }
        goto done;
    }
    base = arg0;
    do {
        it3 = *(void **)(base + 0x1EC);
        entry = base + 0x1EC;
        if (((u32)(-(s32)it3 | (s32)it3) >> 31) == 0) {
            break;
        }
        if (Item_CheckStaff(arg0, it3)) {
            ((ItemSlot_4CDC *)entry)->used = 1;
            goto done;
        }
        cnt++;
        base += 8;
    } while (cnt < 4);
    entry = NULL;
done:
    return entry;
}
#pragma opt_common_subs reset
#pragma optimization_level reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw off
#pragma optimization_level 2
void *fn_80095070(void *arg0, s32 arg1);
#pragma optimization_level 2
void *fn_800951D0(void *arg0, s32 arg1);
#pragma use_lmw_stmw on
void *fn_8009542C(void *unit, s8 slot);
#pragma use_lmw_stmw reset
