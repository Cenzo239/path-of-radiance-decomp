// Cut from fepor-decomp unit auto__text_801B3258.c (tools/cut_fepor.py).
/* Functions from 0x801B3258 to 0x801E4380, found by decomp-toolkit. */
#include "common.h"
static inline u8 *Battle_FindEligibleUnit(void) {
    extern u8 lbl_80330EAC[];
    u8 *unit;
    u8 type;
    unit = *(u8 **)(lbl_80330EAC + 0x280);
    if (unit) {
        type = (*(u8 **)(unit + 0x190))[8];
        if (type == 0 || type == 5) return unit;
    }
    unit = *(u8 **)(lbl_80330EAC + 0x560);
    if (unit) {
        type = (*(u8 **)(unit + 0x190))[8];
        if (type == 0 || type == 5) return unit;
    }
    return 0;
}

typedef struct StatDisplayTable { u8 pad[0x28]; s16 x[10]; s16 y[10]; u8 order[12]; } StatDisplayTable;
static inline s16 StatDisplay_CoordAt(s16 *coords, s32 index) { return coords[index]; }
static inline u8 StatDisplay_OrderAt(u8 *order, s32 index) { return order[index]; }
static inline s32 Ui_ScrollDirection(s16 value) {
    if (value < 0) return -1;
    return value > 0;
}
static inline u8 Ui_TickMarker(void *pos) {
    s16 *life = (s16 *)((u8 *)pos + 0x10);
    void fn_80067708(s32, s32, void (*)(void), s32);
    void fn_801C65E0(void);
    --*life;
    if (*life <= 0) return 0;
    fn_80067708(2, 1, fn_801C65E0, (s32)pos);
    return 1;
}
#pragma cplusplus on
extern "C" void *fn_800C42D8(s32);
#pragma cplusplus off
static inline s32 AchieveList_GoldAt(void *arg0,s32 i) { return *(s32*)((u8*)arg0+0x200+i*4); }
static inline s32 AchieveList_SumGoldNested(void *arg0,s32 start) {
s32 sum=start, i;
for(i=start;i<*(s32*)((u8*)arg0+0x224);i++) sum+=AchieveList_GoldAt(arg0,i);
return *(s32*)((u8*)arg0+0x228)+sum;
}

static inline u8 *Battle_FindActiveSideUnit(void) {
    extern u8 lbl_80330EAC[];
    u8 *unit;
    u8 type;
    unit = *(u8 **)(lbl_80330EAC + 0x280);
    if (unit) {
        type = (*(u8 **)(unit + 0x190))[8];
        if (type == 0 || type == 5) return unit;
    }
    unit = *(u8 **)(lbl_80330EAC + 0x560);
    if (unit) {
        type = (*(u8 **)(unit + 0x190))[8];
        if (type == 0 || type == 5) return unit;
    }
    return 0;
}
static inline u8 *MenuResource_FindIn(u8 *p, s32 id) {
s32 i;
for(i=0;i<40;p+=12,i++) { if(id==*(s32*)p) return p; }
return 0;
}
static inline u8 *MenuResource_Find(s32 id) {
extern u8 lbl_80299A78[];
u8 *p=lbl_80299A78;
s32 i;
for(i=0;i<40;i++,p+=12) { if(id==*(s32*)p) return p; }
return 0;
}
#pragma cplusplus on
struct MenuD28 {
virtual s32 v0()=0;
virtual s32 v1()=0;
virtual s32 v2()=0;
virtual s32 v3()=0;
virtual s32 v4()=0;
virtual s32 v5()=0;
virtual s32 v6()=0;
virtual s32 v7()=0;
virtual s32 v8()=0;
virtual s32 v9()=0;
virtual s32 v10()=0;
};
struct UnitHireItem {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void set2(s32);
virtual void v19();
virtual void set3(s32);
};
struct UnitHireMenuBase { u32 unknown; };
struct UnitHireMenu : UnitHireMenuBase {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual UnitHireItem *get(s32);
};
static inline void InitUnitHireWidget(u8 *w) {
    extern u8 lbl_8028FDB0[], lbl_80292230[], lbl_8029186C[];
        *(void **)(w+0) = lbl_8028FDB0;
        *(s32 *)(w+4) = 0;
        *(void **)(w+0) = lbl_80292230;
        *(s16 *)(w+8) = -1;
        *(s16 *)(w+0xA) = 0x260;
        *(s16 *)(w+0xC) = 0x7C;
        *(s16 *)(w+0xE) = 0x368;
        *(s16 *)(w+0x10) = 0x16E;
        *(s16 *)(w+0x12) = 0;
        *(s16 *)(w+0x14) = 0;
        *(s16 *)(w+0x16) = 0x108;
        *(s16 *)(w+0x18) = 0xF2;
        *(s16 *)(w+0x1A) = 0;
        *(s16 *)(w+0x1C) = 0;
        w[0x1E] = 255; w[0x1F] = 255; w[0x20] = 255; w[0x21] = 255;
        *(s16 *)(w+0x22) = 0x1E0;
        *(s16 *)(w+0x24) = 0;
        *(f32 *)(w+0x28) = 1.0f;
        *(f32 *)(w+0x2C) = 1.0f;
        *(f32 *)(w+0x30) = 1.0f;
        *(s32 *)(w+0x34) = 0;
        *(s32 *)(w+0x38) = 0;
        *(void **)(w+0) = lbl_8029186C;
        *(s32 *)(w+0x3C) = 0;
        *(s16 *)(w+0x40) = 20;
        *(s16 *)(w+0x42) = 8;
}
static inline void InitUnitHireWidgetRect(u8 *w, s16 x, s16 y, s16 width, s16 height) {
extern u8 lbl_8028FDB0[],lbl_80292230[],lbl_8029186C[];
        *(void **)(w+0) = lbl_8028FDB0;
        *(s32 *)(w+4) = 0;
        *(void **)(w+0) = lbl_80292230;
        *(s16 *)(w+8) = -1;
        *(s16 *)(w+0xA) = x;
        *(s16 *)(w+0xC) = y;
        *(s16 *)(w+0xE) = x+width;
        *(s16 *)(w+0x10) = y+height;
        *(s16 *)(w+0x12) = 0;
        *(s16 *)(w+0x14) = 0;
        *(s16 *)(w+0x16) = width;
        *(s16 *)(w+0x18) = height;
        *(s16 *)(w+0x1A) = 0;
        *(s16 *)(w+0x1C) = 0;
        w[0x1E] = 255; w[0x1F] = 255; w[0x20] = 255; w[0x21] = 255;
        *(s16 *)(w+0x22) = 0x1E0;
        *(s16 *)(w+0x24) = 0;
        *(f32 *)(w+0x28) = 1.0f;
        *(f32 *)(w+0x2C) = 1.0f;
        *(f32 *)(w+0x30) = 1.0f;
        *(s32 *)(w+0x34) = 0;
        *(s32 *)(w+0x38) = 0;
        *(void **)(w+0) = lbl_8029186C;
        *(s32 *)(w+0x3C) = 0;
        *(s16 *)(w+0x40) = 20;
        *(s16 *)(w+0x42) = 8;

}
struct UnitHireWidgetFields {
    void *vtable; s32 refcount;
    s16 id, x, y, right, bottom, offX, offY, width, height, scrollX, scrollY;
    u8 color[4]; s16 style, mode; f32 scale[3]; u32 flags, unk38;
    void *entry; s16 unk40, unk42;
};
struct UnitHireWidget {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void init();
};
#pragma cplusplus reset




typedef struct ParseValue801CB41C { f32 v[8]; } ParseValue801CB41C;
typedef struct String801CB41C { u32 a, b, c; } String801CB41C;

typedef struct Self801CAF94 {
    s32 unk0;
    u8 pad4[0x50];
    s32 unk54;
    u8 pad58[0x14];
    void *unk6C;
    u8 pad70[4];
    s32 unk74;
    s8 unk78;
    s8 unk79;
} Self801CAF94;

void *fn_8000CAF0(void *, s32);
void *fn_801BEB9C(void *arg0, s16 *arg1, s16 *arg2, s16 arg3);

typedef struct ListNode {
    struct ListNode *prev;
    struct ListNode *next;
    void *val;
} ListNode;

typedef struct ListIter {
    ListNode *node;
} ListIter;

typedef struct MonitorWin {
    u8 pad0[0x30];
    u32 field30;
} MonitorWin;
typedef MonitorWin Arg801C838C;

typedef struct List {
    s32 size;
} List;

typedef struct UIListObj {
    u8 unk00[0x4E];
    s16 field4E;
    u8 unk50[4];
    s16 field54;
    u8 unk56[0x16];
    u32 count;
    u8 unk70[4];
    void *field74;
} UIListObj;


static inline s32 MsgBoxAddPad(s32 h, s32 pad) {
    return h + pad;
}

void fn_801E00EC(void *arg0, void *arg1);
extern u8 lbl_8032FF08[];
extern u16 lbl_80331D00[];
extern f32 lbl_8036B4A8;
extern f32 lbl_8027D528[3];
extern f32 lbl_8027D534[3];

typedef struct {
    u8 pad[0xC];
    u32 flags;
} Fn801C797CEnt;

struct Unit {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
    u16 unk1E;
    u16 unk20;
    u16 unk22;
    u16 unk24;
    u16 unk26;
    u16 unk28;
    u16 unk2A;
    u16 unk2C;
    u16 unk2E;
    u16 unk30;
    u16 unk32;
    u16 unk34;
    u16 unk36;
    u16 unk38;
    u16 unk3A;
    u16 unk3C;
    u16 unk3E;
    u16 unk40;
    u16 unk42;
    u16 unk44;
    u16 unk46;
    u16 unk48;
    u16 unk4A;
    u16 unk4C;
    u16 unk4E;
    u16 unk50;
    u16 unk52;
    u16 unk54;
    u16 unk56;
    u16 unk58;
    u16 unk5A;
    u16 unk5C;
    u16 unk5E;
    u16 unk60;
    u16 unk62;
    u16 unk64;
    u16 unk66;
};

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
    u32 unk1C;
    u32 unk20;
    u32 unk24;
    u32 unk28;
    u32 unk2C;
    u32 unk30;
    u32 unk34;
    u32 unk38;
    u32 unk3C;
    u32 unk40;
    u32 unk44;
    u32 unk48;
    u32 unk4C;
    u32 unk50;
    u32 unk54;
    u32 unk58;
    u32 unk5C;
    u32 unk60;
    u32 unk62;
} struct0;


