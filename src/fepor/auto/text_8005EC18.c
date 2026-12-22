// Segment 0x8005ec18-0x8005f378 of fepor unit text_8005EB5C (tools/carve.py).
/* Functions from 0x8005AE20 to 0x80072408, found by decomp-toolkit. */
#include "common.h"
#include "global.h"
#pragma cplusplus on
struct UiSelectionHandler {
virtual void v0() = 0;
virtual void v1() = 0;
virtual void v2() = 0;
virtual void v3() = 0;
virtual void v4() = 0;
virtual void v5() = 0;
virtual void v6() = 0;
virtual void v7() = 0;
virtual void v8() = 0;
virtual void v9() = 0;
virtual void v10() = 0;
virtual void v11() = 0;
virtual void v12() = 0;
virtual void v13() = 0;
virtual void select(void *, void *) = 0;
virtual void deselect(void *, void *) = 0;
};
#pragma cplusplus reset

typedef struct MaterialColor { u8 r, g, b, a; } MaterialColor;
static inline u8 *GActor_FindAnimation(u8 *p) {
    while (p) {
        u8 *anim = *(u8 **)(p + 0x44);
        if (anim) return anim;
        p = *(u8 **)(p + 4);
    }
    return 0;
}

typedef struct {
    s32 at0[16];
    s32 at40[8];
    s32 at60[8];
    s32 at80[16];
} StagePool;

// Structure definition for the argument passed to fn_80063A14
typedef struct {
    void* unk0;
    void* unk4;
    void* unk8;
    void* unkC;
    void* unk10;
    void* unk14;
    void* unk18;
    void* unk1C;
    void* unk20;
    void* unk24;
    void* unk28;
    void* unk2C;
    void* unk30;
    s32 unk34;
} SomeStruct;

struct UnkStruct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
};

extern u16 lbl_80330708[1400];
extern f32 lbl_803692E0;
extern f32 lbl_80369300;
extern f32 lbl_8036930C;
extern f64 lbl_803692C0;
extern f32 lbl_803692B8;
extern u16 jumptable_80285D18[];
extern char lbl_8026B590[];
extern f32 lbl_803691E0;
extern f32 lbl_803691E4;
extern f32 lbl_803691E8;
extern u8 lbl_8026B658[];

static inline u8 *FindEntryByName(char *name) {
    extern u8 lbl_802F04E0[];
    s32 strcmp();
    u8 *e;
    char *start;
    u32 hash;
    s32 i;

    if (*name == '/') {
        name++;
    }
    start = name;
    hash = 0;
    while (*name != 0) {
        if (*name >= 'A' && *name <= 'Z') {
            *name += 0x20;
        }
        hash = *name++ + hash * 37;
    }
    for (i = 0, e = lbl_802F04E0; i < 0x400; i++, e += 0x7C) {
        if (hash == *(u32 *)(e + 0x2C) && strcmp(start, e) == 0) {
            return lbl_802F04E0 + i * 0x7C;
        }
    }
    return NULL;
}

static inline u32 FindUnk48(void *arg0) {
    while (arg0 != NULL) {
        u32 temp = M2C_FIELD(arg0, u32 *, 0x48);
        if (temp != 0U) {
            return temp;
        }
        arg0 = M2C_FIELD(arg0, void **, 4);
    }
    return 0U;
}

static inline u32 CalcUnk48Size(u32 found) {
    s16 t = M2C_FIELD(M2C_FIELD(found, void **, 0x48), s16 *, 0xA);
    return (((t * 12) + 31) & ~31) / 2 * 2;
}

