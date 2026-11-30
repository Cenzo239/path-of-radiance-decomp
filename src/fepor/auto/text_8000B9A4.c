// Cut from fepor-decomp unit auto__text_8000AA60.c (tools/cut_fepor.py).
/* Functions from 0x80006264 to 0x80011968, found by decomp-toolkit. */
#include "common.h"
#include "process.h"

static inline u8 *Process_FindCodeInPool(u32 value, u8 *p)
{
 s32 i;
 for(i=0;i<256;i++,p+=0x70) if(*(u32 *)p==value) return p;
 return 0;
}


static inline u32 Process_CompareName(const s8 *a, const s8 *b)
{
    while (*a | *b) {
        if (*a != *b) return *a - *b;
        a++;
        b++;
    }
    return 0;
}

static inline s32 GetKey_8000B39C(u32 *base)
{
    return (u8)(*base >> 16);
}

static inline s32 DecCounter_8000B39C(s32 counter)
{
    return counter - 1;
}

static inline u32 Process_CompareNameExt(const u8 *a, const u8 *b)
{
    s32 c2;
    s32 c1;
    u32 raw2;
    u32 raw1;
    goto ld;
cmp:
    if ((s8)raw1 != (s8)raw2)
        return (u32)(c1 - c2);
    a++;
    b++;
ld:
    raw1 = *a;
    raw2 = *b;
    c1 = (s8)raw1;
    c2 = (s8)raw2;
    if ((c1 | c2) != 0)
        goto cmp;
    return 0;
}

static inline void *Process_FindName(const s8 *source)
{
    extern u8 lbl_802A66D8[];
    u8 *entry = lbl_802A66D8;
    s32 i;
    for (i = 0; i < 256; i++, entry += 0x70) {
        if (*(u32 *)entry != 0 && Process_CompareName(*(s8 **)(entry + 0x14), source) == 0) return entry;
    }
    return 0;
}

typedef struct {
    void *unk0;
    void *unk4;
    s32 unk8;
} Struct_8000B090;

extern s32 lbl_802AEE20[5]; // array of 5 pointers
extern f64 lbl_80368C28;    // global float constant
extern u16 jumptable_80283AE8[];

#pragma optimization_level 2

#pragma optimization_level reset

#pragma opt_unroll off

#pragma global_optimizer reset

#pragma global_optimizer on
#pragma opt_strength_reduction on

#pragma optimization_level 4
#pragma scheduling on

#pragma scheduling reset
#pragma optimization_level reset

#pragma optimization_level 3

#pragma optimization_level reset

#pragma opt_unroll reset

#pragma global_optimizer off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma global_optimizer reset
extern f64 lbl_80368C28;

#pragma global_optimizer off
#pragma scheduling off

#pragma scheduling reset
#pragma global_optimizer reset

#pragma use_lmw_stmw on
#pragma global_optimizer off

#pragma global_optimizer on

#pragma use_lmw_stmw on

extern u16 lbl_80367140;

/* Build XY(Z) translate and optional uniform scale into lbl_80367140's matrix; store z and clear flag 0x800. */

#pragma peephole off

#pragma peephole on

#pragma optimization_level 3

#pragma optimization_level reset

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma global_optimizer off

#pragma global_optimizer reset
void *MemAlloc(s32, void *, s32);

#pragma peephole on

#pragma peephole reset

s32 fn_8000AA60(void *arg0);
#pragma push
#pragma global_optimizer off
#pragma scheduling off
s32 fn_8000AB90(void *arg0);
#pragma pop
s32 fn_8000ACA0(void *arg0);


s32 fn_8000ACD8(void);
#pragma global_optimizer off
#pragma opt_strength_reduction off
#pragma opt_common_subs off
s32 fn_8000ACE0(void *arg0);
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma global_optimizer reset
s32 fn_8000ADA0(void *arg0);
#pragma global_optimizer off
s32 fn_8000ADE4(void *arg0);
#pragma global_optimizer on
s32 fn_8000AEB4(void *arg0);


s32 fn_8000AF04(void *arg0);


s32 fn_8000AF4C(void *arg0);


s32 fn_8000AF94(void *arg0);


s32 fn_8000AFB4(void *arg0);


void fn_8000AFD4(void *arg0);


void fn_8000B018(void *arg0);


void fn_8000B050(void *arg0);


void fn_8000B090(void *arg0);


s32 fn_8000B0D0(void *arg0);


s32 fn_8000B128(void *arg0);


int fn_8000B180(void *arg0);


void fn_8000B1C0(void *arg0);


s32 fn_8000B1F4(void *arg0);


s32 fn_8000B29C(void *arg0);


s32 fn_8000B344(void *arg0);


s32 fn_8000B37C(void *arg0);
#pragma global_optimizer off
s32 fn_8000B39C(void *arg0);
#pragma global_optimizer on
s32 fn_8000B418(void *arg0);


s32 fn_8000B474(void *arg0);


s32 fn_8000B494(void *arg0);


void fn_8000B4D0(void);


s32 fn_8000B4D4(void *arg0);


s32 fn_8000B4E8(void *arg0);


s32 fn_8000B660(void *arg0);


s32 fn_8000B76C(void *arg0);


s32 fn_8000B78C(void *arg0);


s32 fn_8000B7AC(void *arg0);


s32 fn_8000B7CC(void *arg0);


s32 fn_8000B7EC(void *arg0);


s32 fn_8000B80C(void *arg0);


s32 fn_8000B82C(void *);


extern void *(*lbl_80366DA0)(s32);
extern f32 lbl_80368B94, lbl_80368BB8, lbl_80368B98;
extern u32 lbl_802ADAFC[9];
void fn_8000B850(void *arg0);


void *fn_8000B908(u8 arg0);


