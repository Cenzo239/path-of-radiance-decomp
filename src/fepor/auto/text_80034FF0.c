// Segment 0x80034ff0-0x80036150 of fepor unit text_800330F8 (tools/carve.py).
/* Functions from 0x800330F8 to 0x80055C70, found by decomp-toolkit. */
#include "common.h"
static inline void Map_WriteColorVertex(f32 x, f32 y, f32 z, const u8 *color) {
u8 r=color[0],g=color[1],b=color[2],a=color[3];
*(volatile f32 *)0xCC008000=x;
*(volatile f32 *)0xCC008000=y;
*(volatile f32 *)0xCC008000=z;
*(volatile u8 *)0xCC008000=r;
*(volatile u8 *)0xCC008000=g;
*(volatile u8 *)0xCC008000=b;
*(volatile u8 *)0xCC008000=a;
}
typedef struct { void *ptr; u8 pad[4]; } Elem8_8003A1E0;
static inline s32 get_4F128_id(void *arg0) {
 void *fn_80037D54(void *);
 s32 fn_8004ABD4(void *,s32);
 s32 value=M2C_FIELD(arg0,s8 *,0x16C);
 if(value>=0)return value;
 return fn_8004ABD4(fn_80037D54(arg0),0);
}
static inline void *get_4F128_resource(void *arg0,s32 value) {
  void ConsoleSetVisible(s32);
 void ConsolePrintf(void *, ...);
 void *fn_8000D354(void *);
 void *fn_80037D54(void *);
 s32 fn_8004ABD4(void *,s32);
 u8 fn_8004AF74(void *,u8);
 void *fn_8004B078(void *,s32);
 void *fn_8004B158(void *);
 s32 fn_8004B1A0(s32);
 u16 fn_8005C144(void *);
 void fn_8005C870(void *,u16);
 u8 fn_80105BC0(void *,s32);
 void sprintf(void *,void *,...);
 extern u8 lbl_8026AB18[];
 extern void *lbl_80366DC8;

 char buf[0x20];
 void *base;
 s32 idx;
 void *name;
 void *resolved;
 
 base=M2C_FIELD(arg0,void * *,0x18C);
 if(M2C_FIELD(arg0,u8 *,3)&4) base=M2C_FIELD(base,void * *,0xC)?fn_8000D354(M2C_FIELD(base,void * *,0xC)):0;
 idx=0;
 if(fn_80105BC0((u8 *)arg0+0x1BC,8)) {
 if(fn_80105BC0((u8 *)base+0x1C,9)) idx=1;
 } else if(fn_80105BC0((u8 *)base+0x1C,2)) idx=1;
 name=M2C_FIELD(arg0,void * *,0x188);
 name=(u8 *)name+idx*4;
 name=M2C_FIELD(name,void * *,0x5C);
 if(!name) name=M2C_FIELD(base,void * *,0x18);
 if(!name) {ConsoleSetVisible(0);name=lbl_8026AB18+0x52;}
 
 if(!name||!*(s8 *)name) return fn_8000D354(lbl_8026AB18+0x53);
 sprintf(buf,lbl_8026AB18+0x5F,name,fn_8004B1A0(value));
 resolved=fn_8000D354(buf);
 if(!resolved) {ConsoleSetVisible(0);return fn_8000D354(lbl_8026AB18+0x53);}
 sprintf(buf,lbl_8026AB18+0x64,fn_8004B158(resolved));
 if(fn_8005C144(buf)==0x8000U) {
 ConsolePrintf(lbl_8026AB18+0x67,buf);
 return fn_8000D354(lbl_8026AB18+0x53);
 }
 return resolved;

}


void fn_8004FE98(s32 arg0, s8 arg1);

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 pad0[0x168];
    s8 unk16C;
    u8 pad1[0xF];
    void *unk17C;
    u8 pad2[8];
    void *unk188;
    void *unk18C;
} Unit;

