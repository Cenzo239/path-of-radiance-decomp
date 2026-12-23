// Segment 0x80097ab4-0x80098094 of fepor unit text_800979FC (tools/carve.py).
// Segment 0x800979fc-0x80098094 of fepor unit text_80095BB0 (tools/carve.py).
/* Functions from 0x8007C5E4 to 0x8009F0BC, found by decomp-toolkit. */
#include "common.h"
typedef struct EventResourceRequest { s16 code; s16 active; u32 flags; } EventResourceRequest;
#include "global.h"
static inline u8 Event_ScanPositiveArg(u8 *s,s32 start) {
u8 found;
*(s16 *)s=start;
*(s16 *)s=(s16)start+1;
found=0;
for(;;){
switch(s[(*(s16 *)s*4)+4]){
case 0:case 0x20:case 0x21:case 0x22:case 0x24:
case 0x50:case 0x51:case 0x52:return found;
case 9:case 0x15:
if((s8)*(s16 *)(s+(*(s16 *)s*4)+6)>0)found=1;
break;
}
++*(s16*)s;
}
}

static inline u32 Event_ScanCommandFlagsInline(s16 *idx,s32 cur) {
extern u8 lbl_80330EAC[];
void fn_800973F0(void *,s32);
s16 saved=(s16)cur;
s32 flagb,cursor,offset;
u8 ok;
*idx=cur;flagb=0;*idx=(s16)cur+1;
for(;;){
cursor=*idx;offset=cursor*4+4;
switch((s32)((u8*)idx)[offset]){
case 0:case 0x20:case 0x21:case 0x22:case 0x24:case 0x50:case 0x51:case 0x52:case 0x54:goto scan3done;
case 9:case 0x15:
if((s8)*(s16*)((u8*)idx+cursor*4+6)==0)flagb|=0x20000;break;
default:offset=cursor*4+4;fn_800973F0(&flagb,((u8*)idx)[offset]);break;
}
(*idx)++;
}
scan3done:
*idx=saved;
if(flagb&0x10000004){
*idx=cur;*idx=(s16)cur+1;ok=0;
for(;;){
cursor=*idx;offset=cursor*4+4;
switch((s32)((u8*)idx)[offset]){
case 0:case 0x20:case 0x21:case 0x22:case 0x24:case 0x50:case 0x51:case 0x52:goto scan4done;
case 9:case 0x15:
if((s8)*(s16*)((u8*)idx+cursor*4+6)>0)ok=1;break;
default:break;
}
(*idx)++;
}
scan4done:
*idx=cur;if(ok)flagb|=1;
}

return flagb;
}

static inline void *Event_SelectCommandResource(void **slot,u32 flags,s32 code,s32 kind) {
extern u8 lbl_8026D030[];
void *fn_80055204(void *,s32);
void *str;
if(kind==1)return 0;
if(code==0x52)return 0;
if(flags&0x1000000)return lbl_8026D030+0xDB;
if(flags&0x20000)return lbl_8026D030+0xED;
if(flags&2)return lbl_8026D030+0xFA;
if(slot){str=fn_80055204(*slot,1);if(str)return str;}
if(flags&0x40)return lbl_8026D030+0x105;
if(code==0x51)return lbl_8026D030+0x114;
if(code==0x50)return lbl_8026D030+0xFA;
return 0;
}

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

extern u8 lbl_80289EB8[16];

extern f32 lbl_803697E0;
extern f32 lbl_803697E4;

#pragma scheduling reset

s32 fn_80095BB0(s32 arg0);


/* Return the debug name string for a single event command flag bit. */
char *fn_80095D1C(s32 flag);


/* Look up the resource pointer for a single event command flag bit. */
u32 fn_80095FF8(s32 flag);


void fn_80096264(void);
#pragma cplusplus on
#pragma global_optimizer off
#pragma use_lmw_stmw on
extern "C" void fn_80096418(s32 arg0);
#pragma cplusplus reset
#pragma global_optimizer reset
/* Load model/gfx (mode 8) for the units stored in event slots 0-2. */
void fn_80096AB8(void);


s32 fn_80096B80(void);


s32 fn_80096C18(void);


u8 fn_80096C78(s32 arg0);


s32 fn_80096D64(void);


s32 fn_80096EEC(s32 *arg0, u32 arg1);
#pragma global_optimizer off
#pragma opt_strength_reduction off
s32 fn_800970C8(s32 arg0);
#pragma opt_strength_reduction reset
#pragma global_optimizer reset
s32 fn_80097168(s32 arg0);
#pragma cplusplus on
extern "C" u32 fn_800971F8(s32 arg0);
#pragma cplusplus reset
void fn_800973F0(void *arg0, s32 arg1);
#pragma opt_common_subs off
void fn_800975C4(s32 arg0);
#pragma opt_common_subs reset
typedef struct {
    u8 pad[0x8A0];
    s16 value;
} lbl_80330EAC_t;