u8 fn_8000B920(void *arg0);


void fn_8000B950(void *arg0, void (*arg1)(void *));
#pragma inline_depth(3)
void fn_8000B9A4(void *arg0, void (*arg1)(void *)) {
    if (*(void **)((u8 *)arg0 + 0x24) != NULL) {
        fn_8000B9A4(*(void **)((u8 *)arg0 + 0x24), arg1);
    }
    arg1(arg0);
    if (*(void **)((u8 *)arg0 + 0x1C) != NULL) {
        fn_8000B9A4(*(void **)((u8 *)arg0 + 0x1C), arg1);
    }
}
#pragma inline_depth(0)
void *fn_8000BCA4(u8 *arg0) {
    extern u8 lbl_802A66D8[];
    s32 c2;
    s32 c1;
    u32 raw2;
    u32 raw1;
    u32 diff;
    s32 i;
    u8 *entry;
    s32 n;
    u8 *b;
    u8 *a;

    entry = lbl_802A66D8;
    n = 0;
    for (i = 0; i < 0x80; i++) {
        if (*(u32 *)entry != 0) {
            a = *(u8 **)(entry + 0x14);
            b = arg0;
            goto cmp1_ld;
        cmp1:
            if ((s8)raw1 != (s8)raw2) {
                diff = (u32)(c1 - c2);
                goto cmp1_done;
            }
            a += 1;
            b += 1;
        cmp1_ld:
            raw1 = *a;
            raw2 = *b;
            c1 = (s8)raw1;
            c2 = (s8)raw2;
            if ((c1 | c2) != 0) {
                goto cmp1;
            }
            diff = 0;
        cmp1_done:
            if (diff == 0) {
                n = n + 0;
                return entry;
            }
        }
        if (*(u32 *)(entry += 0x70) != 0) {
            b = arg0;
            a = *(u8 **)(entry + 0x14);
            goto cmp2_ld;
        cmp2:
            if ((s8)raw1 != (s8)raw2) {
                diff = (u32)(c1 - c2);
                goto cmp2_done;
            }
            a += 1;
            b += 1;
        cmp2_ld:
            raw1 = *a;
            raw2 = *b;
            c1 = (s8)raw1;
            c2 = (s8)raw2;
            if ((c1 | c2) != 0) {
                goto cmp2;
            }
            diff = 0;
        cmp2_done:
            if (diff == 0) {
                n = n + 0;
                return entry;
            }
        }
        n += 1;
        entry += 0x70;
    }
    return 0;
}

#pragma optimization_level 4
void fn_8000BD98(u8 *arg0) {
    void fn_8000C60C(void *);
    extern u8 lbl_802A66D8[];
    u8 *var_r31;
    s32 var_r30;
    u8 *var_r29;
    u8 *a;
    u8 *b;

    var_r31 = lbl_802A66D8;
    var_r30 = 0;
    var_r29 = arg0;
    do {
        if (*(u32 *)var_r31 != 0) {
            s32 d;
            s32 c1;
            s32 c2;
            a = *(u8 **)(var_r31 + 0x14);
            b = var_r29;
            goto load;
        compare:
            if ((s8)c1 != (s8)c2) {
                d = (s8)c1 - (s8)c2;
                goto check;
            }
            a += 1;
            b += 1;
        load:
            c1 = *a;
            c2 = *b;
            if (((s8)c1 | (s8)c2) != 0) {
                goto compare;
            }
            d = 0;
        check:
            if ((u32)d == 0) {
                fn_8000C60C(var_r31);
            }
        }
        var_r30 += 1;
        var_r31 += 0x70;
    } while (var_r30 < 0x100);
}

#pragma global_optimizer off
void fn_8000BE54(u32 arg0) {
 extern u8 lbl_802A66D8[]; u8 *p=lbl_802A66D8; s32 i,j;
 for(i=0;i<32;i++){for(j=0;j<8;j++){if(*(u32*)p==arg0)*(u32*)(p+0x10)=0;p+=0x70;}}
}
#pragma global_optimizer reset
void fn_8000BF00(u32 arg0);


void fn_8000BF6C(u32 arg0, void (*arg1)(void *));


void fn_8000BFEC(void (*arg0)(void *));


void fn_8000C060(void *arg0, s32 arg1);


void fn_8000C068(void *arg0, s32 arg1);


void fn_8000C070(void *arg0, u32 arg1);


/* Find the first process whose code pointer matches `code`. */
Process *fn_8000C0C0(u32 code);


void fn_8000C188(void *arg0);


void fn_8000C194(s32 arg0);


void fn_8000B850(void *);
void fn_8000C188(void *);
/* Recursively tick a process subtree: run scripts/funcs with timers, then post callbacks and children. */
void fn_8000C1CC(void *arg0);


s32 fn_8000C510(void);


void fn_8000C52C(s32 arg0);


void *fn_8000C540(void);


void fn_8000C5B8(void *arg0);


void fn_8000C5E0(void *arg0);


int fn_8000C60C(void *arg0);


/* Recursively destroy a process tree (next and child), run destructors, and return nodes to the freelist. */
void fn_8000C6AC(Process *proc);


void fn_8000CA64(u32 unused, u32 arg1);


void *fn_8000CAA0(void *arg0, s32 arg1, void *arg2);


void *fn_8000CAF0(u32 *code, s32 parent);


extern void *fn_8000A738(void *, s32);
extern void fn_8000B5F0(void *);
extern void fn_8000B70C(void *);
void fn_8000CC88(void);


u32 fn_8000CD60(void);


void fn_8000CD80(s32 arg0);


s32 fn_8000CD88(s32 arg0);
#pragma global_optimizer off
s32 fn_8000CE68(s32 arg0);
#pragma global_optimizer off