typedef struct {
    u8 pad0[0xC];
    u32 unkC;
    u8 pad1[8];
    void *unk18;
} Unk18CObj;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    u8 unk28;
    u8 unk29;
    u8 unk2A;
    u8 unk2B;
    u8 unk2C;
    u8 unk2D;
    u8 unk2E;
    u8 unk2F;
    s32 unk30;
    u8 unk34;
    u8 unk35;
    u8 unk36;
    u8 unk37;
    f32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk41;
    s32 unk42;
    s32 unk43;
} UnitStruct;


extern s8 *lbl_80366DC0;

typedef struct {
    u8 pad[0x18];
    s8 c0;
    s8 c1;
    s8 c2;
    s8 c3;
    s8 c4;
    s8 c5;
    s8 c6;
} NameCmpObj;

typedef struct {
    s8 c0;
    s8 c1;
    s8 c2;
    s8 c3;
    s8 c4;
    s8 c5;
    s8 c6;
} NameCmpRef;

extern void* lbl_803672A8;
extern f64 lbl_80368EF8;
extern f64 lbl_80368F08;
extern f32 lbl_80368FC0;
extern f32 lbl_80368FC4;
extern f32 lbl_8036901C;
extern f64 lbl_80368FE0;
extern f64 lbl_80368E80;
extern f32 lbl_80368E24;
extern f32 lbl_80368E28;

void *fn_800330F8(void);
#pragma cplusplus on
extern "C" void fn_80009B8C(u8);
extern "C" void fn_80009D74(f32, f32, f32, f32);
extern "C" void fn_8000A248(void);
extern "C" void fn_8000A258(void);
extern "C" s32 fn_8002F740(void *);
extern "C" void fn_80090C50(s32);
extern "C" void fn_80033108(void *win, void *slot);
#pragma cplusplus reset

/* Set brave-weapon flag (bit 3) on count*2 hit-table entries from the current cursor. */
void fn_800331D4(u8 *hitTbl, s32 count);
#pragma global_optimizer off
#pragma opt_strength_reduction off
void fn_8003333C(u8 *arg0, s32 arg1);
#pragma opt_strength_reduction reset
#pragma global_optimizer reset
void fn_800333DC(u8 *arg0, s32 arg1);


void fn_80033418(s16 *script);
#pragma opt_strength_reduction reset
void fn_80033E70(void *arg0);


void fn_80033E90(void *arg0, s32 arg1);


s32 fn_80033F18(void *self, s32 code);
#pragma global_optimizer off
void fn_80034068(s16 *arg0, s32 arg1, s8 arg2);
#pragma global_optimizer on
void fn_800340E4(s16 *arg0);


void fn_800340F0(void *arg0);


void fn_80034120(void *arg0);
#pragma use_lmw_stmw on
void fn_80034130(void *arg0, void *arg1);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Promote the foe copy, then queue battle anims for each stat gain vs the base unit. */
void fn_80034864(s32 battle, void *unit);
#pragma use_lmw_stmw reset

void fn_80034A8C(void *arg0, void *arg1, u8 value, void *arg3, u8 arg4);


/* Roll level-up growths from rates, clamp to class caps, and queue non-zero gains. */
void fn_80034BA8(void *unit, void *gains);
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
M2C_UNK fn_8003708C();
M2C_UNK fn_8003868C();
u8 fn_800386B0();

void fn_80034F40(s8 *arg0);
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

