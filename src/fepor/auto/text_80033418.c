// Segment 0x80033418-0x80033e70 of fepor unit text_800330F8 (tools/carve.py).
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


#pragma push
#pragma use_lmw_stmw on
void fn_80033418(s16 *script)
{
  /* Debug dump of an event script: prints one line per command, then the count. */
  void ConsolePrintf(void *, ...);
  void *fn_800A8A88(u32);
  extern u8 lbl_80269750[];
  extern u8 lbl_802B14E4[];
  typedef struct { u8 hdr[4]; u8 op; u8 pad; s16 arg; } Cmd; /* commands are 4 bytes from script + 4 */
#define CUR(s) ((Cmd *)((u8 *)(s) + (s)[0] * 4))
#define GetUnit(id) ((id) ? (u8 *)lbl_802B14E4 + ((id) - 1) * 0x280 : (u8 *)0)
  Cmd *cmd;
  s32 count;

  *script = 0;
  ConsolePrintf(lbl_80269750 + 0x1d);
  count = 0;
  while (CUR(script)->op != 0)
  {
    cmd = CUR(script);
    switch (cmd->op)
    {
        case 0x3:
            ConsolePrintf(lbl_80269750 + 0x2b, (s8)cmd->arg);
            break;
        case 0x4:
            ConsolePrintf(lbl_80269750 + 0x51, (s8)cmd->arg);
            break;
        case 0x5:
            ConsolePrintf(lbl_80269750 + 0x73, (s8)cmd->arg);
            break;
        case 0x6:
            ConsolePrintf(lbl_80269750 + 0x97, (s8)cmd->arg);
            break;
        case 0x7:
            ConsolePrintf(lbl_80269750 + 0xbb, (s8)cmd->arg);
            break;
        case 0x8:
            ConsolePrintf(lbl_80269750 + 0xdf, (s8)cmd->arg);
            break;
        case 0x9:
            if ((s8)cmd->arg == 0) {
                ConsolePrintf(lbl_80269750 + 0x103);
            }
            if ((s8)CUR(script)->arg > 0) {
                ConsolePrintf(lbl_80269750 + 0x129, (s8)CUR(script)->arg);
            }
            if ((s8)CUR(script)->arg < 0) {
                ConsolePrintf(lbl_80269750 + 0x147, -(s8)CUR(script)->arg);
            }
            break;
        case 0xA:
            ConsolePrintf(lbl_80269750 + 0x169);
            break;
        case 0xB:
            ConsolePrintf(lbl_80269750 + 0x18d);
            break;
        case 0xC:
            ConsolePrintf(lbl_80269750 + 0x431);
            break;
        case 0xF:
            ConsolePrintf(lbl_80269750 + 0x1e3, (s8)cmd->arg);
            break;
        case 0x10:
            ConsolePrintf(lbl_80269750 + 0x209, (s8)cmd->arg);
            break;
        case 0x11:
            ConsolePrintf(lbl_80269750 + 0x22b, (s8)cmd->arg);
            break;
        case 0x12:
            ConsolePrintf(lbl_80269750 + 0x24f, (s8)cmd->arg);
            break;
        case 0x13:
            ConsolePrintf(lbl_80269750 + 0x273, (s8)cmd->arg);
            break;
        case 0x14:
            ConsolePrintf(lbl_80269750 + 0x297, (s8)cmd->arg);
            break;
        case 0x15:
            if ((s8)cmd->arg == 0) {
                ConsolePrintf(lbl_80269750 + 0x2bb);
            }
            if ((s8)CUR(script)->arg > 0) {
                ConsolePrintf(lbl_80269750 + 0x2e1, (s8)CUR(script)->arg);
            }
            if ((s8)CUR(script)->arg < 0) {
                ConsolePrintf(lbl_80269750 + 0x2ff, -(s8)CUR(script)->arg);
            }
            break;
        case 0x16:
            ConsolePrintf(lbl_80269750 + 0x321);
            break;
        case 0x17:
            ConsolePrintf(lbl_80269750 + 0x345);
            break;
        case 0x18:
            ConsolePrintf(lbl_80269750 + 0x44b);
            break;
        case 0x19:
            ConsolePrintf(lbl_80269750 + 0x877, fn_800A8A88(*(u32 *)(GetUnit((u8)cmd->arg) + 0x188)));
            break;
        case 0x1A:
            ConsolePrintf(lbl_80269750 + 0x89d, (s8)cmd->arg);
            break;
        case 0x1B:
            ConsolePrintf(lbl_80269750 + 0x8cd, (s8)cmd->arg);
            break;
        case 0x1C:
            ConsolePrintf(lbl_80269750 + 0x8f9, (s8)cmd->arg);
            break;
        case 0x1D:
            ConsolePrintf(lbl_80269750 + 0x927, (s8)cmd->arg);
            break;
        case 0x1E:
            ConsolePrintf(lbl_80269750 + 0x955, (s8)cmd->arg);
            break;
        case 0x1F:
            ConsolePrintf(lbl_80269750 + 0x983, (s8)cmd->arg);
            break;
        case 0x20:
            ConsolePrintf(lbl_80269750 + 0x35f);
            break;
        case 0x21:
            ConsolePrintf(lbl_80269750 + 0x387);
            break;
        case 0x22:
            ConsolePrintf(lbl_80269750 + 0x3af);
            break;
        case 0x23:
            ConsolePrintf(lbl_80269750 + 0x3e1);
            break;
        case 0x24:
            ConsolePrintf(lbl_80269750 + 0x3f9);
            break;
        case 0x25:
            ConsolePrintf(lbl_80269750 + 0x75d);
            break;
        case 0x26:
            ConsolePrintf(lbl_80269750 + 0x777);
            break;
        case 0x27:
            ConsolePrintf(lbl_80269750 + 0x791, (s8)cmd->arg);
            break;
        case 0x28:
            ConsolePrintf(lbl_80269750 + 0x7a2, (s8)cmd->arg);
            break;
        case 0x29:
            ConsolePrintf(lbl_80269750 + 0x7b1);
            break;
        case 0x2A:
            ConsolePrintf(lbl_80269750 + 0x7c3, (s8)cmd->arg);
            break;
        case 0x2B:
            ConsolePrintf(lbl_80269750 + 0x7d9, (s8)cmd->arg);
            break;
        case 0x2C:
            ConsolePrintf(lbl_80269750 + 0x7e9, (s8)cmd->arg);
            break;
        case 0x2D:
            ConsolePrintf(lbl_80269750 + 0x7fb, (s8)cmd->arg);
            break;
        case 0x2E:
            ConsolePrintf(lbl_80269750 + 0x80b, (s8)cmd->arg);
            break;
        case 0x2F:
            ConsolePrintf(lbl_80269750 + 0x81d, (s8)cmd->arg);
            break;
        case 0x30:
            ConsolePrintf(lbl_80269750 + 0x82f, (s8)cmd->arg);
            break;
        case 0x31:
            ConsolePrintf(lbl_80269750 + 0x841, (s8)cmd->arg);
            break;
        case 0x32:
            ConsolePrintf(lbl_80269750 + 0x853, (s8)cmd->arg);
            break;
        case 0x33:
            ConsolePrintf(lbl_80269750 + 0x865, (s8)cmd->arg);
            break;
        case 0x34:
            ConsolePrintf(lbl_80269750 + 0x1c3);
            break;
        case 0x35:
            ConsolePrintf(lbl_80269750 + 0x421);
            break;
        case 0x36:
            ConsolePrintf(lbl_80269750 + 0x1a7);
            break;
        case 0x37:
            ConsolePrintf(lbl_80269750 + 0x633);
            break;
        case 0x38:
            ConsolePrintf(lbl_80269750 + 0x47d);
            break;
        case 0x39:
            ConsolePrintf(lbl_80269750 + 0x64b);
            break;
        case 0x3A:
            ConsolePrintf(lbl_80269750 + 0x663);
            break;
        case 0x3B:
            ConsolePrintf(lbl_80269750 + 0x465);
            break;
        case 0x3C:
            ConsolePrintf(lbl_80269750 + 0x607);
            break;
        case 0x3D:
            ConsolePrintf(lbl_80269750 + 0x5a7);
            break;
        case 0x3E:
            ConsolePrintf(lbl_80269750 + 0x61d);
            break;
        case 0x3F:
            ConsolePrintf(lbl_80269750 + 0x495);
            break;
        case 0x40:
            ConsolePrintf(lbl_80269750 + 0x5f1);
            break;
        case 0x41:
            ConsolePrintf(lbl_80269750 + 0x4ad);
            break;
        case 0x42:
            ConsolePrintf(lbl_80269750 + 0x4c3);
            break;
        case 0x43:
            ConsolePrintf(lbl_80269750 + 0x4d9);
            break;
        case 0x44:
            ConsolePrintf(lbl_80269750 + 0x5d5);
            break;
        case 0x45:
            ConsolePrintf(lbl_80269750 + 0x4f3);
            break;
        case 0x46:
            ConsolePrintf(lbl_80269750 + 0x50d);
            break;
        case 0x48:
            ConsolePrintf(lbl_80269750 + 0x523);
            break;
        case 0x49:
            ConsolePrintf(lbl_80269750 + 0x539);
            break;
        case 0x4B:
            ConsolePrintf(lbl_80269750 + 0x55f);
            break;
        case 0x4C:
            ConsolePrintf(lbl_80269750 + 0x575);
            break;
        case 0x4E:
            ConsolePrintf(lbl_80269750 + 0x58f);
            break;
        case 0x4F:
            ConsolePrintf(lbl_80269750 + 0x5bd);
            break;
        case 0x50:
            ConsolePrintf(lbl_80269750 + 0x679);
            break;
        case 0x51:
            ConsolePrintf(lbl_80269750 + 0x69b);
            break;
        case 0x52:
            ConsolePrintf(lbl_80269750 + 0x6c1);
            break;
        case 0x53:
            ConsolePrintf(lbl_80269750 + 0x6db);
            break;
        case 0x54:
            ConsolePrintf(lbl_80269750 + 0x6ef);
            break;
        case 0x55:
            ConsolePrintf(lbl_80269750 + 0x709, (s8)cmd->arg);
            break;
        case 0x56:
            ConsolePrintf(lbl_80269750 + 0x729, (s8)cmd->arg);
            break;
        case 0x57:
            ConsolePrintf(lbl_80269750 + 0x745, (s8)cmd->arg);
            break;
    }
    count++;
    *script = *script + 1;
  }
  ConsolePrintf(lbl_80269750 + 0x9b1, count);
#undef CUR
#undef GetUnit
}
#pragma pop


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
void fn_80034FF0(void *unit, void *deltas);


void fn_800351FC(void *arg0,u8 arg1,void *arg2,void *arg3);
#pragma global_optimizer off
void fn_80036150(s32 arg0);
#pragma optimization_level 3
#pragma use_lmw_stmw on
void fn_80036248(s32 self);
#pragma optimization_level reset
#pragma use_lmw_stmw reset
