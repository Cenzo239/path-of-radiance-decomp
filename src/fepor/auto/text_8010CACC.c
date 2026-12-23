// Segment 0x8010cacc-0x8010d364 of fepor unit text_8010554C (tools/carve.py).
/* Functions from 0x8010554C to 0x80110128, found by decomp-toolkit. */
#include "common.h"

typedef struct SoundTweenProc {
    u8 pad0[0x18];
    void *parent;
    u8 pad1C[0x14];
    void *target;
    u8 param, mode;
    u8 pad36[2];
    f32 time, duration, start, end;
} SoundTweenProc;

static inline s32 fn_8010EF74_cost(u8 *map, s8 x, s8 y) {
    return (*(s16 **)(map + 0x14190))[x + (y << 6)];
}

static inline u8 fn_8010CF28_check(void *a, void *b) {
    u8 fn_80015610(void *, void *);
    return fn_80015610(a, b) == 1;
}

extern double lbl_8036A128;
extern double lbl_8036A120;
extern f32 lbl_8036A134;
extern f32 lbl_8036A130;

typedef struct AiParam {
    void *p;
    u8 b4;
    u8 b5;
    u8 b6;
    u8 b7;
    s32 unk8;
    u8 bC[4];
} AiParam;

typedef struct AiBest {
    void *unit;
    s16 y;
    s16 x;
    u8 rank;
} AiBest;

#pragma cplusplus on
struct UnkObject {
    u8 pad[4];
    virtual void v0();
    virtual void v1(s32);
};
#pragma cplusplus off

struct UnkCycler {
    u8 pad0[4];
    u8 unk4;
    u8 unk5;
    u16 unk6;
    u8 pad8[0x14 - 8];
    struct UnkObject *unk14[];
};

struct Arg0 {
    u8 pad0[0x30];
    struct UnkCycler *unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    f32 unk4C;
    f32 unk50;
    f32 unk54;
    f32 unk58;
    f32 unk5C;
    u8 unk60;
    u8 unk61;
};

extern u16 lbl_802737A0[];

static inline void *GetUnitIfBitSet(u32 *bits, u8 id) {
    void *fn_80019DF0(u8);
    s32 n = id;

    if (n < 0) {
        return NULL;
    } else {
        u32 *p = bits;

        while (n >= 32) {
            p++;
            n -= 32;
        }
        if (!(*p & (1 << n))) {
            return NULL;
        }
        return fn_80019DF0(id);
    }
}

void fn_8010554C(void);


s32 fn_801055B0(s32 arg0);


void fn_80105624(s32 arg0);


s32 fn_8010568C(s32 arg0, void *key);


s32 fn_80105710(void *arg0);


void *fn_801057BC(void *arg0);


void *fn_80105814(void *arg0);


void *fn_8010586C(void *arg0);


s32 fn_801058C4(void *arg0, void *arg1);
#pragma use_lmw_stmw on


void fn_80105A04(s32 arg0, s32 arg1);


void fn_80105A30(s32 arg0, s32 arg1);


/* Sum Res entry byte 0x1A for every set bit in a status/ability mask (ids 0..0x61). */
s32 fn_80105A5C(s32 *bits);


s32 fn_80105BC0(void *arg0, u8 arg1);


s32 fn_80105C5C(s32 *arg0, u8 arg1);


void fn_80105CEC(s32 *arg0, u8 arg1);


void fn_80105D4C(s32 *arg0, u8 arg1);


/* Set the status bit whose Res entry name matches name (ids 0..0x61). */
void fn_80105DAC(s32 *bits, s32 name);


u8 fn_80105E88(s32 arg0, s32 arg1);
#pragma use_lmw_stmw on
/* Load a dispos file and place units / build move paths; mode selects how entries are applied. */
void fn_80105F0C(void *path, u32 defer, s32 mode);


void fn_80106290(u8 *arg0);
#pragma use_lmw_stmw reset

extern void fn_8002297C(void* arg0);
extern s32 fn_80183AB4(s32 arg0, s8 arg1, s8 arg2, void* arg3);
extern s32 fn_80184264(void* arg0, u16 arg1, void* arg2);
/* Bind move or warp anims for each dispos entry, then refresh the unit map. */
void fn_801065A8(void *proc);


void fn_80106690(void *arg0);