/* Add rounded growth deltas into the unit's eight growth-progress bytes (clamp 0..255). */
void fn_80034FF0(void *unit, void *deltas) {
    s16 res;
    s16 hp;
    s16 str;
    s16 mag;
    s16 skl;
    s16 spd;
    s16 lck;
    s16 def;

    hp = M2C_FIELD(unit, u8 *, 0x1B4) + (s32) (0.5f + M2C_FIELD(deltas, f32 *, 0));
    if (hp < 0) {
        hp = 0;
    }
    if (hp > 0xFF) {
        hp = 0xFF;
    }
    M2C_FIELD(unit, u8 *, 0x1B4) = (u8) hp;
    str = M2C_FIELD(unit, u8 *, 0x1B5) + (s32) (0.5f + M2C_FIELD(deltas, f32 *, 4));
    if (str < 0) {
        str = 0;
    }
    if (str > 0xFF) {
        str = 0xFF;
    }
    M2C_FIELD(unit, u8 *, 0x1B5) = (u8) str;
    mag = M2C_FIELD(unit, u8 *, 0x1B6) + (s32) (0.5f + M2C_FIELD(deltas, f32 *, 8));
    if (mag < 0) {
        mag = 0;
    }
    if (mag > 0xFF) {
        mag = 0xFF;
    }
    M2C_FIELD(unit, u8 *, 0x1B6) = (u8) mag;
    skl = M2C_FIELD(unit, u8 *, 0x1B7) + (s32) (0.5f + M2C_FIELD(deltas, f32 *, 0xC));
    if (skl < 0) {
        skl = 0;
    }
    if (skl > 0xFF) {
        skl = 0xFF;
    }
    M2C_FIELD(unit, u8 *, 0x1B7) = (u8) skl;
    spd = M2C_FIELD(unit, u8 *, 0x1B8) + (s32) (0.5f + M2C_FIELD(deltas, f32 *, 0x10));
    if (spd < 0) {
        spd = 0;
    }
    if (spd > 0xFF) {
        spd = 0xFF;
    }
    M2C_FIELD(unit, u8 *, 0x1B8) = (u8) spd;
    lck = M2C_FIELD(unit, u8 *, 0x1B9) + (s32) (0.5f + M2C_FIELD(deltas, f32 *, 0x14));
    if (lck < 0) {
        lck = 0;
    }
    if (lck > 0xFF) {
        lck = 0xFF;
    }
    M2C_FIELD(unit, u8 *, 0x1B9) = (u8) lck;
    def = M2C_FIELD(unit, u8 *, 0x1BA) + (s32) (0.5f + M2C_FIELD(deltas, f32 *, 0x18));
    if (def < 0) {
        def = 0;
    }
    if (def > 0xFF) {
        def = 0xFF;
    }
    M2C_FIELD(unit, u8 *, 0x1BA) = (u8) def;
    res = M2C_FIELD(unit, u8 *, 0x1BB) + (s32) (0.5f + M2C_FIELD(deltas, f32 *, 0x1C));
    if (res < 0) {
        res = 0;
    }
    if (res > 0xFF) {
        res = 0xFF;
    }
    M2C_FIELD(unit, u8 *, 0x1BB) = (u8) res;
}

