// Segment 0x801ee0c8-0x801eebc0 of fepor unit text_801EAA2C (tools/carve.py).
/* Functions from 0x801EAA2C to 0x801F18D4, found by decomp-toolkit. */
#include "common.h"

typedef struct CameraAnimVec { f32 x, y, z; } CameraAnimVec;
typedef struct CameraAnimState { CameraAnimVec eye, target; f32 zoom; } CameraAnimState;
typedef struct CameraAnimProc {
    u8 pad[0x34]; void *anim;
    CameraAnimState *prev, *current, *next, *future;
    u16 index, count, duration, elapsed;
} CameraAnimProc;

typedef struct String {
    u32 size;
    u32 cap;
    char *data;
} String;

typedef struct Unk5C {
    void *unk0;
    void *unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    u8 unk1E;
    u8 unk1F;
    u8 unk20;
    u8 unk21;
    s16 unk22;
    s16 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    u8 unk4C;
    s16 unk4E;
    s16 unk50;
    s16 unk52;
    s16 unk54;
    s32 unk58;
} Unk5C;

/* 0x6C-byte ARAM file-cache slot. */
typedef struct AramSlot {
    u8 unk_00[0x20];
    void *cbArg;              /* 0x20 */
    void *cbData;             /* 0x24 */
    char name[0x2B];          /* 0x28 */
    u8 flags;                 /* 0x53 */
    u32 nameHash;             /* 0x54 */
    s32 tick;                 /* 0x58 */
    struct AramSlot *prev;    /* 0x5C */
    struct AramSlot *next;    /* 0x60 */
    s32 size;                 /* 0x64 */
    u32 addr;                 /* 0x68 */
} AramSlot;

static inline void *AramFindFreeSlot(void) {
    extern u8 lbl_80332270[];
    u8 *slot = lbl_80332270;
    s32 i;
    for (i=255; i>=0; i--, slot+=0x6C) {
        if (*(s32 *)(slot+0x64) == 0) return slot;
    }
    return 0;
}

void fn_801EAA2C(s8 *arg0);


void fn_801EAA38(s32 arg0);


extern u16 lbl_8029A164[10];
s32 fn_801EAA88(void);


/* Create BMapAuxiliaryProc with name; child of parent if non-NULL. Requires units on list 5. */
void *fn_801EAABC(char *name, void *parent);
#pragma global_optimizer off
s32 fn_801EAB90(s32 unused, void *obj);
#pragma global_optimizer on
void fn_801EAC14(void *arg0);


void fn_801EAC4C(s32 arg0);


void fn_801EAC90(void *arg0);


void fn_801EAE68(void *arg0);


void fn_801EAEC8(void *arg0);


void fn_801EAF34(s32 arg0);


void fn_801EAFB4(s32 arg0);


void fn_801EAFEC(s32 arg0);


void fn_801EB020(s32 arg0);


void fn_801EB058(s32 arg0);


void fn_801EB08C(void *arg0);


void fn_801EB23C(void *arg0);


void fn_801EB294(void *arg0);


void fn_801EB72C(void *arg0);


void fn_801EB7A8(s32 arg0);


void fn_801EB81C(s32 arg0);
#pragma global_optimizer off
#pragma opt_common_subs off
void fn_801EB98C(void *arg0);
#pragma opt_common_subs reset
#pragma global_optimizer reset
void fn_801EBB00(void *arg0);
#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_801EBBB8(void *arg0);
#pragma global_optimizer on
void fn_801EBE00(void *arg0);


void fn_801EBE60(void);
#pragma optimization_level 3
void fn_801EBE88(void);
#pragma optimization_level reset
void fn_801EBF7C(void);


void fn_801EBFA0(void);


void fn_801EBFA4(void);


s32 fn_801EBFA8(void);
#pragma cplusplus on
extern "C" void fn_801EBFB0(void *arg0, void *arg1);