void fn_8010671C(void *arg0);
#pragma use_lmw_stmw on
void fn_80106728(u8 *arg0);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_801069A0(u8 *arg0);
#pragma optimization_level 3
u8 fn_80106BCC(void *name);
#pragma optimization_level reset
u8 fn_80106DC8(void *name, u8 *out);
#pragma optimization_level reset
#pragma use_lmw_stmw reset

u32 fn_8000D2BC();                                  /* extern */
u8 fn_8001B940(u32 *);                              /* extern */
u8 fn_8001B894(u32 *);                              /* extern */
void fn_80107B54(u32 *, u32 *, u8);                 /* extern */
void fn_80106F68(void *name, s8 *outX, s8 *outY);


extern u16 lbl_802B14E4[];
void fn_801070FC(void *name);
#pragma global_optimizer off
#pragma global_optimizer reset
#pragma use_lmw_stmw on
#pragma optimization_level 3
void fn_80107294(void *name, s32 arg1);
#pragma optimization_level reset
#pragma use_lmw_stmw reset

extern void *fn_80016BDC(char *);
#pragma optimization_level 3
s32 fn_80107468(u8 *entry);
#pragma optimization_level reset
/* Parse a dispos entry and bind it to a map unit (create or pick from list 5). */
s32 fn_8010764C(u8 *entry);
#pragma use_lmw_stmw on
s32 fn_80107874(void *arg0, void *arg1);
#pragma use_lmw_stmw on
/* Parse one dispos unit record from a BE binary cursor into a 0x68-byte buffer. */
void fn_80107B54(u32 *cursor, u32 *out, u8 dispos_id);


s32 fn_80107D64(void *arg0, u8 *arg1, u8 *arg2, u8 arg3, s32 arg4, void *arg5);
#pragma use_lmw_stmw reset

s32 fn_8010866C(void);


s32 fn_80108694(void);


void fn_801086CC(void *arg0, void *name);
#pragma cplusplus on
extern "C" void fn_80108718(void *arg0, s32 arg1, s32 arg2, s32 arg3);