#pragma push
#pragma use_lmw_stmw on
void fn_800351FC(void *arg0,u8 arg1,void *arg2,void *arg3){
void ConsolePrintf(void*,...);void fn_80034068(void*,s32,s8);void fn_80034130(void*,void*);void fn_80034BA8(void*,void*);void fn_80034FF0(void*,void*);void **fn_80037C20(void*);s8 fn_80037CCC(void*);u8 fn_800386B0(void*);u8 fn_8003D13C(void*);u8 fn_8014DA68(void);extern u8 lbl_8026A120[];extern u8 lbl_80330EAC[];extern f32 lbl_80368E8C;extern f32 lbl_80368EA0;
f32 vals[8];u8 zeros[8];u8 zeros2[8];u8 *p;void *tmp;void **pp;u8 exp;u32 i;
if(fn_8014DA68()==0){if(arg1!=0){*(u32*)(lbl_80330EAC+0xCAC)|=0x400;}exp=(u8)(arg1+fn_800386B0(arg0));if(exp>=0x64){exp-=0x64;((u8*)arg0)[0x19A]++;*(u32*)(lbl_80330EAC+0xCAC)|=0x800;if((s8)((u8*)arg0)[0x19A]>0x14){*(u32*)((u8*)arg0+0x1A0)|=0x40000;*(u32*)(lbl_80330EAC+0xCAC)|=0x10;}else{fn_80034068(arg3,0x29,((u8*)arg0)[0x19A]);fn_80034130(arg0,arg3);}}((u8*)arg0)[0x19B]=exp;if(fn_8003D13C(arg0)==0){((u8*)arg0)[0x19B]=0xFF;}return;}
for(i=0;i<8;i++){vals[i]=(0.0f);}tmp=*(void**)((u8*)arg0+0x188);if(tmp!=NULL){vals[0]=(0.0f)+(f32)((u8*)tmp)[0x25];vals[1]=(0.0f)+(f32)((u8*)tmp)[0x26];vals[2]=(0.0f)+(f32)((u8*)tmp)[0x27];vals[3]=(0.0f)+(f32)((u8*)tmp)[0x28];vals[4]=(0.0f)+(f32)((u8*)tmp)[0x29];vals[5]=(0.0f)+(f32)((u8*)tmp)[0x2A];vals[6]=(0.0f)+(f32)((u8*)tmp)[0x2B];vals[7]=(0.0f)+(f32)((u8*)tmp)[0x2C];}
ConsolePrintf(lbl_8026A120+0xCE);for(i=0;i<8;i++){zeros[i]=0;}ConsolePrintf(lbl_8026A120+0xE6,0,vals[0]);ConsolePrintf(lbl_8026A120+0xFA,*(s8 *)(zeros + 1),vals[1]);ConsolePrintf(lbl_8026A120+0x10E,*(s8 *)(zeros + 2),vals[2]);ConsolePrintf(lbl_8026A120+0x122,*(s8 *)(zeros + 3),vals[3]);ConsolePrintf(lbl_8026A120+0x136,*(s8 *)(zeros + 4),vals[4]);ConsolePrintf(lbl_8026A120+0x14A,*(s8 *)(zeros + 5),vals[5]);ConsolePrintf(lbl_8026A120+0x15E,*(s8 *)(zeros + 6),vals[6]);ConsolePrintf(lbl_8026A120+0x172,*(s8 *)(zeros + 7),vals[7]);
if(arg2!=NULL){tmp=*(void**)((u8*)arg2+0x18C);if(tmp!=NULL){vals[0]+=(f32)(s8)((u8*)tmp)[0x5C];vals[1]+=(f32)(s8)((u8*)tmp)[0x5D];vals[2]+=(f32)(s8)((u8*)tmp)[0x5E];vals[3]+=(f32)(s8)((u8*)tmp)[0x5F];vals[4]+=(f32)(s8)((u8*)tmp)[0x60];vals[5]+=(f32)(s8)((u8*)tmp)[0x61];vals[6]+=(f32)(s8)((u8*)tmp)[0x62];vals[7]+=(f32)(s8)((u8*)tmp)[0x63];}ConsolePrintf(lbl_8026A120+0x186);tmp=*(void**)((u8*)arg2+0x18C);if(tmp!=NULL){p=(u8*)tmp+0x5C;}else{for(i=0;i<8;i++){zeros2[i]=0;}p=zeros2;}ConsolePrintf(lbl_8026A120+0xE6,*(s8 *)(p + 0),vals[0]);ConsolePrintf(lbl_8026A120+0xFA,*(s8 *)(p + 1),vals[1]);ConsolePrintf(lbl_8026A120+0x10E,*(s8 *)(p + 2),vals[2]);ConsolePrintf(lbl_8026A120+0x122,*(s8 *)(p + 3),vals[3]);ConsolePrintf(lbl_8026A120+0x136,*(s8 *)(p + 4),vals[4]);ConsolePrintf(lbl_8026A120+0x14A,*(s8 *)(p + 5),vals[5]);ConsolePrintf(lbl_8026A120+0x15E,*(s8 *)(p + 6),vals[6]);ConsolePrintf(lbl_8026A120+0x172,*(s8 *)(p + 7),vals[7]);}
tmp=*(void**)((u8*)arg0+0x28C);if(tmp!=NULL){vals[0]+=(f32)(s8)((u8*)tmp)[0x2A];vals[1]+=(f32)(s8)((u8*)tmp)[0x2B];vals[2]+=(f32)(s8)((u8*)tmp)[0x2C];vals[3]+=(f32)(s8)((u8*)tmp)[0x2D];vals[4]+=(f32)(s8)((u8*)tmp)[0x2E];vals[5]+=(f32)(s8)((u8*)tmp)[0x2F];vals[6]+=(f32)(s8)((u8*)tmp)[0x30];vals[7]+=(f32)(s8)((u8*)tmp)[0x31];}ConsolePrintf(lbl_8026A120+0x194);tmp=*(void**)((u8*)arg0+0x28C);if(tmp!=NULL){p=(u8*)tmp+0x2A;}else{p=NULL;}if(p==NULL){for(i=0;i<8;i++){zeros2[i]=0;}p=zeros2;}ConsolePrintf(lbl_8026A120+0xE6,*(s8 *)(p + 0),vals[0]);ConsolePrintf(lbl_8026A120+0xFA,*(s8 *)(p + 1),vals[1]);ConsolePrintf(lbl_8026A120+0x10E,*(s8 *)(p + 2),vals[2]);ConsolePrintf(lbl_8026A120+0x122,*(s8 *)(p + 3),vals[3]);ConsolePrintf(lbl_8026A120+0x136,*(s8 *)(p + 4),vals[4]);ConsolePrintf(lbl_8026A120+0x14A,*(s8 *)(p + 5),vals[5]);ConsolePrintf(lbl_8026A120+0x15E,*(s8 *)(p + 6),vals[6]);ConsolePrintf(lbl_8026A120+0x172,*(s8 *)(p + 7),vals[7]);
pp=fn_80037C20(arg0);if(pp!=NULL){tmp=*pp;if(tmp!=NULL){vals[0]+=(f32)(s8)((u8*)tmp)[0x2A];vals[1]+=(f32)(s8)((u8*)tmp)[0x2B];vals[2]+=(f32)(s8)((u8*)tmp)[0x2C];vals[3]+=(f32)(s8)((u8*)tmp)[0x2D];vals[4]+=(f32)(s8)((u8*)tmp)[0x2E];vals[5]+=(f32)(s8)((u8*)tmp)[0x2F];vals[6]+=(f32)(s8)((u8*)tmp)[0x30];vals[7]+=(f32)(s8)((u8*)tmp)[0x31];}}ConsolePrintf(lbl_8026A120+0x1A0);if(fn_80037CCC(arg0)>=0){p=(u8*)(*fn_80037C20(arg0))+0x2A;}else{p=NULL;}if(p==NULL){for(i=0;i<8;i++){zeros2[i]=0;}p=zeros2;}ConsolePrintf(lbl_8026A120+0xE6,*(s8 *)(p + 0),vals[0]);ConsolePrintf(lbl_8026A120+0xFA,*(s8 *)(p + 1),vals[1]);ConsolePrintf(lbl_8026A120+0x10E,*(s8 *)(p + 2),vals[2]);ConsolePrintf(lbl_8026A120+0x122,*(s8 *)(p + 3),vals[3]);ConsolePrintf(lbl_8026A120+0x136,*(s8 *)(p + 4),vals[4]);ConsolePrintf(lbl_8026A120+0x14A,*(s8 *)(p + 5),vals[5]);ConsolePrintf(lbl_8026A120+0x15E,*(s8 *)(p + 6),vals[6]);ConsolePrintf(lbl_8026A120+0x172,*(s8 *)(p + 7),vals[7]);
vals[0]=(vals[0]*(f32)arg1)/(100.0f);vals[1]=(vals[1]*(f32)arg1)/(100.0f);vals[2]=(vals[2]*(f32)arg1)/(100.0f);vals[3]=(vals[3]*(f32)arg1)/(100.0f);vals[4]=(vals[4]*(f32)arg1)/(100.0f);vals[5]=(vals[5]*(f32)arg1)/(100.0f);vals[6]=(vals[6]*(f32)arg1)/(100.0f);vals[7]=(vals[7]*(f32)arg1)/(100.0f);ConsolePrintf(lbl_8026A120+0x1B2,(s8)arg1);for(i=0;i<8;i++){zeros[i]=0;}ConsolePrintf(lbl_8026A120+0xE6,0,vals[0]);ConsolePrintf(lbl_8026A120+0xFA,*(s8 *)(zeros + 1),vals[1]);ConsolePrintf(lbl_8026A120+0x10E,*(s8 *)(zeros + 2),vals[2]);ConsolePrintf(lbl_8026A120+0x122,*(s8 *)(zeros + 3),vals[3]);ConsolePrintf(lbl_8026A120+0x136,*(s8 *)(zeros + 4),vals[4]);ConsolePrintf(lbl_8026A120+0x14A,*(s8 *)(zeros + 5),vals[5]);ConsolePrintf(lbl_8026A120+0x15E,*(s8 *)(zeros + 6),vals[6]);ConsolePrintf(lbl_8026A120+0x172,*(s8 *)(zeros + 7),vals[7]);ConsolePrintf(lbl_8026A120+0x1D0);ConsolePrintf(lbl_8026A120+0x1EA);ConsolePrintf(lbl_8026A120+0x213,(s8)((u8*)arg0)[0x1B4],(s8)((u8*)arg0)[0x1B5],(s8)((u8*)arg0)[0x1B6],(s8)((u8*)arg0)[0x1B7],(s8)((u8*)arg0)[0x1B8],(s8)((u8*)arg0)[0x1B9],(s8)((u8*)arg0)[0x1BA],(s8)((u8*)arg0)[0x1BB]);fn_80034FF0(arg0,vals);ConsolePrintf(lbl_8026A120+0x23C);ConsolePrintf(lbl_8026A120+0x1EA);ConsolePrintf(lbl_8026A120+0x213,(s8)((u8*)arg0)[0x1B4],(s8)((u8*)arg0)[0x1B5],(s8)((u8*)arg0)[0x1B6],(s8)((u8*)arg0)[0x1B7],(s8)((u8*)arg0)[0x1B8],(s8)((u8*)arg0)[0x1B9],(s8)((u8*)arg0)[0x1BA],(s8)((u8*)arg0)[0x1BB]);
if(arg1!=0){*(u32*)(lbl_80330EAC+0xCAC)|=0x400;}exp=(u8)(arg1+fn_800386B0(arg0));if(exp>=0x64){exp-=0x64;((u8*)arg0)[0x19A]++;*(u32*)(lbl_80330EAC+0xCAC)|=0x800;if((s8)((u8*)arg0)[0x19A]>0x14){*(u32*)((u8*)arg0+0x1A0)|=0x40000;*(u32*)(lbl_80330EAC+0xCAC)|=0x10;}else{fn_80034068(arg3,0x29,((u8*)arg0)[0x19A]);fn_80034BA8(arg0,arg3);}}((u8*)arg0)[0x19B]=exp;if(fn_8003D13C(arg0)==0){((u8*)arg0)[0x19B]=0xFF;}
}
#pragma pop


#pragma global_optimizer off
void fn_80036150(s32 arg0);
#pragma optimization_level 3
#pragma use_lmw_stmw on
void fn_80036248(s32 self);
#pragma optimization_level reset
#pragma use_lmw_stmw reset