extern "C" void fn_801EC02C(void *self, void *ctx);
#pragma cplusplus on
extern "C" s16 fn_801EC140(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset

s32 fn_801EC17C(void);


s32 fn_801EC184(void *unused, u8 *obj);
#pragma cplusplus on
#pragma cplusplus reset


void fn_801EC370(void);


void **fn_801EC39C(void);


u8 fn_801EC3AC(void);


s32 fn_801EC3C0(s32 unused, u8 *arg1);
#pragma use_lmw_stmw on
void fn_801EC3E4(void *self, void *panel, void *entry);
#pragma cplusplus on
#pragma cplusplus reset

void fn_801EC4F0(void);


void *fn_801EC51C(void);


u8 fn_801EC52C(void);


s32 fn_801EC540(void);


void fn_801EC558(void);


void *fn_801EC584(void);


u8 fn_801EC594(void);


s32 fn_801EC5A8(void);


void fn_801EC5C0(void);


void *fn_801EC5EC(void);


u8 fn_801EC5FC(void);


s32 fn_801EC610(void);


void fn_801EC628(void);


void *fn_801EC654(void);


u8 fn_801EC664(void);


s32 fn_801EC678(void);


void fn_801EC690(void);


void *fn_801EC6BC(void);


s32 fn_801EC6CC(void);
#pragma global_optimizer off
s32 fn_801EC6D4(s32 unused, void *a, void *b);
#pragma global_optimizer reset
void fn_801EC74C(void);


void *fn_801EC778(void);


u8 fn_801EC788(void);


s32 fn_801EC79C(void);


void fn_801EC7B4(void);
#pragma push
#pragma use_lmw_stmw on
#pragma opt_propagation off
void fn_801EC7B8(void);
#pragma pop
extern void *lbl_803683C0;
void *fn_801ECE40(s32 arg0);
#pragma use_lmw_stmw on
s32 fn_801ECECC(s32 path, s32 buf, s32 size, s32 a3, s32 a4);

void *fn_801ED12C(s32 arg0);


void fn_801ED3D4(void);


void fn_801ED52C(s32 arg0);


AramSlot *fn_801ED6D4(AramSlot *list, AramSlot *cell);


void fn_801ED7D0(void *arg0);


void fn_801ED800(void *arg0);


void fn_801ED838(void);


void fn_801ED848(void *arg0, void *arg1, void *arg2, void *arg3);


void fn_801ED8CC(void *arg0);


void fn_801ED940(s32 arg0);


void fn_801ED970(void *arg0, void *arg1);


void fn_801ED9DC(void *arg0, void *arg1);


void fn_801EDA48(s32 arg0, s32 arg1);


void fn_801EDA88(s32 arg0, s32 arg1);


void fn_801EDAC8(void *arg0);


void fn_801EDB38(void *arg0);


void fn_801EDB70(void *arg0);


extern u32 jumptable_8029A7AC[9];
void fn_801EDBC0(void *arg0);


void fn_801EDDF0(void *arg0);


void fn_801EDEC8(void *arg0);


void fn_801EDEE4(void *arg0);


void fn_801EDF7C(void *arg0);
#pragma global_optimizer off
void fn_801EDFCC(void);
#pragma global_optimizer on
void fn_801EE018(void *arg0);


void fn_801EE054(void *arg0);


void fn_801EE098(void);


#pragma use_lmw_stmw off
#pragma cplusplus on
typedef struct { u8 r, g, b, a; } Color_801EE0C8;
typedef struct {
    u8 pad0[0x30];
    void *model;           /* 0x30 */
    s32 x34;
    s32 x38;
    s32 time;              /* 0x3C */
    s32 count;             /* 0x40 */
    Color_801EE0C8 from;   /* 0x44 */
    Color_801EE0C8 to;     /* 0x48 */
} FadeProc_801EE0C8;
extern "C" {
void *fn_8000CAF0(void *, void *);
void fn_8005F7E0(void *, u8, u8, u8);
void fn_8005F7B0(void *, u8);
extern u8 lbl_8029A5A0[];
void *fn_80053C30(char *, void *);
void fn_800536B0(void *, f32, f32, f32);
void fn_801C6CBC(void *, s32, void *, s32);
void fn_801C6E60(void *);
void fn_8000BF00(void *);
void fn_8000CAA0(void *, void *);
void fn_8000C188(void *);
void fn_800C4384(void);
void fn_800616A0(void *);
void fn_8005C7E8(void *);
void fn_8005C8B4(void *);
u8 fn_800537E8(void);
void fn_80056580(void);
void fn_801B3258(void *, void *);
void fn_80162018(void);
u32 fn_800A8504(void*, u32);
void fn_801EEF74(void *arg0, s32 arg1);
void fn_801C6DB8(void *);
void fn_801C4440(void);
void fn_801EF39C(String *arg0, u8 *arg1, s32 arg2);
void fn_800C9B6C(void *, void *);
void fn_800C9A60(void *, s32);
void fn_800CBF24(void *, char *, void *);
void fn_800CB90C(void *, void *, char *);
void fn_800CB8A4(void *, void *, void *);
void fn_800C9758(void *, void *, s32, s32);
void *fn_800C93EC(void *);
extern char lbl_8027F26C[];
extern u8 lbl_80330EAC[];
extern f32 lbl_8036B7BC;
extern Color_801EE0C8 lbl_8036B7A0;
extern Color_801EE0C8 lbl_8036B7A4;
extern Color_801EE0C8 lbl_8036B7A8;
extern Color_801EE0C8 lbl_8036B7AC;
extern Color_801EE0C8 lbl_8036B7B0;
extern Color_801EE0C8 lbl_8036B7B4;
extern u32 lbl_803683D8;
extern u8 lbl_8029A780[];
}
static inline void SetCol_801EE0C8(void *m, const Color_801EE0C8 &c) { fn_8005F7E0(m, c.r, c.g, c.b); fn_8005F7B0(m, c.a); }
static inline void Start_801EE0C8(FadeProc_801EE0C8 *p, void *model, Color_801EE0C8 from, Color_801EE0C8 to, s32 time) {
    p->model = model;
    p->x38 = 0x12C;
    p->from.r = from.r;
    p->from.g = from.g;
    p->from.b = from.b;
    p->from.a = from.a;
    p->to.r = to.r;
    p->to.g = to.g;
    p->to.b = to.b;
    p->to.a = to.a;
    p->time = time;
    p->count = 0;
    SetCol_801EE0C8(model, from);
}
static inline void Fade_801EE0C8(void *self, void *model, const Color_801EE0C8 *pf, const Color_801EE0C8 *pt, s32 time) {
    if (model != NULL) {
        FadeProc_801EE0C8 *p = (FadeProc_801EE0C8 *)fn_8000CAF0(lbl_8029A5A0, self);
        Start_801EE0C8(p, model, *pf, *pt, time);
    }
}
static inline s32 Sum_801EE0C8(void) {
    s32 sum = 0;
    s32 i;
    for (i = 0; i <= 8; i++) {
        sum += (u8)fn_800A8504(*(void **)(lbl_80330EAC + 0x46C), (u8)i);
    }
    return sum;
}
extern "C" void fn_801EE0C8(u8 *self) {
    void *eff;
    void *model;
    String sAC, sA0, s94, s88, s7C, s70, s64, s58, s4C, s40;
    s32 sum;
    s32 i;

    if (*(u16 *)(self + 0x3E) != 0) {
        *(u16 *)(self + 0x3E) = *(u16 *)(self + 0x3E) - 1;
        return;
    }
    switch (*(u16 *)(self + 0x3C)) {
    case 0:
        *(u16 *)(self + 0x3E) = 0x3C;
        *(u16 *)(self + 0x3C) = 1;
        break;
    case 1: {
        eff = fn_80053C30(lbl_8027F26C + 0x1AB, self);
        fn_800536B0(eff, (0.0f), (0.0f), (0.0f));
        *(f32 *)((u8 *)*(void **)((u8 *)eff + 0x30) + 0x1C) = lbl_8036B7BC;
        *(u16 *)(self + 0x3E) = 0x1F4;
        *(u16 *)(self + 0x3C) = 2;
        Color_801EE0C8 w3C = lbl_8036B7A0;
        fn_801C6CBC(&w3C, 0x78, self, 0);
        fn_801C6E60(*(void **)((u8 *)*(void **)(self + 0x48) + 0xB8));
        fn_801C6E60(*(void **)((u8 *)*(void **)(self + 0x48) + 0xC4));
        Color_801EE0C8 w38 = lbl_8036B7A4;
        Color_801EE0C8 w34 = lbl_8036B7A8;
        Fade_801EE0C8(self, *(void **)((u8 *)*(void **)(self + 0x48) + 0xB8), &w38, &w34, 0xF0);
        Fade_801EE0C8(self, *(void **)((u8 *)*(void **)(self + 0x48) + 0xC4), &w38, &w34, 0xF0);
        break; }
    case 8:
        fn_800C4384();
        *(u16 *)(self + 0x3E) = 0x869F;
        break;
    case 2:
        if (*(u32 *)((u8 *)*(void **)(self + 0x48) + 0xB4) != 0) {
            void *actor = *(void **)(self + 0x48);
            fn_801C6DB8(*(void **)((u8 *)actor + 0xB8));
            fn_801C4440();
            fn_8000BF00(lbl_8029A5A0);
            fn_800616A0(*(void **)((u8 *)actor + 0xBC));
            *(u32 *)((u8 *)actor + 0xBC) = 0;
            fn_800616A0(*(void **)((u8 *)actor + 0xB8));
            *(u32 *)((u8 *)actor + 0xB8) = 0;
            fn_8005C7E8(*(void **)((u8 *)actor + 0xB4));
            *(u32 *)((u8 *)actor + 0xB4) = 0;
        }
        {
            void *actor = *(void **)(self + 0x48);
            s40.cap = 0;
            s40.size = 0;
            s40.data = 0;
            s40.cap = 0;
            fn_801EF39C(&s64, (u8 *)actor, 1);
            fn_800C9B6C(&s4C, &s64);
            fn_800C9A60(&s64, -1);
            fn_800CBF24(&s70, lbl_8027F26C + 0x1BB, &s4C);
            fn_800CB90C(&s7C, &s70, lbl_8027F26C + 0x1BF);
            fn_800C9B6C(&s58, &s7C);
            fn_800C9A60(&s7C, -1);
            fn_800C9A60(&s70, -1);
            fn_800CB8A4(&s88, &s58, &s4C);
            fn_800CB90C(&s94, &s88, lbl_8027F26C + 0x1C1);
            fn_800C9758(&s40, &s94, 0, -1);
            fn_800C9A60(&s94, -1);
            fn_800C9A60(&s88, -1);
            fn_8005C8B4(fn_800C93EC(&s40));
            fn_800CB8A4(&sA0, &s58, (String *)((u8 *)actor + 0x20));
            fn_800CB90C(&sAC, &sA0, lbl_8027F26C + 0x1C9);
            fn_800C9758(&s40, &sAC, 0, -1);
            fn_800C9A60(&sAC, -1);
            fn_800C9A60(&sA0, -1);
            fn_8005C8B4(fn_800C93EC(&s40));
            fn_800C9A60(&s58, -1);
            fn_800C9A60(&s4C, -1);
            fn_800C9A60(&s40, -1);
        }
        *(u16 *)(self + 0x3C) = 3;
        *(u16 *)(self + 0x3E) = 0xB4;
        break;
    case 3: {
        fn_801EEF74(*(void **)(self + 0x48), 1);
        Color_801EE0C8 w30 = lbl_8036B7AC;
        fn_801C6CBC(&w30, 0xB4, self, 0);
        Color_801EE0C8 w2C = lbl_8036B7B0;
        Color_801EE0C8 w28 = lbl_8036B7B4;
        Fade_801EE0C8(self, *(void **)((u8 *)*(void **)(self + 0x48) + 0xB8), &w2C, &w28, 0x3C);
        Fade_801EE0C8(self, *(void **)((u8 *)*(void **)(self + 0x48) + 0xC4), &w2C, &w28, 0x3C);
        *(u16 *)(self + 0x3C) = 4;
        break; }
    case 4:
        if (fn_800537E8() != 0) break;
        fn_80056580();
        *(u16 *)(self + 0x3C) = 5;
        *(u16 *)(self + 0x3E) = 0x1E;
        break;
    case 5:
        fn_801B3258(lbl_80330EAC, self);
        fn_80162018();
        *(u16 *)(self + 0x3C) = 6;
        *(u16 *)(self + 0x3E) = 1;
        break;
    case 6:
        sum = Sum_801EE0C8();
        if (sum != 0) {
            lbl_803683D8 = *(u32 *)(lbl_80330EAC + 0x560);
            fn_8000CAA0(lbl_8029A780, self);
        }
        *(u16 *)(self + 0x3C) = 7;
        *(u16 *)(self + 0x3E) = 0x1E;
        break;
    case 7:
        fn_8000C188(self);
        break;
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset


static inline void *GetMgr_1EE76C(void) {
    void *fn_80040844(void);
    return fn_80040844();
}
static inline u8 IsReady_1EE76C(void) {
    void *fn_8000C0C0(void *);
    extern u8 lbl_8029A5FC[];
    void *p = fn_8000C0C0(lbl_8029A5FC);
    s32 st;
    if (p != NULL) {
        switch (*(u8 *)((char *)p + 0x38)) {
        case 2:
        case 3:
            return 1;
        }
    }
    return 0;
}
#pragma use_lmw_stmw on
/* The declared destructors matter: with them MWCC keeps the derived `this` as its own copy. */
#pragma cplusplus on
extern "C" {
void *fn_800C42D8(s32);
void fn_800D6878(void *, void *, void *);
void __construct_array(void *, void *, void *, s32, s32);
void fn_800E99CC(void *);
void fn_800C9A60(void *, s32);
}
struct ActorBase_1EE76C {
    u8 pad0[4];
    u8 map[0x10];
    ~ActorBase_1EE76C();
    ActorBase_1EE76C() {
        void *a, *b;
        fn_800D6878(map, &a, &b);
    }
};
struct Actor_1EE76C : ActorBase_1EE76C {
    u8 strings[0xC4];
    void *operator new(unsigned long n) { return fn_800C42D8(n); }
    ~Actor_1EE76C();
    Actor_1EE76C() {
        __construct_array((u8 *)this + 0x14, (void *)fn_800E99CC, (void *)fn_800C9A60, 0xC, 2);
        __construct_array((u8 *)this + 0x2C, (void *)fn_800E99CC, (void *)fn_800C9A60, 0xC, 2);
        __construct_array((u8 *)this + 0x44, (void *)fn_800E99CC, (void *)fn_800C9A60, 0xC, 2);
        __construct_array((u8 *)this + 0x5C, (void *)fn_800E99CC, (void *)fn_800C9A60, 0xC, 2);
        __construct_array((u8 *)this + 0x74, (void *)fn_800E99CC, (void *)fn_800C9A60, 0xC, 2);
        __construct_array((u8 *)this + 0x8C, (void *)fn_800E99CC, (void *)fn_800C9A60, 0xC, 2);
    }
};
extern "C" { static inline void *NewActor_1EE76C(void) { return new Actor_1EE76C; } }
#pragma cplusplus reset
void fn_801EE76C(void *arg0) {
    void *fn_800C42D8(s32);
    void *fn_80068548(void);
    void fn_801C77A4(void);
    void fn_801EFDC8(void *);
    s32 fn_800C9400(void*, u32, void*, char*, u32);
    void *fn_8000C0C0(void *);
    void *fn_8014D8FC(void *);
    void fn_800C9ABC(void *, char *, void *);
    void fn_800C992C(void *, char *, s32);
    void *fn_800408A8(s32);
    void fn_8004084C(s32);
    void *fn_80040844(void);
    void *fn_800C93EC(void *);
    void fn_80041514(void *, void *);
    void fn_800CB90C(void *, void *, char *);
    void *fn_800C91EC(void *, void *, void *);
    void fn_800C9A60(void *, s32);
    void fn_800C8DCC(void *, void *, void *);
    void fn_800C9120(void *, s32);
    void fn_801EFB2C(void *, char *);
    void fn_801EF6BC(void *);
    void fn_801EEF74(void *, s32);
    void fn_800558D8(char *);
    void *fn_8000CAF0(void *, void *);
    void *fn_80059208(void *, void *);
    void fn_8000C070(void *, s32);
    void fn_801EEDB4(void);
    s32 strlen(char *);
    extern char lbl_8027F26C[];
    extern u8 lbl_8029A5FC[];
    extern u8 lbl_80330708[];
    extern u8 lbl_80330EAC[];
    extern u8 lbl_8029A5BC[];

    void *mgr;
    char bufAC[0x20];
    void *sp20;
    String sp60;
    void *obj;
    String sp54;
    s32 n;
    char buf8C[0x20];
    char *name;
    void *sp1C;
    String sp48;
    void *proc;
    char *key;
    void *self;
    void *cam;
    void *sp18;
    String sp3C;
    void *font;
    char *path;
    char buf6C[0x20];
    s8 flag27;
    void *sp14;
    String sp30;
    void *sp10;
    char *str;
    s8 flag26;
    String sp24;

    self = arg0;
    obj = NewActor_1EE76C();
    *(void **)((char *)self + 0x48) = obj;

    cam = fn_80068548();
    *(f32 *)((char *)cam + 0xE0) = 0.0f;
    *(f32 *)((char *)cam + 0xE4) = 0.0f;
    *(f32 *)((char *)cam + 0xE8) = 0.0f;
    *(f32 *)((char *)cam + 0xD4) = 0.0f;
    *(f32 *)((char *)cam + 0xD8) = 20.0f;
    *(f32 *)((char *)cam + 0xDC) = 60.0f;
    *(f32 *)((char *)cam + 0xEC) = 0.0f;
    *(f32 *)((char *)cam + 0xF0) = 1.0f;
    *(f32 *)((char *)cam + 0xF4) = 0.0f;
    fn_801C77A4();

    fn_801EFDC8(*(void **)((char *)self + 0x48));

    key = (char *)*(void **)((char *)self + 0x48) + 0x5C;
    str = lbl_8027F26C;
    str += 0x1CE;
    n = strlen(str);
    str = lbl_8027F26C;
    if (fn_800C9400(key, 0, *(void **)key, str + 0x1CE, n) == 0 || IsReady_1EE76C()) {
        void *info = fn_8014D8FC(lbl_80330708);
        name = *(char **)((char *)info + 0x48);
        path = *(char **)((char *)info + 0x4C);
    } else {
        name = *(char **)(lbl_80330EAC + 0xCB0);
        path = *(char **)(lbl_80330EAC + 0xCB4);
    }

    obj = *(void **)((char *)self + 0x48);
    fn_800C9ABC(&sp24, lbl_8027F26C + 0x1D6, &sp10);
    n = strlen(name);
    fn_800C992C(&sp24, name, n);
    str = lbl_8027F26C;
    str += 0x1BF;
    n = strlen(str);
    str = lbl_8027F26C;
    fn_800C992C(&sp24, str + 0x1BF, n);
    fn_8004084C((s32)fn_800408A8(1));
    mgr = GetMgr_1EE76C();
    fn_80041514(mgr, fn_800C93EC(&sp24));

    flag27 = 0;
    flag26 = 0;
    font = fn_800C42D8(0x60);
    if (font != NULL) {
        fn_800C9ABC(&sp30, lbl_8027F26C + 0x1DB, &sp14);
        flag27 = 1;
        fn_800CB90C(&sp3C, &sp24, lbl_8027F26C + 0x1E0);
        flag26 = 1;
        font = fn_800C91EC(font, &sp3C, &sp30);
    }
    if (flag26 != 0) {
        fn_800C9A60(&sp3C, -1);
    }
    if (flag27 != 0) {
        fn_800C9A60(&sp30, -1);
    }

    fn_800C9ABC(&sp48, lbl_8027F26C + 0x1EA, &sp18);
    fn_800C8DCC(buf6C, font, &sp48);
    *(s32 *)((char *)obj + 0xA8) = *(s32 *)buf6C;
    fn_800C9A60(&sp48, -1);

    fn_800C9ABC(&sp54, lbl_8027F26C + 0x1F3, &sp1C);
    fn_800C8DCC(buf8C, font, &sp54);
    *(s32 *)((char *)obj + 0xAC) = *(s32 *)buf8C;
    fn_800C9A60(&sp54, -1);

    fn_800C9ABC(&sp60, lbl_8027F26C + 0x1FE, &sp20);
    fn_800C8DCC(bufAC, font, &sp60);
    *(s32 *)((char *)obj + 0xB0) = *(s32 *)bufAC;
    fn_800C9A60(&sp60, -1);

    fn_800C9120(font, 1);
    fn_800C9A60(&sp24, -1);

    fn_801EFB2C(*(void **)((char *)self + 0x48), path);
    fn_801EF6BC(*(void **)((char *)self + 0x48));
    fn_801EEF74(*(void **)((char *)self + 0x48), 0);
    fn_800558D8(lbl_8027F26C + 0x1AB);
    *(void **)((char *)self + 0x44) = fn_8000CAF0(lbl_8029A5BC, self);
    *(void **)((char *)self + 0x40) = fn_80059208((void *)fn_801EEDB4, self);
    *(s16 *)((char *)self + 0x3E) = 0;
    *(s16 *)((char *)self + 0x3C) = 0;
    proc = *(void **)((char *)self + 0x44);
    fn_8000C070(proc, 0xA);
    *(s16 *)((char *)proc + 0x48) = 0;
}
void fn_801EEBC0(void *arg0);


void fn_801EED74(u8 *);


void fn_801EED94(void *);


void fn_801EEDB4(void *arg0);


/* Build asset paths for entry arg1 and load model/tex/anim into a new GActor hierarchy. */
void fn_801EEF74(void *arg0, s32 arg1);
#pragma opt_common_subs off
void fn_801EF39C(String *arg0, u8 *arg1, s32 arg2);
#pragma opt_propagation off
void fn_801EF6BC(void *arg0);

void fn_801EFB2C(void *arg0, char *name);
#pragma global_optimizer off
#pragma use_lmw_stmw on
void fn_801EFDC8(void *arg0);
#pragma global_optimizer reset
void fn_801F0718(void *arg0);


void fn_801F09E8(CameraAnimProc *);
#pragma cplusplus on
extern "C" void fn_801F0A08(void *arg0);


extern "C" void fn_801F0A74(void *arg0);


extern "C" void fn_801F0BC4(CameraAnimProc *p);
#pragma cplusplus reset
#pragma use_lmw_stmw off
void fn_801F0E4C(void *arg0);
#pragma use_lmw_stmw on
void fn_801F109C(void *arg0);


void fn_801F10D4(void);


s32 fn_801F1100(void);


s32 fn_801F1108(void);
#pragma cplusplus on
extern "C" void fn_801F1110(void *arg0, void *arg1);

extern "C" void fn_801F11A4(void *arg0, void *arg1);
#pragma cplusplus reset
#pragma peephole reset

s32 fn_801F1644(void *arg0, s32 unused, s8 arg2);


void fn_801F16A0(void *arg0);


s32 fn_801F16D4(s32 arg0, s32 arg1, void *arg2);


void fn_801F16EC(void *arg0, void *arg1, void *arg2);
#pragma cplusplus on
#pragma cplusplus reset


void fn_801F1848(void *arg0, void *arg1);


void fn_801F1888(void *arg0);
#include "common.h"
extern u16 lbl_8029A5FC;
extern u16 lbl_802EF4C8;
#include "common.h"

extern f32 lbl_8036B780; 
extern void* lbl_8028FDB0;
extern void* lbl_80292230;
extern void* lbl_80293C84;
extern void* lbl_80293C58;
extern void* lbl_8027EE08;
/* Functions from 0x801EAA2C to 0x801F18D4, found by decomp-toolkit. */
#include "common.h"

s32 lbl_80367110;