extern "C" void *fn_80108788(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_80108948(void);


s32 fn_80108970(void);
#pragma cplusplus on
extern "C" void fn_801089A8(void *arg0, s32 arg1, s32 arg2, s32 arg3);


extern "C" void *fn_80108A18(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset

void fn_80108BD0(void *arg0, s32 x, s32 y, s32 w);


void fn_80108C80(s32 arg0, s32 arg1);


void fn_80108CB8(void *arg0);


void fn_80108F38(void);


void fn_80108F58(void *arg0);


void fn_80108FA8(s8 *);


void fn_80109020(u8 *arg0);


s32 fn_801090C0(s8 *arg0);


void fn_8010913C(void *arg0);
#pragma cplusplus off
#pragma global_optimizer on
#pragma optimization_level 4
#pragma scheduling on
#pragma peephole on
#pragma opt_strength_reduction on
#pragma opt_common_subs on
#pragma opt_loop_invariants on
#pragma opt_propagation on
#pragma opt_lifetimes on
#pragma dont_inline off
#pragma use_lmw_stmw off
void *fn_80109180(void *a, void *kind);
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_lifetimes reset
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma peephole reset
#pragma scheduling reset
#pragma optimization_level reset
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801091D8(void *arg0);
#pragma cplusplus reset
void fn_80009B80(s8 arg0);
void fn_80009B8C(s8 arg0);
void fn_80009C20(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8);
void fn_80109244(struct Arg0 *arg0);


void fn_80109448(void *arg0, s32 arg1, s32 arg2, f32 arg3, f32 arg4, f32 arg5);
#pragma global_optimizer off
void fn_801097DC(void *arg0);
#pragma global_optimizer reset
void fn_80109890(void *arg0);


f32 fn_801099A0(void *arg0, u8 arg1);


void fn_80109A54(void *arg0, u8 arg1, f32 arg2);


void fn_80109B00(void *arg0, s8 arg1);


u8 fn_80109B0C(void *arg0);


void fn_80109B18(void *arg0, s8 arg1);


u8 fn_80109B24(void *arg0);


void fn_80109B30(void *arg0, u8 arg1);


u8 fn_80109B48(void *arg0);


void fn_80109B54(void *arg0, f32 farg0);


f32 fn_80109BA8(void *arg0);


void fn_80109BB4(void *arg0, u8 arg1);


void fn_80109C1C(void *arg0, u8 arg1);


void fn_80109C80(void *arg0, u8 arg1);


/* Process tick: ease the sound object's volume byte (+0x60), then clear when done. */
void fn_80109CE8(void *proc);


void fn_80109DC0(void *arg0, u32 kind);


void fn_80109EEC(void *arg0);
#pragma cplusplus on
extern "C" void fn_80109F88(void *arg0, void *arg1);


extern "C" void fn_8010A330(void *arg0);
#pragma cplusplus off

extern u16 lbl_80312060[32];
void fn_8010A4D4(void *arg0);


/* Draw a UI text label with left/center/right alignment and the given alpha. */
void fn_8010A53C(void *label, s32 alpha);
#pragma use_lmw_stmw on
void fn_8010A704(void *arg0, u8 arg1);
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void fn_8010A998(void *sprite, u8 alpha);
#pragma cplusplus reset
void fn_8010AB78(void *arg0);


void fn_8010ABC0(void *arg0);


void fn_8010AC4C(void);


void fn_8010AC50(void);


void fn_8010AC54(void);


s32 fn_8010AC58(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset


s32 fn_8010AD94(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset


s32 fn_8010AEC8(void *arg0, s32 arg1);
#pragma cplusplus on
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
s32 fn_8010B01C(void *arg0, s8 arg1, s8 arg2);

u8 fn_8010B30C(void *arg0, s16 arg1, s16 arg2);
#pragma use_lmw_stmw reset

s32 fn_8010B60C(void *arg0, void *arg1);
#pragma use_lmw_stmw on
u8 fn_8010B658(void *arg0);
#pragma use_lmw_stmw reset
/* AI: pick a reachable approach tile and set the unit's move destination. */
u8 fn_8010B8E4(void *unit);
#pragma use_lmw_stmw on
u8 fn_8010BB74(void *arg0);
#pragma use_lmw_stmw reset

u8 fn_8010BDE0(s32 unit);
#pragma use_lmw_stmw on
#pragma optimization_level 2
#pragma opt_strength_reduction off
u8 fn_8010BEB8(void *arg0);
#pragma optimization_level reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma optimization_level 2
#pragma opt_strength_reduction off
s32 fn_8010C244(void *arg0);
#pragma optimization_level reset
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset

s32 fn_8010C4B0(void *arg0);


/* Latch and return whether unit HP is below the AI low-HP threshold (hysteresis via flag bit0). */
s32 fn_8010C504(void *unit);
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
s32 fn_8010C674(void *arg0, s32 arg1, u8 (*arg2)(void *));
#pragma opt_strength_reduction reset

s32 fn_8010CA94(void);


s32 fn_8010CA9C(void);


s32 fn_8010CAA4(void);


void fn_8010CAAC(void *, s32, u8 (*)(void *));
static inline s32 fn_8010F3F4_inline(void *arg0, s16 arg1, s16 arg2, s16 *arg3, s16 *arg4) {
    extern u8 lbl_802CA518[];
    extern s16 lbl_80273B78[];
    extern s32 fn_800F7994(void *, s32, s32);
    extern s32 fn_800F7838(void *, s32, s32);
    extern u16 fn_800FCF48(s8, s8);
    u8 *base = lbl_802CA518;
    s32 ax = arg1;
    s32 ay = arg2;
    s16 x, y;
    s32 bestScore;
    s32 score;
    s32 i;
    bestScore = (s32)0x80000000;
    score = 0;
    for (i = 0; i < 4; i++, score = 0) {
        s32 index;
        x = ax + lbl_80273B78[i * 2];
        y = ay + lbl_80273B78[i * 2 + 1];
        if ((s16)(*(s16 **)(base + 0x14190))[(index = (s8)x + ((s8)y << 6))] < 0) continue;
        if ((s8)base[0xE18E + index] != 0) continue;
        {
            u8 value = base[0xD + index];
            if (value != 0 && value != *((u8 *)arg0 + 0x198)) continue;
        }
        score += fn_800F7994(arg0, x, y);
        score += fn_800F7838(arg0, x, y);
        score -= (fn_800FCF48((s8)x, (s8)y) >> 4) & 0xFFF;
        if (bestScore < score) {
            *arg3 = x;
            *arg4 = y;
            bestScore = score;
        }
    }
    return bestScore != (s32)0x80000000;
}
#pragma use_lmw_stmw on
#pragma opt_strength_reduction on
s32 fn_8010CACC(void *arg0, s32 arg1, u8 (*arg2)(void *)) {
    s32 fn_8001DD54(void *,void *);
    void fn_80022DAC(void*, u32, u32); void fn_80022FD8(void *,s32);
    void **fn_80037BBC(void *,s32);
    s8 fn_8003A398(void *); u8 fn_8003863C(void *); u8 fn_8010CF28(void *,void *,s16 *,s16 *);
    s32 fn_800F7838(void *,s16,s16); s32 fn_800F7994(void *,s16,s16);
    void fn_800FB96C(s32,s8,s8,void *,u8,u8,s8,s32,s32);
    u32 fn_800FCF48(s8,s8);
    void fn_800FE2A0(void *,s32,s32); void fn_80100D18(void *,void *,s32);
    extern u8 lbl_8032B3C0[],lbl_802CA518[];
    extern u16 lbl_802B14E4[];
    extern s16 lbl_80273B78[];
    u8 *map=lbl_802CA518;
    u8 *flags=lbl_8032B3C0;
    s16 bestX,bestY;
    void *best;
    s32 minX,maxY,row;
    s32 slot=arg1;
    s32 range,minY;
    s32 startX,startY;
    void *item;
    void *unit;
    u8 extra;
    u8 *rowMap;
    u8 rank;
    s32 maxX;
    s16 chosenX,chosenY;
    s32 x;
    if ((flags[1]&2) || (*(u32 *)((u8 *)arg0+0x254)&0x03000000)) {
        fn_80022DAC(map,5,-1); fn_80022FD8(map,5);
        (*(s16 **)(map+0x14190))[(s8)*((u8 *)arg0+0x19e)+((s8)*((u8 *)arg0+0x19f)<<6)]=0;
    } else fn_800FE2A0(arg0,5,-1);
    fn_80100D18(arg0,fn_80037BBC(arg0,slot),-1);
    startX=*(s8 *)((u8 *)arg0+0x19e); startY=*(s8 *)((u8 *)arg0+0x19f);
    rank=0; best=NULL;
    item=*fn_80037BBC(arg0,slot);
    if(item) extra=fn_8001DD54(item,arg0); else extra=0;
    range=(s8)fn_8003A398(arg0); range+=(u8)extra;
    minX=startX-range; if(minX<(s8)lbl_802CA518[8]) minX=(s8)lbl_802CA518[8];
    minY=startY-range; if(minY<(s8)lbl_802CA518[9]) minY=(s8)lbl_802CA518[9];
    maxX=startX+range; if(maxX>(s8)lbl_802CA518[10]-1) maxX=(s8)lbl_802CA518[10]-1;
    maxY=startY+range; if(maxY>(s8)lbl_802CA518[11]-1) maxY=(s8)lbl_802CA518[11]-1;
    for(row=minY;maxY>=row;++row) {
        rowMap=map+((s8)row<<6);
        for(x=minX;x<=maxX;x++) {
            u8 id=rowMap[(s8)x+13];
            if(id && id!=*((u8 *)arg0+0x198)) {
                unit=id ? (u8 *)lbl_802B14E4+(id-1)*0x280 : NULL;
                if((*(u32 *)((u8 *)unit+0x1a0)&1)!=0) continue;
                if(!(flags[1]&4) && arg2 && arg2(unit)) continue;
                if((*(u32 *)((u8 *)unit+0x254)&9)!=0) continue;
                if((u8)rank>fn_8003863C(unit)) continue;
                if (fn_8010F3F4_inline(arg0, (s16)x, (s16)row, &chosenX, &chosenY)) {
                    rank=fn_8003863C(unit);bestX=chosenX;bestY=chosenY;best=unit;
                }
            }
        }
    }
    if(best) {
        if(fn_8010CF28(arg0,best,&chosenX,&chosenY)==1) {
            fn_800FB96C(16,(s8)bestX,(s8)bestY,best,*((u8 *)best+0x19e),*((u8 *)best+0x19f),(s8)slot,(u8)chosenX,(u8)chosenY);
        } else best=NULL;
    }
    return best!=NULL;
}
#pragma opt_strength_reduction reset

typedef struct {
    u8 pad000[0x188];
    void *person;           /* 0x188 */
    u8 pad18C[4];
    u8 *cls;                /* 0x190 */
    u8 pad194[0x19E - 0x194];
    s8 x;                   /* 0x19E */
    s8 y;                   /* 0x19F */
    u32 state;              /* 0x1A0 */
    u8 pad1A4[0x280 - 0x1A4];
} Unit_8010CF28;
typedef struct {
    s32 width;              /* 0x0000 */
    s32 height;             /* 0x0004 */
    s8 minX;                /* 0x0008 */
    s8 minY;                /* 0x0009 */
    s8 maxX;                /* 0x000A */
    s8 maxY;                /* 0x000B */
    u8 pad0C;
    u8 units[0x1000];       /* 0x000D */
    u8 pad100D[0x818E - 0x100D];
    s16 range[0x3000];      /* 0x818E */
    s8 blocked[0x1000];     /* 0xE18E */
} Map_8010CF28;
#define MAP_8010CF28 ((Map_8010CF28 *)lbl_802CA518)
static inline Unit_8010CF28 *UnitAt_8010CF28(u8 i) {
    extern u16 lbl_802B14E4[];
    return i ? (Unit_8010CF28 *)lbl_802B14E4 + (i - 1) : NULL;
}
static inline u8 OffMap_8010CF28(Map_8010CF28 *size, s8 x, s8 y) {
    u8 off = 0;
    if (x < size->minX || size->maxX - 1 < x || y < size->minY || size->maxY - 1 < y) off = 1;
    return off;
}
static inline u8 CostAbove_8010CF28(s8 x, s8 y, u16 min) {
    u16 fn_800FCF48(s8, s8);
    return fn_800FCF48(x, y) > min;
}
#define ABS_8010CF28(v) ((v) < 0 ? -(v) : (v))
#pragma use_lmw_stmw on
/* Pick the nearest unit of a matching class around the leader, then the cheapest free tile
   within reach of arg1 on the way to it. */
s32 fn_8010CF28(s32 arg0, Unit_8010CF28 *arg1, s16 *arg2, s16 *arg3) {
    void fn_80015320(s32, void *);
    u8 fn_8001DD04(s32);
    void fn_800FC6B0(void *);
    u16 fn_800FCF48(s8, s8);
    void fn_800FCF74(s32, s32);
    void fn_800FD774(s32);
    void fn_800FE2A0(void *, s32, s32);
    void fn_800FE490(s32, s32, void *, s32, s32);
    u8 fn_800FE84C(s8, s8);
    extern u8 lbl_802CA518[];
    Map_8010CF28 *map = (Map_8010CF28 *)lbl_802CA518;
    Unit_8010CF28 *leader;
    Map_8010CF28 *size;
    s32 i;
    s32 x;
    u8 reach;
    Unit_8010CF28 *target;
    u16 cost;
    u8 flags[8];
    Unit_8010CF28 *unit;
    Unit_8010CF28 *other;
    s32 y;
    s32 ty;
    u8 nearest;
    u16 best;
    s16 dist;
    u8 id;
    s32 tx;

    fn_800FC6B0(arg1->cls);
    leader = NULL;
    fn_80015320(0, flags);
    size = MAP_8010CF28;
    for (i = 1; i <= 0x9F; i++) {
        unit = UnitAt_8010CF28(i);
        if (unit->person != NULL && flags[unit->cls[8]] != 0) {
            s8 ux = unit->x;
            s8 uy = unit->y;
            if (!OffMap_8010CF28(size, ux, uy) && !(unit->state & 0x010000DC) &&
                CostAbove_8010CF28(ux, uy, 0)) {
                leader = unit;
            }
        }
    }
    if (leader == NULL) {
        fn_800FD774(arg0);
        fn_800FCF74(arg0, 0x9F);
        return 0;
    }
    fn_800FE2A0(leader, 6, MAP_8010CF28->width * MAP_8010CF28->height);
    nearest = 0xFF;
    target = NULL;
    for (y = size->minY; y <= size->maxY - 1; y++) {
        for (x = size->minX; x <= size->maxX - 1; x++) {
            if (MAP_8010CF28->range[(s8)x + ((s8)y << 6)] < 0) continue;
            if (MAP_8010CF28->blocked[(s8)x + ((s8)y << 6)] != 0) continue;
            if (fn_800FE84C(x, y) != 0) continue;
            id = MAP_8010CF28->units[(s8)x + ((s8)y << 6)];
            if (id == 0) continue;
            other = UnitAt_8010CF28(id);
            if (fn_8010CF28_check(leader->cls, other->cls) != 0) {
                s16 range = map->range[(s8)x + ((s8)y << 6)];
                if (range < nearest) {
                    nearest = range;
                    target = other;
                }
            }
        }
    }
    if (target == NULL) {
        fn_800FD774(arg0);
        fn_800FCF74(arg0, 0x9F);
        return 0;
    }
    fn_800FE490(target->x, target->y, arg1, 6, -1);
    best = 0xFFFF;
    reach = fn_8001DD04(arg0);
    for (ty = size->minY; ty <= size->maxY - 1; ty++) {
        for (tx = size->minX; tx <= size->maxX - 1; tx++) {
            if (MAP_8010CF28->range[(s8)tx + ((s8)ty << 6)] < 0) continue;
            if (MAP_8010CF28->blocked[(s8)tx + ((s8)ty << 6)] != 0) continue;
            if (fn_800FE84C(tx, ty) != 0) continue;
            if (MAP_8010CF28->units[(s8)tx + ((s8)ty << 6)] != 0) continue;
            cost = fn_800FCF48(tx, ty);
            dist = ABS_8010CF28(arg1->x - tx) + ABS_8010CF28(arg1->y - ty);
            if (reach >= dist && cost < best) {
                *arg2 = tx;
                best = cost;
                *arg3 = ty;
            }
        }
    }
    fn_800FD774(arg0);
    fn_800FCF74(arg0, 0x9F);
    return best != 0xFFFF;
}
#pragma opt_strength_reduction reset

void fn_8010D364(void *, s32, u8 (*)(void *));
#pragma use_lmw_stmw on
s32 fn_8010D384(void *arg0, s32 arg1, u8 (*arg2)(void *));
#pragma use_lmw_stmw on
s32 fn_8010D984(void *arg0, s32 arg1, u8 (*arg2)(void *));
#pragma use_lmw_stmw reset

#pragma opt_propagation off
s32 fn_8010DFC0(void *arg0, s32 arg1, u8 (*arg2)(void *));
#pragma use_lmw_stmw on
u32 fn_8010E3F0(void *arg0, s32 arg1);

s32 fn_8010E804(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
s32 fn_8010EA20(void *arg0, s32 arg1, u8 (*arg2)(void *));
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void fn_8010EF34(void *, s32, u8 (*)(void *));


void fn_8010EF54(void *, s32, u8 (*)(void *));
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
s32 fn_8010EF74(void *arg0, s32 arg1, u8 (*arg2)(void *));


s32 fn_8010F3F4(void *arg0, s16 arg1, s16 arg2, s16 *arg3, s16 *arg4);
#pragma opt_strength_reduction reset

u8 fn_8010F52C(void *arg0, s32 arg1);
#pragma use_lmw_stmw on


void fn_8010F970(void);


void *fn_8010F9BC(void *arg0, s8 arg1, s8 arg2, u8 arg3);


extern u8 lbl_803679E0;
extern M2C_UNK lbl_803679E4;
void fn_8001C5F8(void);
extern u8 lbl_8032BDDC[];
M2C_UNK *fn_8010FA2C(void *arg0);


void fn_8010FAA8(void);


void fn_8010FB7C(s32 arg0, s32 arg1);


void fn_8010FBA8(s32 arg0, s32 arg1);


void fn_8010FBD4(void);


extern u8 lbl_8028F2D0[];
#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_8010FBD8(void *arg0);
#pragma global_optimizer on
void fn_8010FD70(void *arg0, s8 arg1, s8 arg2, s8 arg3, s8 arg4);
#pragma global_optimizer off
void fn_8010FDB8(void *arg0, s8 arg1, s8 arg2, s8 arg3, void *arg4);
#pragma global_optimizer reset
void fn_8010FE08(void *arg0, s8 arg1, s8 arg2, u8 arg3);


void *fn_8010FEEC(void *arg0, s8 arg1, s8 arg2, s8 arg3, s8 arg4);


void *fn_8010FF24(void *arg0, s8 arg1, s8 arg2, u8 arg3);


s32 fn_8010FF88(void *arg0);


void fn_8010FF90(void *arg0);


s32 fn_80110030(void *arg0);


s32 fn_80110048(void *arg0);
#pragma peephole off
s32 fn_80110094(void);
#pragma peephole reset
#include "global.h"
extern u16 lbl_8028F3AC;
#include "common.h"
#include "units.h"
extern u8 D_801A39D4;
extern u8 D_8017C3CC;

#pragma optimization_level 3
#pragma use_lmw_stmw on
u8 fn_8010F670(void *arg0, s32 arg1);
#pragma cplusplus on
#pragma cplusplus reset
#pragma optimization_level reset
u8 fn_8010F7B4(void *arg0, s32 arg1);
#pragma cplusplus on
#pragma cplusplus reset