s16 fn_80097740(void);


void fn_80097970(void);


void fn_8009799C(void);


void fn_800979FC(void);


typedef struct { u8 op; u8 pad1; s16 arg; } ScriptOp_97AB4;
typedef struct { s16 pos; u8 pad2[2]; ScriptOp_97AB4 ops[1]; } Script_97AB4;
typedef struct { u8 pad0[0x280]; u32 count; u8 pad284[0x5C]; } Deck_97AB4;
typedef struct { Deck_97AB4 decks[3]; Script_97AB4 script; } Work_97AB4;
typedef struct { Deck_97AB4 *deck; f32 pos; f32 step; f32 time; f32 start; } Track_97AB4;
extern u8 lbl_80330EAC[];
extern Track_97AB4 lbl_803120C0[3];
extern Track_97AB4 *lbl_80367500;
extern Track_97AB4 *lbl_80367504;
void fn_800340E4(void *);
#define WORK_97AB4 ((Work_97AB4 *)lbl_80330EAC)

static inline s32 FindFrom_97AB4(Track_97AB4 *t) {
    s32 value = 0;
    Script_97AB4 *s = &WORK_97AB4->script;
    fn_800340E4(s);
    for (;;) {
        switch (s->ops[s->pos].op) {
        case 0:
        case 0x54:
            return value;
        case 4:
            if (&WORK_97AB4->decks[0] == t->deck) value = (s8)s->ops[s->pos].arg;
            break;
        case 0x10:
            if (&WORK_97AB4->decks[1] == t->deck) value = (s8)s->ops[s->pos].arg;
            break;
        }
        s->pos++;
    }
}

static inline s32 FindTo_97AB4(Track_97AB4 *t) {
    s32 value = 0;
    Script_97AB4 *s = &WORK_97AB4->script;
    fn_800340E4(s);
    for (;;) {
        switch (s->ops[s->pos].op) {
        case 0:
        case 0x54:
            return value;
        case 3:
            if (&WORK_97AB4->decks[0] == t->deck) value = (s8)s->ops[s->pos].arg;
            break;
        case 0xF:
            if (&WORK_97AB4->decks[1] == t->deck) value = (s8)s->ops[s->pos].arg;
            break;
        }
        s->pos++;
    }
}

static inline void ClearTrack_97AB4(Track_97AB4 *t) {
    t->deck = NULL;
    t->pos = 0.0f;
    t->step = 0.0f;
    t->time = 0.0f;
    t->start = 0.0f;
}

static inline s16 GetPos_97AB4(void) { return WORK_97AB4->script.pos; }
static inline void SetPos_97AB4(s32 p) { WORK_97AB4->script.pos = p; }

/* t and deckOwner are the same track; the original reaches the deck pointer through a second pointer */
static inline void SetTrack_97AB4(Track_97AB4 *t, Track_97AB4 *deckOwner, void *deck) {
    s16 saved = GetPos_97AB4();
    s32 value;
    deckOwner->deck = (Deck_97AB4 *)deck;
    value = FindFrom_97AB4(deckOwner);
    SetPos_97AB4(saved);
    t->pos = value;
    value = FindTo_97AB4(deckOwner);
    SetPos_97AB4(saved);
    t->step = value;
    t->start = t->pos;
    t->time = 0.0f;
}

static inline u32 TrackCount_97AB4(Track_97AB4 *t) {
    return t->deck != NULL ? t->deck->count : 0;
}

static inline void Select0_97AB4(Track_97AB4 *t) {
    Track_97AB4 *p = t;
    if (p != NULL && TrackCount_97AB4(p) != 0) {
        lbl_80367500 = p;
    } else {
        lbl_80367500 = NULL;
    }
}

static inline void Select1_97AB4(Track_97AB4 *t) {
    Track_97AB4 *p = t;
    if (p != NULL && TrackCount_97AB4(p) != 0) {
        lbl_80367504 = p;
    } else {
        lbl_80367504 = NULL;
    }
}

void fn_80097AB4(void) {
    Track_97AB4 *t;
    Track_97AB4 *u;
    s32 i;
    t = lbl_803120C0;
    for (i = 0; i < 3; i++) {
        ClearTrack_97AB4(&t[i]);
    }
    u = &t[1];
    SetTrack_97AB4(lbl_803120C0, lbl_803120C0, &WORK_97AB4->decks[0]);
    SetTrack_97AB4(&t[1], u, &WORK_97AB4->decks[1]);
    SetTrack_97AB4(&t[2], &t[2], &WORK_97AB4->decks[2]);
    Select0_97AB4(&lbl_803120C0[0]);
    Select1_97AB4(u);
    fn_800340E4(&WORK_97AB4->script);
}

s32 fn_80098094(void);


void *fn_8009809C(void);


void *fn_800980D4(s32 arg0);


s32 fn_800980E8(s32 arg0);


s32 fn_80098110(void);


s32 fn_80098140(void);