static inline u32 AddUnk48Size(u32 base, void *node) {
    void *current = node;

    while (current != NULL) {
        u32 temp = M2C_FIELD(current, u32 *, 0x48);
        if (temp != 0U) {
            return base + CalcUnk48Size(temp);
        }
        current = M2C_FIELD(current, void **, 4);
    }
    return base + CalcUnk48Size(0);
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw off

#pragma global_optimizer off

static inline u32 HashString(u8 *s) {
    u32 hash;
    u8 b;
    hash = 0;
    while ((b = *s, (s8)b != 0)) {
        hash += b;
        s++;
        hash <<= 4;
    }
    return hash;
}

static inline u32 ColFromHash(u32 hash) {
    extern u32 lbl_802F03A8[0x4D];
    u32 *p;
    s32 i;
    s32 ctr;
    p = lbl_802F03A8;
    i = 0;
    for (ctr = 0x4D; ctr != 0; ctr--) {
        if (hash == *p) {
            switch (i) {
            case 9:
            case 0x21:
                return 0x1C;
            default:
                return (u8)i;
            }
        }
        p++;
        i++;
    }
    return 0;
}

#pragma use_lmw_stmw on

#pragma optimization_level reset
#pragma use_lmw_stmw off

#pragma optimization_level 4

#pragma optimization_level reset

extern void *lbl_803672F4;

/* Return whether the named file is ready: load-done (0x2000) or absent (0x8000). */

void fn_8005C8D8();

/* Forever drain the FileCache async work ring, sleeping when empty. */

/* After DVD load: optionally start ARAM DMA (flag 8), else expand buffer / spawn archive children and mark load-done. */

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
/* Return the byte size of the named file-cache entry, or 0 if absent. */

/* Return 1 if a file-cache entry with this name exists, else 0. */

#pragma no_register_save_helpers on
#pragma use_lmw_stmw on

/* Mark the named file-cache entry as relocated (flags |= 0x4000). */

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma global_optimizer off

#pragma global_optimizer on

#pragma global_optimizer on
void fn_8005D690(u8 *);
/* Look up a file-cache entry by path/name and release it. */

#pragma global_optimizer off

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma global_optimizer reset
/* Drop one ref on a file-cache entry; when the count hits zero, cancel loads, wait, and free it. */

#pragma use_lmw_stmw on
#pragma global_optimizer off

#pragma global_optimizer on

#pragma use_lmw_stmw on
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw reset

#pragma dont_inline reset

void fn_8005EB5C(u8 *dst, u8 *src);


void fn_8005EB80(s32 arg0, s32 arg1);


void fn_8005EBCC(s32 arg0, s32 arg1);
#pragma global_optimizer on
void fn_8005EC18(void *arg0, s32 arg1, s32 arg2);
/* Copy the matrices of model arg0 to model arg1. The bone count comes from the first node
   of arg0's chain (linked through +0x4) that has info at +0x40. (The draft never walked the
   chain, read an uninitialised pointer and ran fn_8006D378 also without +0x64 matrices.) */
u8 *fn_80060690(u8 *node)
{
  while (node != 0)
  {
    if (*((u8 **) (node + 0x40)) != 0)
    {
      return *((u8 **) (node + 0x40));
    }
    node = *((u8 **) (node + 4));
  }
  return 0;
}

void fn_8005F12C(u8 *src, u8 *dst)
{
  void PSMTXCopy(void *, void *);
  void fn_8006D378(void *);
  void fn_801505A8(void *, void *);
  typedef f32 M34[3][4];
  u8 *info;
  s32 i;
  if (src == 0) return;
  if (dst == 0) return;
  info = fn_80060690(src);
  for (i = 0; i < *(s32 *)(info + 8); i++) {
    PSMTXCopy((*(M34 **)(src + 0x60))[i], (*(M34 **)(dst + 0x60))[i]);
  }
  if (*(u32 *)(src + 0x64) != 0) {
    for (i = 0; i < *(s32 *)(info + 8); i++) {
      PSMTXCopy((*(M34 **)(src + 0x64))[i], (*(M34 **)(dst + 0x64))[i]);
    }
    fn_8006D378(dst);
  }
  PSMTXCopy(src + 0x10, dst + 0x10);
  if (*(u32 *)(src + 0x54) != 0) {
    fn_801505A8(src, dst);
  }
  *(f32 *)(dst + 0x58) = *(f32 *)(src + 0x58);
}

#pragma global_optimizer on
/* helpers of the chain, defined here too so that they inline (real units: text_8005F378.c, text_8005F780.c) */
void *fn_8005F410(void *arg0)
{
    for (;;) {
        void *n = M2C_FIELD(arg0, void **, 4);
        if (n && M2C_FIELD(n, u32 *, 0x8C)) arg0 = n;
        else return arg0;
    }
}
s32 fn_8005F378(void *node) {
    s32 count;
    node = fn_8005F410(node);
    count = 0;
    for (;;) {
        node = M2C_FIELD(node, void **, 0x8C);
        if (node) count++; else break;
    }
    return count;
}
s32 fn_8005F3B8(void *arg0) {
    void *var_r4;
    void *temp_r0;
    void *temp_r5;
    unsigned int var_r5;

    var_r4 = arg0;
loop_1:
    temp_r5 = M2C_FIELD(var_r4, void **, 4);
    if ((temp_r5 != NULL) && (M2C_FIELD(temp_r5, u32 *, 0x8C) != 0U)) {
        var_r4 = temp_r5;
        goto loop_1;
    }
    var_r5 = 0;
loop_5:
    if (var_r4 == arg0) {
        return var_r5;
    }
    temp_r0 = M2C_FIELD(var_r4, void **, 0x8C);
    if (temp_r0 != NULL) {
        var_r4 = temp_r0;
        var_r5 += 1;
        goto loop_5;
    }
    return 0;
}
void fn_8005F7B0(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0xB) = arg1;
    if (arg1 != 0xFF) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x20);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) & 0xFFFFFFDF);
}
void fn_8005F7E0(void *arg0, u8 arg1, u8 arg2, u8 arg3) {
    M2C_FIELD(arg0, u8 *, 8) = arg1;
    M2C_FIELD(arg0, u8 *, 9) = arg2;
    M2C_FIELD(arg0, u8 *, 0xA) = arg3;
}
void fn_8005F230(void *node) {
    MaterialColor color;
    void *root = fn_8005F410(node);
    if (root) {
        s32 count = fn_8005F378(node);
        s32 index = fn_8005F3B8(node);
        s32 a = M2C_FIELD(root, u8 *, 0xB) - (M2C_FIELD(root, u8 *, 0xB) * index) / (count + 1);
        color = M2C_FIELD(root, MaterialColor *, 0x88);
        color.a = (a * color.a) / 255;
        fn_8005F7B0(node, color.a);
        fn_8005F7E0(node, color.r, color.g, color.b);
    }
}
#pragma push
#pragma inline_depth(3)
#pragma inline_max_size(800)
#pragma pool_strings on
/* The unit's strings are pooled; this stands for the 0x27 bytes of earlier strings in the
 * pool ("GUtil.h", the GPoseGetMtx message) so that the offsets below come out right. */