/* Message box: up to 7 text lines, opened/closed through state (0x64/0x6E open, 0xC8/0xD2 close). */
typedef struct MsgBox {
    /* 0x000 */ s16 flags;
    /* 0x002 */ s16 state;
    /* 0x004 */ s16 type;
    /* 0x006 */ u8 unk6[4];
    /* 0x00A */ s16 width;
    /* 0x00C */ s16 height;
    /* 0x00E */ u8 unkE[0x10];
    /* 0x01E */ s16 timer;
    /* 0x020 */ char lines[7][0x41];
    /* 0x1E7 */ s8 numLines;
    /* 0x1E8 */ u8 unk1E8[2];
} MsgBox;

static inline s32 MsgBoxPadHeight(s32 h, s32 pad) {
    return h + pad;
}

void fn_801B3258(s32 arg0, s32 arg1);


void fn_801B32C8(s32 arg0, s32 arg1);


void fn_801B3338(void *arg0);
#pragma push
#pragma optimization_level 4
#pragma use_lmw_stmw on
void fn_801B3378(void *proc);
#pragma pop
void fn_801B3D30(void *arg0);


void fn_801B3D68(void *arg0);


void fn_801B3DC8(void *proc);


void fn_801B46FC(void *arg0);


void fn_801B4810(void);
#pragma push
#pragma optimization_level 4
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
void fn_801B484C(void *arg0, f32 f1, f32 f2, f32 f3, f32 f4);
#pragma pop
#pragma opt_common_subs off
void fn_801B5DB0(void *arg0);


void fn_801B5E2C(void *arg0);


void fn_801B6064(s32 unused, s16 *p);
#pragma opt_common_subs reset

s32 fn_801B6098(void *arg0);


s32 fn_801B6164(u32 arg0);


s32 fn_801B61CC(u32 parent);


void fn_801B6290(void *arg0);
#pragma opt_common_subs off
s32 fn_801B6348(void *arg0);
#pragma opt_common_subs reset
s32 fn_801B6414(u32 arg0);


void fn_801B647C(void *arg0);


void fn_801B6510(void *arg0);


void fn_801B657C(void *arg0);


void fn_801B6600(void *arg0);


/* Advance the EXP bar fill: lerp displayed EXP, play a tick SE on odd frames, clear when finished. */
void fn_801B660C(void *proc);


void fn_801B66F4(void *arg0);


void fn_801B6700(void *arg0);


void fn_801B6784(void *arg0);
#pragma global_optimizer off
#pragma opt_common_subs off
void fn_801B67D0(u8 *out);
#pragma opt_common_subs reset
#pragma global_optimizer reset
void fn_801B69FC(void *bar);
#pragma push
#pragma optimization_level 4
#pragma global_optimizer off
void fn_801B6BE4(u8 *out);
#pragma pop
#pragma global_optimizer reset
#pragma global_optimizer off
void fn_801B6DAC(u8 *arg0);
#pragma global_optimizer reset
void fn_801B6F44(void);


s32 fn_801B7094(void);
#pragma use_lmw_stmw on
s32 fn_801B70C8(void);


s32 fn_801B7188(void);


/* Return 1 if every player/faction-5 unit has escaped (stateFlags 0x4000); else 0. */
s32 fn_801B7260(void);
#pragma use_lmw_stmw reset
s32 fn_801B7330(void);


s32 fn_801B73DC(void);


/* Count enemy units whose job JID is Priest, Bishop, or Saint. */
s32 fn_801B7488(void);


s32 fn_801B7564(void *arg0);


s32 fn_801B75F4(void);


s32 fn_801B7638(void);


static inline s32 AchieveList_SumGoldFrom(void *arg0, s32 start) {
    s32 sum = start;
    s32 i;
    for (i = start; i < *(s32 *)((u8 *)arg0 + 0x224); ++i)
        sum += *(s32 *)((u8 *)arg0 + 0x200 + i * 4);
    return *(s32 *)((u8 *)arg0 + 0x228) + sum;
}

s32 fn_801B767C(void *arg0);


s32 fn_801B7734(void *arg0);


void fn_801B77E8(void *arg0, s32 arg1);


u8 *fn_801B77F0(s32 arg0, s32 arg1);
#pragma opt_strength_reduction off
s32 fn_801B7818(s32 arg0, s32 arg1);
#pragma opt_strength_reduction reset
u8 fn_801B78A8(void *arg0);


void fn_801B794C(void *arg0);


void fn_801B79A0(s32 arg0, s32 arg1, s32 arg2, s8 arg3);


void fn_801B7A34(void *arg0);


void fn_801B7A74(void *arg0);
#pragma push
#pragma optimization_level 4
#pragma opt_common_subs off
#pragma opt_strength_reduction off
void fn_801B7B5C(void *arg0, s32 arg1, f32 farg0);
#pragma pop
#pragma global_optimizer off
void fn_801B8334(void *arg0);
#pragma global_optimizer reset

extern f32 lbl_8036B228;
#pragma use_lmw_stmw on
void fn_801B839C(void *arg0);
#pragma use_lmw_stmw off

#pragma opt_common_subs reset
#pragma opt_loop_invariants off
void fn_801B84C0(void);


s32 fn_801B8550(void *arg0);
#pragma use_lmw_stmw on
s8 fn_801B8674(void *arg0);
#pragma use_lmw_stmw off
void fn_801B8798(void);


/* Apply chapter achievement gold to funds; open bonus tally UI when unlocked. */
void fn_801B87E8(s32 parent);


void fn_801B88D4(void *arg0);
#pragma global_optimizer off
void fn_801B893C(void *arg0);
#pragma use_lmw_stmw on
#pragma push
#pragma optimization_level 4
#pragma use_lmw_stmw on
#pragma global_optimizer off
static inline void Ui_DrawSummaryRows(void *self) {
    void fn_8000A258(void);
    void fn_80009D74(f32, f32, f32, f32);
    void fn_8000A248(void);
    void fn_80009C0C(f32);
    void fn_80009F90(void *, s32, s32);
    void fn_80007898(s32);
    void fn_80007838(f32, f32, f32, f32);
    void fn_80007818(f32, f32, f32, f32);
    void fn_800075D8(void);
    void fn_80007884(void);
    void fn_8000A174(s32, s32);
    void *fn_8000E0E4(void *);
    s32 fn_80010B78(void *, s32, f32);
    void fn_8001003C(s16, s16, u8, u8, u8, f32, f32, const char *, ...);
    void **fn_8006EDD8(void *, s32);
    s32 *fn_8018D900(s32);
    void fn_80007870(f32);
    void fn_800076AC(u8, u8, u8, s32);
    void *fn_801B77F0(void *, s32);
    extern const f32 lbl_8036B278, lbl_8036B27C, lbl_8036B280, lbl_8036B284, lbl_8036B288;
    extern const f32 lbl_8036B28C, lbl_8036B290, lbl_8036B294, lbl_8036B298, lbl_8036B29C;
    extern const f32 lbl_8036B2A0, lbl_8036B2A4, lbl_8036B2A8, lbl_8036B2AC, lbl_8036B2B0;
    extern const f32 lbl_8036B2B4, lbl_8036B2B8;
    extern u8 lbl_8027C5E8[];

    f32 baseY;
    s32 i;
    s32 y;
    void *p;
    i = 0;
    baseY = lbl_8036B2AC;
    y = i;
    p = self;
    while (i < *(s32 *)((u8 *)*(void **)((u8 *)self + 0xC) + 0x224)) {
        f32 fy = baseY + (f32)y;
        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();
        fn_8001003C(0x68, (s16)fy, 1, 1, 0, lbl_8036B280,
                    lbl_8036B278, fn_801B77F0(*(void **)((u8 *)self + 0xC), i));
        fn_8001003C(0x19E, (s16)fy, 6, 1, 0, lbl_8036B280,
                    lbl_8036B278, (const char *)(lbl_8027C5E8 + 0x79), *(void **)((u8 *)p + 0x10));
        y += 0x20;
        p = (u8 *)p + 4;
        i += 1;
    }
}

#pragma use_lmw_stmw on
#pragma push
#pragma optimization_level 4
#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma opt_lifetimes off
void fn_801B8B94(void *arg0);
#pragma pop
#pragma global_optimizer off
void fn_801B91D8(void *arg0);
#pragma global_optimizer on
void fn_801B9254(void *arg0);


/* Focus the unit-manage list on lbl_80330708's unit, sync portrait/skill widgets, then fn_8000C070. */
void fn_801B9300(void *panel);


/* Focus the unit-manage list on lbl_80330708+0xAC's unit and sync portrait/skill widgets. */
void fn_801B93F4(void *panel);


void fn_801B94DC(void *arg0);
#pragma cplusplus on
extern "C" void fn_801B9500(void *panel);


extern "C" void fn_801B9654(void *arg0);
#pragma cplusplus reset
void fn_801B9748(void *a);


void fn_801B97C8(s32 arg0);