static const char *fn_8005EC18_Pad(void) {
    const char *a = "GUtil.h";
    const char *b = "GPoseGetMtx():\x88\xd9\x8f\xed\x82\xc8\x83\x5e\x83\x43\x83\x76\x82\xc5\x82\xb7";
    return a != 0 ? b : a;
}
void *fn_80061870(void) {
    void *MemAlloc(s32, void *, s32);
    void fn_8006DA64(void *, s32, void *);
    void fn_800618E4(void *);
    extern char lbl_8026B590[];
    void *node = MemAlloc(0xA0, "", 0);
    if (node == 0) {
        fn_8006DA64("GActor.c", 0x46, "GActorCreate():\x83\x81\x83\x82\x83\x8a\x82\xaa\x8a\x6d\x95\xdb\x82\xc5\x82\xab\x82\xdc\x82\xb9\x82\xf1\x82\xc5\x82\xb5\x82\xbd");
    }
    fn_800618E4(node);
    *(u32 *)node |= 4;
    return node;
}
void fn_8005EC18(void *arg0, s32 arg1, s32 arg2) {
    void fn_8006140C(void *);
    void *node;
    s32 count = arg1;

    if (count - 1 < 0) {
        return;
    }
    node = fn_80061870();
    *(u32 *)node |= *(u32 *)arg0 | arg2;
    *(void **)((u8 *)node + 4) = arg0;
    *(u32 *)((u8 *)node + 0x90) = *(u32 *)((u8 *)arg0 + 0x90);
    *(void **)((u8 *)arg0 + 0x8C) = node;
    fn_8006140C(node);
    ((u8 *)node)[0x87] = ((u8 *)arg0)[0x87];
    fn_8005F12C(arg0, node);
    fn_8005EC18(node, count - 1, arg2);
    fn_8005F230(node);
}
#pragma pop



#pragma peephole off
#pragma peephole on
void fn_8005F434(void *arg0, void *arg1, void *arg2);


void fn_8005F494(void *arg0, void *arg1);


extern u32 fn_80065E88(s32, s32);
extern void fn_80065E68(u32);
void fn_8005F4F4(void *arg0, s32 arg1);


void fn_8005F554(void *arg0, void *arg1);


void fn_8005F5B4(void *arg0, s32 arg1);
#pragma cplusplus on
#pragma cplusplus reset


void fn_8005F780(void *arg0, s8 arg1);


void fn_8005F788(u8 *arg0, s32 arg1, u8 arg2);




#pragma global_optimizer off
#pragma opt_strength_reduction off