void fn_801B9818(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
/* Handle unit select-list input: A picks the unit, X opens info, B hides/backs out. */
extern "C" void fn_801B9978(void *arg0);


extern "C" void fn_801B9C90(void *arg0);
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma push
#pragma optimization_level 4
#pragma opt_lifetimes off
#pragma cplusplus on
extern "C" void fn_801B9D94(void *arg0);
#pragma use_lmw_stmw on
#pragma pop
#pragma cplusplus on
extern "C" void fn_801BA0C4(void *arg0);
#pragma cplusplus reset
#pragma cplusplus reset

void fn_801BA200(void *self);
#pragma cplusplus on
extern "C" void fn_801BA3E8(void *arg0);
#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void fn_801BA47C(void *arg0);
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801BA71C(void *arg0);
#pragma cplusplus reset

void fn_801BAC40(void *arg0);
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma global_optimizer off
extern "C" void fn_801BADB0(void *arg0);
#pragma global_optimizer reset
#pragma cplusplus reset

/* Layout the unit-manage panel: attach list, slide inventory into place, init help cursor, set caption. */
void fn_801BB1FC(void *panel);


/* Handle unit-manage list input: sync inventory widgets on selection change; A confirms unit, Y/X open side panels, B backs out. */
void fn_801BB400(void *panel);


void fn_801BB608(void *arg0);
#pragma cplusplus on
extern "C" void fn_801BB7E0(void *arg0);
#pragma opt_common_subs off
#pragma push
#pragma optimization_level 4
#pragma opt_strength_reduction off
extern "C" void fn_801BBDA0(void *arg0);
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma pop

extern "C" s32 fn_801BC71C(s32 arg0);
#pragma opt_propagation on
extern "C" void fn_801BC784(void *panel);
#pragma cplusplus on
#pragma use_lmw_stmw on
/* Allocate the unit-panel caption and position child widgets, or exit if the panel is not ready. */
extern "C" void fn_801BC924(void *arg0);
#pragma cplusplus off
#pragma cplusplus off
#pragma use_lmw_stmw reset

#pragma cplusplus reset
void fn_801BCC60(s32 arg0);
#pragma optimization_level 3
void fn_801BCCC4(void *arg0);
#pragma cplusplus on
extern "C" void fn_801BCD8C(void *arg0);
#pragma cplusplus reset
void fn_801BCEC4(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void fn_801BCFF4(void *arg0);
#pragma pop
#pragma cplusplus on
extern "C" void fn_801BD28C(void *panel);
#pragma cplusplus reset

/* Build the unit-hire panel: caption widget plus list child bound to lbl_802EF4C8. */
void fn_801BD37C(void *panel);
#pragma cplusplus on
/* Handle unit-hire panel input: A buys if affordable, X/Y open side panels, B backs out. */
extern "C" void fn_801BD5A0(void *arg0);
#pragma cplusplus reset

#pragma cplusplus on
/* Attach cached unit-panel children, size them for the open layout, and set the caption text. */
extern "C" void fn_801BD8B4(void *arg0);
#pragma cplusplus on
extern "C" void fn_801BDAF8(void *arg0);
#pragma opt_common_subs off
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801BE1EC(void *arg0);
#pragma cplusplus on
/* Destroy a unit panel: release ten refcounted children, run base dtor, optionally free. */
extern "C" void *fn_801BE21C(void *panel, s16 doFree);


extern "C" void fn_801BE500(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset
void *fn_801BE6A8(s32 arg0);


void *fn_801BE748(s32 arg0);


void fn_801BE7CC(void);


void *fn_801BE7F8(void);


u8 fn_801BE808(void);


s32 fn_801BE854(s32 unused, void *parent, void *entry);


void fn_801BE8F0(void);


void *fn_801BE91C(void);


/* Validate skill assign on the unit panel; store error -1/-2/-3 at +4, return 2 on fail or 0. */
s32 fn_801BE92C(void *item);


/* Menu item for skill assign: draw error popup from item+4, or enter state 0x82. */
s32 fn_801BEA38(void *item, void *parent, void *slot) {
    void fn_80176888(void *, void *, f32, f32);
    extern u8 lbl_8027C698[];
    extern u8 lbl_802EF4C8[];
    f32 x;
    f32 y;

    if (*(u8 *)((u8 *)slot + 0x39) == 2) {
        x = (f32)(*(s16 *)((u8 *)parent + 0x30) + *(s16 *)((u8 *)slot + 0x30));
        y = (f32)(*(s16 *)((u8 *)parent + 0x32) + *(s16 *)((u8 *)slot + 0x32));
        switch (*(s8 *)((u8 *)item + 4)) {
        case -1:
            fn_80176888(lbl_8027C698 + 0x2E3, parent, x, y);
            break;
        case -2:
            fn_80176888(lbl_8027C698 + 0x18C, parent, x, y);
            break;
        case -3:
            fn_80176888(lbl_8027C698 + 0x2FA, parent, x, y);
            break;
        }
        return 0;
    }
    lbl_802EF4C8[8] = 0x82;
    return 5;
}

#pragma cplusplus on
extern "C" void *fn_801BEB24(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    #pragma global_optimizer off
    struct Obj {
        virtual void m08() = 0;
        virtual void m0C() = 0;
        virtual void m10() = 0;
        virtual void m14() = 0;
        virtual void m18() = 0;
        virtual void m1C() = 0;
        virtual void m20() = 0;
        virtual void m24() = 0;
        virtual void m28() = 0;
    };
    void fn_801BEB9C(void *, s16 *, s16 *, s32);
    extern u8 lbl_802918A0[];
    s16 spC[2];
    s16 sp8[2];

    sp8[0] = 0x108;
    sp8[1] = arg3;
    spC[0] = arg1;
    spC[1] = arg2;
    fn_801BEB9C(arg0, spC, sp8, arg4);
    *(void **)arg0 = lbl_802918A0;
    *(s32 *)((u8 *)arg0 + 0xCC) = 0;
    ((Obj *)arg0)->m28();
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma global_optimizer on
extern "C" void *fn_801BEB9C(void *arg0, s16 *arg1, s16 *arg2, s16 arg3) {
    void fn_80142060(void *);
    extern void *lbl_8028FDB0[];
    extern void *lbl_80292230[];
    extern void *lbl_80292208[];
    extern void *lbl_80291944[];
    extern void *lbl_80295478[];
    extern const f32 lbl_8036B2D8;
    extern const f32 lbl_8036B2E0;
    struct Obj {
        virtual void v0() = 0;
        virtual void v1() = 0;
        virtual void v2() = 0;
        virtual void v3() = 0;
        virtual void v4() = 0;
        virtual void v5() = 0;
        virtual void v6() = 0;
        virtual void v7() = 0;
        virtual void v8() = 0;
    };
    struct Sub {
        virtual void v0() = 0;
        virtual void v1() = 0;
    };
    typedef struct { s16 x; s16 y; } Pair;
    void *self = arg0;
    s16 x0 = ((Pair *)arg1)->x;
    s16 y0 = ((Pair *)arg1)->y;
    s16 x1 = ((Pair *)arg2)->x;
    s16 y1 = ((Pair *)arg2)->y;

    *(void **)self = lbl_8028FDB0;
    *(s32 *)((u8 *)self + 4) = 0;
    *(void **)self = lbl_80292230;
    *(s16 *)((u8 *)self + 8) = -1;
    *(s16 *)((u8 *)self + 0xA) = x0;
    *(s16 *)((u8 *)self + 0xC) = y0;
    *(s16 *)((u8 *)self + 0xE) = (s16)(x0 + x1);
    *(s16 *)((u8 *)self + 0x10) = (s16)(y0 + y1);
    *(s16 *)((u8 *)self + 0x12) = 0;
    *(s16 *)((u8 *)self + 0x14) = 0;
    *(s16 *)((u8 *)self + 0x16) = x1;
    *(s16 *)((u8 *)self + 0x18) = y1;
    *(s16 *)((u8 *)self + 0x1A) = 0;
    *(s16 *)((u8 *)self + 0x1C) = 0;
    *(u8 *)((u8 *)self + 0x1E) = 0xFF;
    *(u8 *)((u8 *)self + 0x1F) = 0xFF;
    *(u8 *)((u8 *)self + 0x20) = 0xFF;
    *(u8 *)((u8 *)self + 0x21) = 0xFF;
    *(s16 *)((u8 *)self + 0x22) = arg3;
    *(s16 *)((u8 *)self + 0x24) = 0;
    *(f32 *)((u8 *)self + 0x28) = lbl_8036B2D8;
    *(f32 *)((u8 *)self + 0x2C) = lbl_8036B2D8;
    *(f32 *)((u8 *)self + 0x30) = lbl_8036B2D8;
    *(s32 *)((u8 *)self + 0x34) = 0;
    *(s32 *)((u8 *)self + 0x38) = 0;
    *(void **)self = lbl_80292208;
    fn_80142060((u8 *)self + 0x3C);
    *(void **)self = lbl_80291944;
    *(s32 *)((u8 *)self + 0x48) = 0;
    *(u8 *)((u8 *)self + 0x4C) = 1;
    *(s16 *)((u8 *)self + 0x4E) = 0;
    *(s16 *)((u8 *)self + 0x50) = -1;
    *(s16 *)((u8 *)self + 0x52) = -1;
    *(s16 *)((u8 *)self + 0x54) = 0;
    *(s16 *)((u8 *)self + 0x56) = 1;
    *(f32 *)((u8 *)self + 0x58) = lbl_8036B2E0;
    *(s16 *)((u8 *)self + 0x5C) = 0x18;
    *(s16 *)((u8 *)self + 0x5E) = 0;
    fn_80142060((u8 *)self + 0x68);
    *(s32 *)((u8 *)self + 0x74) = 0;
    *(void **)((u8 *)self + 0x7C) = lbl_80295478;
    {
        *(s32 *)((u8 *)self + 0x80) = 0;
        *(s32 *)((u8 *)self + 0x84) = 2;
        *(u8 *)((u8 *)self + 0x88) = 1;
        *(u8 *)((u8 *)self + 0x89) = 1;
        *(s16 *)((u8 *)self + 0x90) = 0;
        *(s16 *)((u8 *)self + 0x92) = 0;
        *(f32 *)((u8 *)self + 0x94) = lbl_8036B2D8;
        *(f32 *)((u8 *)self + 0x98) = lbl_8036B2D8;
        *(u8 *)((u8 *)self + 0x9C) = 0xFF;
        *(u8 *)((u8 *)self + 0x9D) = 0xFF;
        *(u8 *)((u8 *)self + 0x9E) = 0xFF;
        *(u8 *)((u8 *)self + 0x9F) = 0xFF;
        *(f32 *)((u8 *)self + 0xA0) = lbl_8036B2E0;
        ((Sub *)((u8 *)self + 0x7C))->v1();
    }
    *(void **)((u8 *)self + 0xA4) = lbl_80295478;
    {
        *(s32 *)((u8 *)self + 0xA8) = 0;
        *(s32 *)((u8 *)self + 0xAC) = 3;
        *(u8 *)((u8 *)self + 0xB0) = 1;
        *(u8 *)((u8 *)self + 0xB1) = 1;
        *(s16 *)((u8 *)self + 0xB8) = 0;
        *(s16 *)((u8 *)self + 0xBA) = 0;
        *(f32 *)((u8 *)self + 0xBC) = lbl_8036B2D8;
        *(f32 *)((u8 *)self + 0xC0) = lbl_8036B2D8;
        *(u8 *)((u8 *)self + 0xC4) = 0xFF;
        *(u8 *)((u8 *)self + 0xC5) = 0xFF;
        *(u8 *)((u8 *)self + 0xC6) = 0xFF;
        *(u8 *)((u8 *)self + 0xC7) = 0xFF;
        *(f32 *)((u8 *)self + 0xC8) = lbl_8036B2E0;
        ((Sub *)((u8 *)self + 0xA4))->v1();
    }
    ((Obj *)self)->v8();
    return self;
}
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma dont_inline on
#pragma global_optimizer off
#pragma use_lmw_stmw on
extern "C" void *fn_801BEDC4(void *arg0,s32 x,s32 y,s32 id) {
extern u8 lbl_8028FDB0[],lbl_80292230[],lbl_80295448[],lbl_80295478[],lbl_80330708[];
extern const f32 lbl_8036B2D8,lbl_8036B2E0;
struct Obj {virtual void v0()=0;virtual void v1()=0;virtual void v2()=0;virtual void v3()=0;virtual void v4()=0;virtual void v5()=0;virtual void v6()=0;virtual void v7()=0;virtual void v8()=0;};
u8 *base; s32 zero; s32 right; s32 bottom; u8 *self; f32 scale; f32 one;
self=(u8 *)arg0;
zero=0;
right=x+0x130;bottom=y+0x90;
base=self;
one=lbl_8036B2D8;scale=lbl_8036B2E0;
*(void **)self=lbl_8028FDB0;
*(s32 *)(base+4)=zero;
*(void **)base=lbl_80292230;
*(s16 *)(base+8)=-1;
*(s16 *)(base+0xA)=x;*(s16 *)(base+0xC)=y;*(s16 *)(base+0xE)=right;*(s16 *)(base+0x10)=bottom;
*(s16 *)(base+0x12)=zero;*(s16 *)(base+0x14)=zero;*(s16 *)(base+0x16)=right-x;*(s16 *)(base+0x18)=0x90;
*(s16 *)(base+0x1A)=zero;*(s16 *)(base+0x1C)=zero;
base[0x1E]=255;base[0x1F]=255;base[0x20]=255;base[0x21]=255;
*(s16 *)(base+0x22)=id;*(s16 *)(base+0x24)=zero;
*(f32 *)(base+0x28)=one;*(f32 *)(base+0x2C)=one;*(f32 *)(base+0x30)=one;
*(s32 *)(base+0x34)=zero;*(s32 *)(base+0x38)=zero;
*(void **)self=lbl_80295448;
*(s16 *)(self+0x3C)=*(s32 *)(lbl_80330708+0x1C);*(s16 *)(self+0x3E)=zero;*(s32 *)(self+0x40)=zero;
*(void **)(self+68)=lbl_80295478;
*(s32 *)(self+72)=0;
*(s32 *)(self+76)=2;
self[80]=1;self[81]=1;
*(s16 *)(self+88)=0;*(s16 *)(self+90)=0;
*(f32 *)(self+92)=one;*(f32 *)(self+96)=one;
self[100]=255;self[101]=255;self[102]=255;self[103]=255;
*(f32 *)(self+104)=scale;
((Obj *)(self+68))->v1();
one=lbl_8036B2D8;scale=lbl_8036B2E0;
*(void **)(self+108)=lbl_80295478;
*(s32 *)(self+112)=0;
*(s32 *)(self+116)=3;
self[120]=1;self[121]=1;
*(s16 *)(self+128)=0;*(s16 *)(self+130)=0;
*(f32 *)(self+132)=one;*(f32 *)(self+136)=one;
self[140]=255;self[141]=255;self[142]=255;self[143]=255;
*(f32 *)(self+144)=scale;
((Obj *)(self+108))->v1();
((Obj *)self)->v8();return self;
}
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma opt_common_subs reset
#pragma cplusplus reset
void *fn_801BEF90(u8 *self)
{
    typedef struct { u32 size, capacity, data; } LocalString;
    typedef union { u32 word[8]; f32 real[8]; char text[32]; } LocalXmlValue;
    typedef struct {
        u32 allocator[99];
        LocalString name[100];
        LocalXmlValue value[97];
        LocalXmlValue copied;
        u32 padding;
        double conversion;
    } LocalFrame;

    void fn_800C9ABC(void *, char *, void *);
    void fn_800CB90C(void *, void *, char *);
    void *fn_800C91EC(void *, void *, void *);
    void fn_800C8DCC(void *, void *, void *);
    void fn_800C9A60(void*, s16);
    void fn_800C96F8(void *, const void *, s32);
    void fn_800C9120(void *, s32);
    void *fn_800C42D8(s32);
    s32 strlen(const char *);

    extern char lbl_8027C9F8[];
    extern f32 lbl_8036B2F0;
    extern f32 lbl_8036B2F4;
    extern f32 lbl_8036B2F8;
    extern f32 lbl_8036B2FC;
    extern f32 lbl_8036B300;
    extern f32 lbl_8036B304;

    LocalFrame frame;
    void *allocated;
    void *xml;
    char *str;
    s8 madePath;
    s8 madeName;
    f32 zero = lbl_8036B2F0;

    *(u32 *)(self + 0x0) = 0;
    *(u32 *)(self + 0x4) = 0;
    *(u32 *)(self + 0x8) = 0;
    *(u32 *)(self + 0x4) = 0;
    *(f32 *)(self + 0x14) = zero;
    *(f32 *)(self + 0x10) = zero;
    *(f32 *)(self + 0xC) = zero;
    *(f32 *)(self + 0x20) = zero;
    *(f32 *)(self + 0x1C) = zero;
    *(f32 *)(self + 0x18) = zero;
    *(f32 *)(self + 0x2C) = zero;
    *(f32 *)(self + 0x28) = zero;
    *(f32 *)(self + 0x24) = zero;
    *(f32 *)(self + 0x10C) = zero;
    *(f32 *)(self + 0x108) = zero;
    *(f32 *)(self + 0x104) = zero;
    *(u32 *)(self + 0x19C) = 0;
    *(u32 *)(self + 0x1A0) = 0;
    *(u32 *)(self + 0x1A4) = 0;
    *(u32 *)(self + 0x1A0) = 0;
    *(u32 *)(self + 0x1A8) = 0;
    *(u32 *)(self + 0x1AC) = 0;
    *(u32 *)(self + 0x1B0) = 0;
    *(u32 *)(self + 0x1AC) = 0;

    fn_800C9ABC(&frame.name[99], lbl_8027C9F8 + 0x8, &frame.allocator[98]);
    madePath = 0;
    madeName = 0;
    allocated = fn_800C42D8(0x60);
    xml = allocated;
    if (allocated != 0) {
        fn_800C9ABC(&frame.name[98], lbl_8027C9F8 + 0xE, &frame.allocator[97]);
        madeName = 1;
        fn_800CB90C(&frame.name[97], &frame.name[99], lbl_8027C9F8 + 0x13);
        madePath = 1;
        xml = fn_800C91EC(allocated, &frame.name[97], &frame.name[98]);
    }
    if (madePath) fn_800C9A60(&frame.name[97], -1);
    if (madeName) fn_800C9A60(&frame.name[98], -1);

    fn_800C9ABC(&frame.name[96], lbl_8027C9F8 + 0x1D, &frame.allocator[96]);
    fn_800C8DCC(&frame.value[96], xml, &frame.name[96]);
    str = frame.value[96].text;
    fn_800C96F8(self, str, strlen(str));
    fn_800C9A60(&frame.name[96], -1);

    fn_800C9ABC(&frame.name[95], lbl_8027C9F8 + 0x24, &frame.allocator[95]);
    fn_800C8DCC(&frame.value[95], xml, &frame.name[95]);
    frame.copied = frame.value[95];
    fn_800C9A60(&frame.name[95], -1);
    *(f32 *)(self + 0xC) = frame.copied.real[0];
    *(f32 *)(self + 0x10) = frame.copied.real[1];
    *(f32 *)(self + 0x14) = frame.copied.real[2];

    fn_800C9ABC(&frame.name[94], lbl_8027C9F8 + 0x2D, &frame.allocator[94]);
    fn_800C8DCC(&frame.value[94], xml, &frame.name[94]);
    frame.copied = frame.value[94];
    fn_800C9A60(&frame.name[94], -1);
    *(f32 *)(self + 0x18) = frame.copied.real[0];
    *(f32 *)(self + 0x1C) = frame.copied.real[1];
    *(f32 *)(self + 0x20) = frame.copied.real[2];

    fn_800C9ABC(&frame.name[93], lbl_8027C9F8 + 0x36, &frame.allocator[93]);
    fn_800C8DCC(&frame.value[93], xml, &frame.name[93]);
    frame.copied = frame.value[93];
    fn_800C9A60(&frame.name[93], -1);
    *(f32 *)(self + 0x24) = frame.copied.real[0];
    *(f32 *)(self + 0x28) = frame.copied.real[1];
    *(f32 *)(self + 0x2C) = frame.copied.real[2];

    fn_800C9ABC(&frame.name[92], lbl_8027C9F8 + 0x3F, &frame.allocator[92]);
    fn_800C8DCC(&frame.value[92], xml, &frame.name[92]);
    *(f32 *)(self + 0x30) = frame.value[92].real[0];
    fn_800C9A60(&frame.name[92], -1);

    fn_800C9ABC(&frame.name[91], lbl_8027C9F8 + 0x4A, &frame.allocator[91]);
    fn_800C8DCC(&frame.value[91], xml, &frame.name[91]);
    *(u32 *)(self + 0x34) = frame.value[91].word[0];
    fn_800C9A60(&frame.name[91], -1);

    fn_800C9ABC(&frame.name[90], lbl_8027C9F8 + 0x53, &frame.allocator[90]);
    fn_800C8DCC(&frame.value[90], xml, &frame.name[90]);
    *(u32 *)(self + 0x38) = frame.value[90].word[0];
    fn_800C9A60(&frame.name[90], -1);

    fn_800C9ABC(&frame.name[89], lbl_8027C9F8 + 0x5B, &frame.allocator[89]);
    fn_800C8DCC(&frame.value[89], xml, &frame.name[89]);
    *(u32 *)(self + 0x3C) = frame.value[89].word[0];
    fn_800C9A60(&frame.name[89], -1);

    fn_800C9ABC(&frame.name[88], lbl_8027C9F8 + 0x64, &frame.allocator[88]);
    fn_800C8DCC(&frame.value[88], xml, &frame.name[88]);
    *(u32 *)(self + 0x40) = frame.value[88].word[0];
    fn_800C9A60(&frame.name[88], -1);

    fn_800C9ABC(&frame.name[87], lbl_8027C9F8 + 0x6D, &frame.allocator[87]);
    fn_800C8DCC(&frame.value[87], xml, &frame.name[87]);
    *(u32 *)(self + 0x44) = frame.value[87].word[0];
    fn_800C9A60(&frame.name[87], -1);

    fn_800C9ABC(&frame.name[86], lbl_8027C9F8 + 0x76, &frame.allocator[86]);
    fn_800C8DCC(&frame.value[86], xml, &frame.name[86]);
    *(u32 *)(self + 0x48) = frame.value[86].word[0];
    fn_800C9A60(&frame.name[86], -1);

    fn_800C9ABC(&frame.name[85], lbl_8027C9F8 + 0x80, &frame.allocator[85]);
    fn_800C8DCC(&frame.value[85], xml, &frame.name[85]);
    *(u32 *)(self + 0x4C) = frame.value[85].word[0];
    fn_800C9A60(&frame.name[85], -1);

    fn_800C9ABC(&frame.name[84], lbl_8027C9F8 + 0x8B, &frame.allocator[84]);
    fn_800C8DCC(&frame.value[84], xml, &frame.name[84]);
    *(u32 *)(self + 0x50) = frame.value[84].word[0];
    fn_800C9A60(&frame.name[84], -1);

    fn_800C9ABC(&frame.name[83], lbl_8027C9F8 + 0x96, &frame.allocator[83]);
    fn_800C8DCC(&frame.value[83], xml, &frame.name[83]);
    *(u32 *)(self + 0x54) = frame.value[83].word[0];
    fn_800C9A60(&frame.name[83], -1);

    fn_800C9ABC(&frame.name[82], lbl_8027C9F8 + 0xA1, &frame.allocator[82]);
    fn_800C8DCC(&frame.value[82], xml, &frame.name[82]);
    *(u32 *)(self + 0x58) = frame.value[82].word[0];
    fn_800C9A60(&frame.name[82], -1);

    fn_800C9ABC(&frame.name[81], lbl_8027C9F8 + 0xAA, &frame.allocator[81]);
    fn_800C8DCC(&frame.value[81], xml, &frame.name[81]);
    *(u32 *)(self + 0x5C) = frame.value[81].word[0];
    fn_800C9A60(&frame.name[81], -1);

    fn_800C9ABC(&frame.name[80], lbl_8027C9F8 + 0xB4, &frame.allocator[80]);
    fn_800C8DCC(&frame.value[80], xml, &frame.name[80]);
    *(f32 *)(self + 0x60) = frame.value[80].real[0];
    fn_800C9A60(&frame.name[80], -1);

    fn_800C9ABC(&frame.name[79], lbl_8027C9F8 + 0xC4, &frame.allocator[79]);
    fn_800C8DCC(&frame.value[79], xml, &frame.name[79]);
    *(f32 *)(self + 0x64) = frame.value[79].real[0];
    fn_800C9A60(&frame.name[79], -1);

    fn_800C9ABC(&frame.name[78], lbl_8027C9F8 + 0xD3, &frame.allocator[78]);
    fn_800C8DCC(&frame.value[78], xml, &frame.name[78]);
    *(f32 *)(self + 0x68) = frame.value[78].real[0];
    fn_800C9A60(&frame.name[78], -1);

    fn_800C9ABC(&frame.name[77], lbl_8027C9F8 + 0xE2, &frame.allocator[77]);
    fn_800C8DCC(&frame.value[77], xml, &frame.name[77]);
    *(f32 *)(self + 0x6C) = frame.value[77].real[0];
    fn_800C9A60(&frame.name[77], -1);

    fn_800C9ABC(&frame.name[76], lbl_8027C9F8 + 0xF0, &frame.allocator[76]);
    fn_800C8DCC(&frame.value[76], xml, &frame.name[76]);
    *(f32 *)(self + 0x70) = frame.value[76].real[0];
    fn_800C9A60(&frame.name[76], -1);

    fn_800C9ABC(&frame.name[75], lbl_8027C9F8 + 0xFC, &frame.allocator[75]);
    fn_800C8DCC(&frame.value[75], xml, &frame.name[75]);
    *(f32 *)(self + 0x74) = frame.value[75].real[0];
    fn_800C9A60(&frame.name[75], -1);

    fn_800C9ABC(&frame.name[74], lbl_8027C9F8 + 0x107, &frame.allocator[74]);
    fn_800C8DCC(&frame.value[74], xml, &frame.name[74]);
    *(u32 *)(self + 0x78) = frame.value[74].word[0];
    fn_800C9A60(&frame.name[74], -1);

    fn_800C9ABC(&frame.name[73], lbl_8027C9F8 + 0x112, &frame.allocator[73]);
    fn_800C8DCC(&frame.value[73], xml, &frame.name[73]);
    *(u32 *)(self + 0x7C) = frame.value[73].word[0];
    fn_800C9A60(&frame.name[73], -1);

    fn_800C9ABC(&frame.name[72], lbl_8027C9F8 + 0x11A, &frame.allocator[72]);
    fn_800C8DCC(&frame.value[72], xml, &frame.name[72]);
    *(f32 *)(self + 0x80) = frame.value[72].real[0];
    fn_800C9A60(&frame.name[72], -1);

    fn_800C9ABC(&frame.name[71], lbl_8027C9F8 + 0x126, &frame.allocator[71]);
    fn_800C8DCC(&frame.value[71], xml, &frame.name[71]);
    *(f32 *)(self + 0x84) = frame.value[71].real[0];
    fn_800C9A60(&frame.name[71], -1);

    fn_800C9ABC(&frame.name[70], lbl_8027C9F8 + 0x130, &frame.allocator[70]);
    fn_800C8DCC(&frame.value[70], xml, &frame.name[70]);
    *(f32 *)(self + 0x88) = frame.value[70].real[0];
    fn_800C9A60(&frame.name[70], -1);

    fn_800C9ABC(&frame.name[69], lbl_8027C9F8 + 0x13B, &frame.allocator[69]);
    fn_800C8DCC(&frame.value[69], xml, &frame.name[69]);
    *(f32 *)(self + 0x8C) = frame.value[69].real[0];
    fn_800C9A60(&frame.name[69], -1);

    fn_800C9ABC(&frame.name[68], lbl_8027C9F8 + 0x146, &frame.allocator[68]);
    fn_800C8DCC(&frame.value[68], xml, &frame.name[68]);
    *(f32 *)(self + 0x90) = frame.value[68].real[0];
    fn_800C9A60(&frame.name[68], -1);

    fn_800C9ABC(&frame.name[67], lbl_8027C9F8 + 0x151, &frame.allocator[67]);
    fn_800C8DCC(&frame.value[67], xml, &frame.name[67]);
    *(f32 *)(self + 0x94) = frame.value[67].real[0];
    fn_800C9A60(&frame.name[67], -1);

    fn_800C9ABC(&frame.name[66], lbl_8027C9F8 + 0x15E, &frame.allocator[66]);
    fn_800C8DCC(&frame.value[66], xml, &frame.name[66]);
    *(f32 *)(self + 0x98) = frame.value[66].real[0];
    fn_800C9A60(&frame.name[66], -1);

    fn_800C9ABC(&frame.name[65], lbl_8027C9F8 + 0x164, &frame.allocator[65]);
    fn_800C8DCC(&frame.value[65], xml, &frame.name[65]);
    *(f32 *)(self + 0x9C) = frame.value[65].real[0];
    fn_800C9A60(&frame.name[65], -1);

    fn_800C9ABC(&frame.name[64], lbl_8027C9F8 + 0x16E, &frame.allocator[64]);
    fn_800C8DCC(&frame.value[64], xml, &frame.name[64]);
    *(f32 *)(self + 0xA0) = frame.value[64].real[0];
    fn_800C9A60(&frame.name[64], -1);

    fn_800C9ABC(&frame.name[63], lbl_8027C9F8 + 0x178, &frame.allocator[63]);
    fn_800C8DCC(&frame.value[63], xml, &frame.name[63]);
    *(f32 *)(self + 0xA4) = frame.value[63].real[0];
    fn_800C9A60(&frame.name[63], -1);

    fn_800C9ABC(&frame.name[62], lbl_8027C9F8 + 0x185, &frame.allocator[62]);
    fn_800C8DCC(&frame.value[62], xml, &frame.name[62]);
    *(f32 *)(self + 0xA8) = frame.value[62].real[0];
    fn_800C9A60(&frame.name[62], -1);

    fn_800C9ABC(&frame.name[61], lbl_8027C9F8 + 0x192, &frame.allocator[61]);
    fn_800C8DCC(&frame.value[61], xml, &frame.name[61]);
    *(f32 *)(self + 0xAC) = frame.value[61].real[0];
    fn_800C9A60(&frame.name[61], -1);

    fn_800C9ABC(&frame.name[60], lbl_8027C9F8 + 0x19F, &frame.allocator[60]);
    fn_800C8DCC(&frame.value[60], xml, &frame.name[60]);
    *(f32 *)(self + 0xB0) = frame.value[60].real[0];
    fn_800C9A60(&frame.name[60], -1);

    fn_800C9ABC(&frame.name[59], lbl_8027C9F8 + 0x1AB, &frame.allocator[59]);
    fn_800C8DCC(&frame.value[59], xml, &frame.name[59]);
    *(f32 *)(self + 0xB4) = frame.value[59].real[0];
    fn_800C9A60(&frame.name[59], -1);

    fn_800C9ABC(&frame.name[58], lbl_8027C9F8 + 0x1B7, &frame.allocator[58]);
    fn_800C8DCC(&frame.value[58], xml, &frame.name[58]);
    *(u32 *)(self + 0xB8) = frame.value[58].word[0];
    fn_800C9A60(&frame.name[58], -1);

    fn_800C9ABC(&frame.name[57], lbl_8027C9F8 + 0x1C3, &frame.allocator[57]);
    fn_800C8DCC(&frame.value[57], xml, &frame.name[57]);
    *(f32 *)(self + 0xBC) = frame.value[57].real[0];
    fn_800C9A60(&frame.name[57], -1);

    fn_800C9ABC(&frame.name[56], lbl_8027C9F8 + 0x1D3, &frame.allocator[56]);
    fn_800C8DCC(&frame.value[56], xml, &frame.name[56]);
    *(f32 *)(self + 0xC0) = frame.value[56].real[0];
    fn_800C9A60(&frame.name[56], -1);

    fn_800C9ABC(&frame.name[55], lbl_8027C9F8 + 0x1E3, &frame.allocator[55]);
    fn_800C8DCC(&frame.value[55], xml, &frame.name[55]);
    *(u32 *)(self + 0xC4) = frame.value[55].word[0];
    fn_800C9A60(&frame.name[55], -1);

    fn_800C9ABC(&frame.name[54], lbl_8027C9F8 + 0x1F3, &frame.allocator[54]);
    fn_800C8DCC(&frame.value[54], xml, &frame.name[54]);
    *(f32 *)(self + 0xC8) = frame.value[54].real[0];
    fn_800C9A60(&frame.name[54], -1);

    fn_800C9ABC(&frame.name[53], lbl_8027C9F8 + 0x201, &frame.allocator[53]);
    fn_800C8DCC(&frame.value[53], xml, &frame.name[53]);
    *(f32 *)(self + 0xCC) = frame.value[53].real[0];
    fn_800C9A60(&frame.name[53], -1);

    fn_800C9ABC(&frame.name[52], lbl_8027C9F8 + 0x20F, &frame.allocator[52]);
    fn_800C8DCC(&frame.value[52], xml, &frame.name[52]);
    *(u32 *)(self + 0xD0) = frame.value[52].word[0];
    fn_800C9A60(&frame.name[52], -1);

    fn_800C9ABC(&frame.name[51], lbl_8027C9F8 + 0x21D, &frame.allocator[51]);
    fn_800C8DCC(&frame.value[51], xml, &frame.name[51]);
    *(f32 *)(self + 0xD4) = frame.value[51].real[0];
    fn_800C9A60(&frame.name[51], -1);

    fn_800C9ABC(&frame.name[50], lbl_8027C9F8 + 0x22B, &frame.allocator[50]);
    fn_800C8DCC(&frame.value[50], xml, &frame.name[50]);
    *(f32 *)(self + 0xD8) = frame.value[50].real[0];
    fn_800C9A60(&frame.name[50], -1);

    fn_800C9ABC(&frame.name[49], lbl_8027C9F8 + 0x234, &frame.allocator[49]);
    fn_800C8DCC(&frame.value[49], xml, &frame.name[49]);
    *(f32 *)(self + 0xDC) = frame.value[49].real[0];
    fn_800C9A60(&frame.name[49], -1);

    fn_800C9ABC(&frame.name[48], lbl_8027C9F8 + 0x244, &frame.allocator[48]);
    fn_800C8DCC(&frame.value[48], xml, &frame.name[48]);
    *(f32 *)(self + 0xE0) = frame.value[48].real[0];
    fn_800C9A60(&frame.name[48], -1);

    fn_800C9ABC(&frame.name[47], lbl_8027C9F8 + 0x24F, &frame.allocator[47]);
    fn_800C8DCC(&frame.value[47], xml, &frame.name[47]);
    *(f32 *)(self + 0xE4) = frame.value[47].real[0];
    fn_800C9A60(&frame.name[47], -1);

    fn_800C9ABC(&frame.name[46], lbl_8027C9F8 + 0x25A, &frame.allocator[46]);
    fn_800C8DCC(&frame.value[46], xml, &frame.name[46]);
    *(u32 *)(self + 0xE8) = frame.value[46].word[0];
    fn_800C9A60(&frame.name[46], -1);

    fn_800C9ABC(&frame.name[45], lbl_8027C9F8 + 0x268, &frame.allocator[45]);
    fn_800C8DCC(&frame.value[45], xml, &frame.name[45]);
    *(f32 *)(self + 0xEC) = frame.value[45].real[0];
    fn_800C9A60(&frame.name[45], -1);

    fn_800C9ABC(&frame.name[44], lbl_8027C9F8 + 0x273, &frame.allocator[44]);
    fn_800C8DCC(&frame.value[44], xml, &frame.name[44]);
    *(f32 *)(self + 0xF0) = frame.value[44].real[0];
    fn_800C9A60(&frame.name[44], -1);

    fn_800C9ABC(&frame.name[43], lbl_8027C9F8 + 0x281, &frame.allocator[43]);
    fn_800C8DCC(&frame.value[43], xml, &frame.name[43]);
    *(f32 *)(self + 0xF4) = frame.value[43].real[0];
    fn_800C9A60(&frame.name[43], -1);

    fn_800C9ABC(&frame.name[42], lbl_8027C9F8 + 0x290, &frame.allocator[42]);
    fn_800C8DCC(&frame.value[42], xml, &frame.name[42]);
    *(f32 *)(self + 0xF8) = frame.value[42].real[0];
    fn_800C9A60(&frame.name[42], -1);

    fn_800C9ABC(&frame.name[41], lbl_8027C9F8 + 0x29F, &frame.allocator[41]);
    fn_800C8DCC(&frame.value[41], xml, &frame.name[41]);
    *(u32 *)(self + 0xFC) = frame.value[41].word[0];
    fn_800C9A60(&frame.name[41], -1);

    fn_800C9ABC(&frame.name[40], lbl_8027C9F8 + 0x2AF, &frame.allocator[40]);
    fn_800C8DCC(&frame.value[40], xml, &frame.name[40]);
    *(f32 *)(self + 0x100) = frame.value[40].real[0];
    fn_800C9A60(&frame.name[40], -1);

    fn_800C9ABC(&frame.name[39], lbl_8027C9F8 + 0x2BA, &frame.allocator[39]);
    fn_800C8DCC(&frame.value[39], xml, &frame.name[39]);
    frame.copied = frame.value[39];
    fn_800C9A60(&frame.name[39], -1);
    *(f32 *)(self + 0x104) = frame.copied.real[0];
    *(f32 *)(self + 0x108) = frame.copied.real[1];
    *(f32 *)(self + 0x10C) = frame.copied.real[2];

    fn_800C9ABC(&frame.name[38], lbl_8027C9F8 + 0x2C7, &frame.allocator[38]);
    fn_800C8DCC(&frame.value[38], xml, &frame.name[38]);
    *(f32 *)(self + 0x110) = frame.value[38].real[0];
    fn_800C9A60(&frame.name[38], -1);

    fn_800C9ABC(&frame.name[37], lbl_8027C9F8 + 0x2D2, &frame.allocator[37]);
    fn_800C8DCC(&frame.value[37], xml, &frame.name[37]);
    *(f32 *)(self + 0x114) = frame.value[37].real[0];
    fn_800C9A60(&frame.name[37], -1);

    fn_800C9ABC(&frame.name[36], lbl_8027C9F8 + 0x2DD, &frame.allocator[36]);
    fn_800C8DCC(&frame.value[36], xml, &frame.name[36]);
    *(f32 *)(self + 0x118) = frame.value[36].real[0];
    fn_800C9A60(&frame.name[36], -1);

    fn_800C9ABC(&frame.name[35], lbl_8027C9F8 + 0x2E9, &frame.allocator[35]);
    fn_800C8DCC(&frame.value[35], xml, &frame.name[35]);
    *(f32 *)(self + 0x11C) = frame.value[35].real[0];
    fn_800C9A60(&frame.name[35], -1);

    fn_800C9ABC(&frame.name[34], lbl_8027C9F8 + 0x2F6, &frame.allocator[34]);
    fn_800C8DCC(&frame.value[34], xml, &frame.name[34]);
    *(f32 *)(self + 0x120) = frame.value[34].real[0];
    fn_800C9A60(&frame.name[34], -1);

    fn_800C9ABC(&frame.name[33], lbl_8027C9F8 + 0x301, &frame.allocator[33]);
    fn_800C8DCC(&frame.value[33], xml, &frame.name[33]);
    *(f32 *)(self + 0x124) = frame.value[33].real[0];
    fn_800C9A60(&frame.name[33], -1);

    fn_800C9ABC(&frame.name[32], lbl_8027C9F8 + 0x30E, &frame.allocator[32]);
    fn_800C8DCC(&frame.value[32], xml, &frame.name[32]);
    *(f32 *)(self + 0x128) = frame.value[32].real[0];
    fn_800C9A60(&frame.name[32], -1);

    fn_800C9ABC(&frame.name[31], lbl_8027C9F8 + 0x317, &frame.allocator[31]);
    fn_800C8DCC(&frame.value[31], xml, &frame.name[31]);
    *(f32 *)(self + 0x12C) = frame.value[31].real[0];
    fn_800C9A60(&frame.name[31], -1);

    fn_800C9ABC(&frame.name[30], lbl_8027C9F8 + 0x321, &frame.allocator[30]);
    fn_800C8DCC(&frame.value[30], xml, &frame.name[30]);
    *(f32 *)(self + 0x130) = frame.value[30].real[0];
    fn_800C9A60(&frame.name[30], -1);

    fn_800C9ABC(&frame.name[29], lbl_8027C9F8 + 0x32D, &frame.allocator[29]);
    fn_800C8DCC(&frame.value[29], xml, &frame.name[29]);
    *(f32 *)(self + 0x134) = frame.value[29].real[0];
    fn_800C9A60(&frame.name[29], -1);

    fn_800C9ABC(&frame.name[28], lbl_8027C9F8 + 0x339, &frame.allocator[28]);
    fn_800C8DCC(&frame.value[28], xml, &frame.name[28]);
    *(f32 *)(self + 0x138) = frame.value[28].real[0];
    fn_800C9A60(&frame.name[28], -1);

    fn_800C9ABC(&frame.name[27], lbl_8027C9F8 + 0x341, &frame.allocator[27]);
    fn_800C8DCC(&frame.value[27], xml, &frame.name[27]);
    *(f32 *)(self + 0x13C) = frame.value[27].real[0];
    fn_800C9A60(&frame.name[27], -1);

    fn_800C9ABC(&frame.name[26], lbl_8027C9F8 + 0x34C, &frame.allocator[26]);
    fn_800C8DCC(&frame.value[26], xml, &frame.name[26]);
    *(f32 *)(self + 0x140) = frame.value[26].real[0];
    fn_800C9A60(&frame.name[26], -1);

    fn_800C9ABC(&frame.name[25], lbl_8027C9F8 + 0x357, &frame.allocator[25]);
    fn_800C8DCC(&frame.value[25], xml, &frame.name[25]);
    *(f32 *)(self + 0x144) = frame.value[25].real[0];
    fn_800C9A60(&frame.name[25], -1);

    fn_800C9ABC(&frame.name[24], lbl_8027C9F8 + 0x367, &frame.allocator[24]);
    fn_800C8DCC(&frame.value[24], xml, &frame.name[24]);
    *(f32 *)(self + 0x148) = (f32)(s32)frame.value[24].word[0];
    fn_800C9A60(&frame.name[24], -1);

    fn_800C9ABC(&frame.name[23], lbl_8027C9F8 + 0x373, &frame.allocator[23]);
    fn_800C8DCC(&frame.value[23], xml, &frame.name[23]);
    *(f32 *)(self + 0x14C) = frame.value[23].real[0];
    fn_800C9A60(&frame.name[23], -1);

    fn_800C9ABC(&frame.name[22], lbl_8027C9F8 + 0x37F, &frame.allocator[22]);
    fn_800C8DCC(&frame.value[22], xml, &frame.name[22]);
    *(f32 *)(self + 0x150) = frame.value[22].real[0];
    fn_800C9A60(&frame.name[22], -1);

    fn_800C9ABC(&frame.name[21], lbl_8027C9F8 + 0x38B, &frame.allocator[21]);
    fn_800C8DCC(&frame.value[21], xml, &frame.name[21]);
    *(f32 *)(self + 0x154) = frame.value[21].real[0];
    fn_800C9A60(&frame.name[21], -1);

    fn_800C9ABC(&frame.name[20], lbl_8027C9F8 + 0x394, &frame.allocator[20]);
    fn_800C8DCC(&frame.value[20], xml, &frame.name[20]);
    *(f32 *)(self + 0x158) = frame.value[20].real[0];
    fn_800C9A60(&frame.name[20], -1);
    if (*(f32 *)(self + 0x158) == lbl_8036B2F0)
        *(f32 *)(self + 0x158) = lbl_8036B2F4;

    fn_800C9ABC(&frame.name[19], lbl_8027C9F8 + 0x39E, &frame.allocator[19]);
    fn_800C8DCC(&frame.value[19], xml, &frame.name[19]);
    *(f32 *)(self + 0x15C) = frame.value[19].real[0];
    fn_800C9A60(&frame.name[19], -1);
    if (*(f32 *)(self + 0x15C) == lbl_8036B2F0)
        *(f32 *)(self + 0x15C) = lbl_8036B2F8;

    fn_800C9ABC(&frame.name[18], lbl_8027C9F8 + 0x3A9, &frame.allocator[18]);
    fn_800C8DCC(&frame.value[18], xml, &frame.name[18]);
    *(f32 *)(self + 0x164) = frame.value[18].real[0];
    fn_800C9A60(&frame.name[18], -1);

    fn_800C9ABC(&frame.name[17], lbl_8027C9F8 + 0x3B6, &frame.allocator[17]);
    fn_800C8DCC(&frame.value[17], xml, &frame.name[17]);
    *(u32 *)(self + 0x168) = frame.value[17].word[0];
    fn_800C9A60(&frame.name[17], -1);

    fn_800C9ABC(&frame.name[16], lbl_8027C9F8 + 0x3C4, &frame.allocator[16]);
    fn_800C8DCC(&frame.value[16], xml, &frame.name[16]);
    *(u32 *)(self + 0x16C) = frame.value[16].word[0];
    fn_800C9A60(&frame.name[16], -1);

    fn_800C9ABC(&frame.name[15], lbl_8027C9F8 + 0x3D4, &frame.allocator[15]);
    fn_800C8DCC(&frame.value[15], xml, &frame.name[15]);
    *(u32 *)(self + 0x170) = frame.value[15].word[0];
    fn_800C9A60(&frame.name[15], -1);

    fn_800C9ABC(&frame.name[14], lbl_8027C9F8 + 0x3E7, &frame.allocator[14]);
    fn_800C8DCC(&frame.value[14], xml, &frame.name[14]);
    *(u32 *)(self + 0x174) = frame.value[14].word[0];
    fn_800C9A60(&frame.name[14], -1);

    fn_800C9ABC(&frame.name[13], lbl_8027C9F8 + 0x3F7, &frame.allocator[13]);
    fn_800C8DCC(&frame.value[13], xml, &frame.name[13]);
    *(u32 *)(self + 0x178) = frame.value[13].word[0];
    fn_800C9A60(&frame.name[13], -1);

    fn_800C9ABC(&frame.name[12], lbl_8027C9F8 + 0x40A, &frame.allocator[12]);
    fn_800C8DCC(&frame.value[12], xml, &frame.name[12]);
    *(f32 *)(self + 0x17C) = frame.value[12].real[0];
    fn_800C9A60(&frame.name[12], -1);

    fn_800C9ABC(&frame.name[11], lbl_8027C9F8 + 0x416, &frame.allocator[11]);
    fn_800C8DCC(&frame.value[11], xml, &frame.name[11]);
    *(u32 *)(self + 0x180) = frame.value[11].word[0];
    fn_800C9A60(&frame.name[11], -1);

    fn_800C9ABC(&frame.name[10], lbl_8027C9F8 + 0x420, &frame.allocator[10]);
    fn_800C8DCC(&frame.value[10], xml, &frame.name[10]);
    *(u32 *)(self + 0x184) = frame.value[10].word[0];
    fn_800C9A60(&frame.name[10], -1);

    fn_800C9ABC(&frame.name[9], lbl_8027C9F8 + 0x42F, &frame.allocator[9]);
    fn_800C8DCC(&frame.value[9], xml, &frame.name[9]);
    *(u32 *)(self + 0x188) = frame.value[9].word[0];
    fn_800C9A60(&frame.name[9], -1);

    fn_800C9ABC(&frame.name[8], lbl_8027C9F8 + 0x43C, &frame.allocator[8]);
    fn_800C8DCC(&frame.value[8], xml, &frame.name[8]);
    *(u32 *)(self + 0x18C) = frame.value[8].word[0];
    fn_800C9A60(&frame.name[8], -1);

    fn_800C9ABC(&frame.name[7], lbl_8027C9F8 + 0x446, &frame.allocator[7]);
    fn_800C8DCC(&frame.value[7], xml, &frame.name[7]);
    *(u32 *)(self + 0x190) = frame.value[7].word[0];
    fn_800C9A60(&frame.name[7], -1);

    fn_800C9ABC(&frame.name[6], lbl_8027C9F8 + 0x454, &frame.allocator[6]);
    fn_800C8DCC(&frame.value[6], xml, &frame.name[6]);
    *(u32 *)(self + 0x194) = frame.value[6].word[0];
    fn_800C9A60(&frame.name[6], -1);

    fn_800C9ABC(&frame.name[5], lbl_8027C9F8 + 0x45E, &frame.allocator[5]);
    fn_800C8DCC(&frame.value[5], xml, &frame.name[5]);
    str = frame.value[5].text;
    fn_800C96F8(self + 0x19C, str, strlen(str));
    fn_800C9A60(&frame.name[5], -1);

    fn_800C9ABC(&frame.name[4], lbl_8027C9F8 + 0x46A, &frame.allocator[4]);
    fn_800C8DCC(&frame.value[4], xml, &frame.name[4]);
    *(u32 *)(self + 0x1B4) = frame.value[4].word[0];
    fn_800C9A60(&frame.name[4], -1);

    fn_800C9ABC(&frame.name[3], lbl_8027C9F8 + 0x477, &frame.allocator[3]);
    fn_800C8DCC(&frame.value[3], xml, &frame.name[3]);
    *(u32 *)(self + 0x1B8) = frame.value[3].word[0];
    fn_800C9A60(&frame.name[3], -1);

    fn_800C9ABC(&frame.name[2], lbl_8027C9F8 + 0x484, &frame.allocator[2]);
    fn_800C8DCC(&frame.value[2], xml, &frame.name[2]);
    *(f32 *)(self + 0x1BC) = frame.value[2].real[0];
    fn_800C9A60(&frame.name[2], -1);
    if (*(f32 *)(self + 0x1BC) == lbl_8036B2F0)
        *(f32 *)(self + 0x1BC) = lbl_8036B2FC;

    fn_800C9ABC(&frame.name[1], lbl_8027C9F8 + 0x48F, &frame.allocator[1]);
    fn_800C8DCC(&frame.value[1], xml, &frame.name[1]);
    *(f32 *)(self + 0x1C0) = frame.value[1].real[0];
    fn_800C9A60(&frame.name[1], -1);
    if (*(f32 *)(self + 0x1C0) == lbl_8036B2F0)
        *(f32 *)(self + 0x1C0) = lbl_8036B300;

    fn_800C9ABC(&frame.name[0], lbl_8027C9F8 + 0x49A, &frame.allocator[0]);
    fn_800C8DCC(&frame.value[0], xml, &frame.name[0]);
    *(f32 *)(self + 0x1C4) = frame.value[0].real[0];
    fn_800C9A60(&frame.name[0], -1);
    if (*(f32 *)(self + 0x1C4) == lbl_8036B2F0)
        *(f32 *)(self + 0x1C4) = lbl_8036B304;

    fn_800C9120(xml, 1);
    fn_800C9A60(&frame.name[99], -1);
    return self;
}

void fn_801C09B0(void *arg0);


void fn_801C0A28(void *arg0);


void fn_801C0A9C(void *arg0);
#pragma push
#pragma global_optimizer reset
void fn_801C0ADC(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma pop

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_801C0C58(void *arg0);
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma optimization_level 3
static inline void SetHelpText_801C0F54(s32 self, void *msg) {
    u32 fn_8013FF94(s32, s32, s32);
    void fn_801658DC(u32, void *);
    u32 result = fn_8013FF94(self, -0x1000, 0);
    if (result != 0) {
        fn_801658DC(result, msg);
    }
}

void fn_801C0F54(s32 arg0);
#pragma optimization_level reset
void fn_801C0FDC(void *arg0);
#pragma cplusplus on
extern "C" void fn_801C1044(void *arg0);


extern "C" void *fn_801C1074(void *arg0, s16 arg1);
#pragma cplusplus off
void fn_801C10D4(void *parent);
#pragma cplusplus off

s32 fn_801C13F0(void);


s32 fn_801C1464(s32 arg0);
#pragma cplusplus on
extern "C" void fn_80142060(void *);
extern "C" int fn_801C18E4(void *);
extern "C" void fn_801D2C30(void *);
extern "C" void *fn_801C14B4(void *arg0, s16 arg1, s16 arg2, s16 arg3);


extern "C" void fn_801C16F0(void *arg0);
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus reset

void fn_800C428C(void *);
void *fn_801D2E40(void *, s16);
#pragma opt_propagation off
void fn_801C1824(ListIter *ret, List *list, ListIter *start, ListIter *end);
#pragma opt_propagation reset
int fn_801C18E4(void *arg0);


void fn_801C18FC(s32 arg0);


void fn_801C1970(s8 arg0, s32 arg1);


void fn_801C19E4(u8 *arg0, u8 *arg1);
#pragma global_optimizer off
void fn_801C1A18(s8 arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5, s32 arg6);
#pragma global_optimizer off
void fn_801C1AC8(s16 arg0, s16 arg1, s16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
#pragma global_optimizer on
void fn_801C1BC0(s8 arg0, s16 arg1, s16 arg2, s32 arg3, s32 arg4, s32 arg5);

void fn_801C1C64(s16 arg0, s16 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

void fn_801C1D54(s16 arg0, s16 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_801C1E0C(void *arg0);
#pragma push
#pragma optimization_level reset
void fn_801C2084(void *arg0);
#pragma pop

void fn_801C2250(void *arg0);


void fn_801C2284(void *arg0);


void fn_801C29E8(s32 arg0);
#pragma cplusplus on
extern "C" void fn_801C2A3C(void *arg0);

extern "C" void fn_801C2AD0(void *arg0);
#pragma cplusplus reset

void fn_801C32D4(s32 arg0);
#pragma opt_common_subs off
void fn_801C332C(void *arg0);
#pragma global_optimizer off
void fn_801C36E8(void *arg0);
#pragma global_optimizer on
void fn_801C4394(s32 unused, s16 *p);


void *fn_801C43C8(void *arg0, s16 arg1);


s32 fn_801C4428(void);


s32 fn_801C4430(void);


s32 fn_801C4438(void);


extern u8 lbl_8029824C[];
void fn_801C4440(void);


void fn_801C4468(s32 arg0);
#pragma optimization_level 3
void fn_801C44A4(void *arg0);
#pragma optimization_level reset
void fn_801C4564(void *);


void fn_801C4584(void *);


void fn_801C45A4(void *arg0);
#pragma push
#pragma use_lmw_stmw on
#pragma optimization_level 2
#pragma opt_propagation off
#pragma opt_loop_invariants off
void fn_801C5B80(void *arg0);
#pragma pop
void fn_801C6008(s32 arg0);


void fn_801C6044(void *arg0);


void fn_801C60C8(void *);
#pragma cplusplus on
extern "C" void fn_801C60E8(void *arg0);
#pragma cplusplus off
#pragma push
#pragma optimization_level 3
void fn_801C6234(void *arg0);
#pragma pop
#pragma push
#pragma optimization_level 4
void fn_801C65E0(void *arg0);
#pragma pop
void fn_801C68D0(u32 arg0);
#pragma push
#pragma opt_common_subs off
void fn_801C6978(u32 arg0);
#pragma pop
s32 fn_801C6B7C(u32 arg0,s32 arg1,s32 arg2,f32 *arg3,s32 arg4);
#pragma cplusplus on
#pragma cplusplus reset


void fn_801C6CBC(u32 *arg0, s32 arg1, s32 arg2, s32 arg3);


void fn_801C6DB8(u32 arg0);
#pragma optimization_level 3
void fn_801C6E60(u32 arg0);

void fn_801C6F7C(void *);


/* Copy LightFade source channels onto display lights, release extras, restore fog color. */
void fn_801C6F9C(void);


void fn_801C7080(void);
#pragma use_lmw_stmw on
/* Fade GX light and fog colors toward the linked unit's target colors over time. */
void fn_801C7210(void *proc);
#pragma use_lmw_stmw reset

extern u32 lbl_8036C510;
void fn_801C7598(void *arg0);


void fn_801C7604(void);


void fn_801C7644(s32 arg0);


void fn_801C76E8(void);


extern u8 lbl_802981D0[];
void fn_801C777C(void);


void fn_801C77A4(void);
#pragma opt_common_subs off
#pragma push
static inline void fn_801C77D0_free(void *arg0, s32 zero) {
    void fn_800C428C(void *);
    extern u8 lbl_802981D0[];
    void fn_8000BF00(void *);
    void fn_80057EDC(void);
    void fn_8005376C(void);
    void fn_800C4588(void *);
    void fn_8005FA14(void *, s32);
    void fn_800C428C(void *);
    void **walk;
    void **ptr;
    s32 i;
    s32 base;

    base = (s32)lbl_802981D0;
    fn_8000BF00((void *)(base + 0x54));
    fn_8000BF00((void *)(base + 0x7c));
    fn_80057EDC();
    fn_8000BF00((void *)(base + 0x24));
    fn_8005376C();
    ptr = *(void ***)((u8 *)arg0 + 0x30);
    if (ptr != NULL) {
        fn_800C4588(*ptr);
        walk = ptr;
        *ptr = (void *)zero;
        i = 0;
        *ptr = (void *)zero;
        do {
            if (walk[1] != NULL) {
                fn_8005FA14(walk[1], 0);
                walk[1] = (void *)zero;
            }
            i += 1;
            walk = (void **)((u8 *)walk + 0x14);
        } while (i < 0x20);
        fn_800C428C(ptr);
    }
    *(void **)((u8 *)arg0 + 0x30) = 0;
}
void fn_801C77D0(void *arg0);
#pragma pop
#pragma opt_common_subs on
void fn_801C7880(void *proc);
#pragma use_lmw_stmw on
void fn_801C797C(void *arg0, void *arg1, void *arg2, s32 arg3, s16 arg4, u8 arg5);

void fn_801C7BF8(void *arg0);


void fn_801C7C08(void *arg0);
#pragma push
#pragma optimization_level 4
void fn_801C7C18(u8 arg0,u8 arg1,u8 arg2);
#pragma pop
void fn_801C7F60(void *);


s32 fn_801C7F80(void *arg0);


void fn_801C7FC0(u32 arg0);


void *fn_801C7FE8(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void fn_801C838C(MonitorWin *panel);
#pragma cplusplus reset
void fn_801C8490(void);


void fn_801C84BC(s32 arg0);


void fn_801C8504(void *arg0);
#pragma push
#pragma optimization_level 4
#pragma opt_common_subs off
void fn_801C85E0(void *arg0);
#pragma pop
void fn_801C8E84(void);
#pragma push
#pragma optimization_level 3
#pragma opt_common_subs off
void fn_801C9170(void *arg0);
#pragma pop
void fn_801C9460(void);


s32 fn_801C9704(void);


s32 fn_801C970C(void);


void fn_801C9714(void);


void fn_801C9724(void);


s32 fn_801C9734(void);


s32 fn_801C98EC(void);
#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_801C9940(void);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
s32 fn_801C9A88(void);


s32 fn_801C9A90(void);
#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_801C9B08(void);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

s32 fn_801C9C5C(void);


s32 fn_801C9CBC(void);


s32 fn_801C9D58(void);


void fn_801C9D94(void *dst, void *win);
#pragma use_lmw_stmw on
#pragma optimization_level 2
#pragma global_optimizer off
/* Reload CameraWin anim list for a category and set the camChara side mode. */
void fn_801C9EE0(void *arg0, s32 arg1);
#pragma global_optimizer reset
#pragma optimization_level reset
#pragma use_lmw_stmw reset

void fn_801CA1B8(s32 arg0);


void fn_801CA1DC(void *arg0, s32 arg1);


void fn_801CA234(void *arg0, s32 arg1, u32 arg2, u32 arg3);
#pragma cplusplus off
/* Construct the ztool CameraWin window and wire its child controls. */
void *fn_801CA3C8(void *arg0, s32 arg1, s32 arg2, s32 arg3);


void *fn_801CA77C(void *p, s16 n);
#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma opt_strength_reduction off
#pragma cplusplus on
extern "C" void fn_801CA814(void *arg0, void *arg1);
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma global_optimizer reset
void fn_801CACE4(void *arg0, s32 arg1);


void fn_801CAD38(void *p,s32 n,s32 v);
#pragma global_optimizer off
void fn_801CADBC(void *arg0, s32 arg1);
#pragma global_optimizer on
s32 fn_801CAF2C(void *arg0, s32 arg1);


s32 fn_801CAF50(void *arg0);


void fn_801CAF58(void *arg0, void *arg1);


s32 fn_801CAF8C(void *arg0);
#pragma cplusplus on
extern "C" void fn_801CAF94(void *arg0, s32 arg1, s8 arg2, s8 arg3, s32 arg4);
#pragma cplusplus reset

void fn_801CB25C(s32 arg0, s32 arg1);


void fn_801CB280(s32 arg0, s32 arg1);


void fn_801CB2A4(void *arg0);
#pragma push
#pragma cplusplus off
#pragma optimization_level 2
#pragma opt_common_subs off
void *fn_801CB41C(u8 *self, void *arg1, void *arg2);
#pragma pop
int fn_801CB7F0(void *arg0, void *arg1, void *unused);
#pragma push
#pragma optimization_level 4
#pragma opt_common_subs off
#pragma opt_unroll_loops off
void fn_801CB934(void *arg0, void *arg1, s32 arg2, s32 arg3);
#pragma pop

void *fn_801CBFD0(void *arg0, s16 arg1);


void fn_801CC030(u32 *arg0);
#pragma cplusplus on
extern "C" void fn_801CC068(void *arg0);
#pragma global_optimizer off
#pragma peephole off
extern "C" void fn_801CC094(void *arg0);
#pragma peephole on
#pragma global_optimizer reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma scheduling on
extern "C" void fn_801CC5C4(void *arg0, void *arg1);
#pragma push
#pragma cplusplus on
#pragma optimization_level 4
#pragma use_lmw_stmw on
#pragma global_optimizer off
extern "C" void fn_801CC844(void *arg0, void *arg1);
#pragma pop
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801CCE7C(void *arg0);
#pragma cplusplus reset

#pragma optimization_level 1

