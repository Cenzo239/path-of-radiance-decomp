// Segment 0x8025cc38-0x8025d9a4 of fepor unit text_8025CC38 (tools/carve.py).
// Segment 0x8025cc38-0x8025ec10 of fepor unit text_80256000 (tools/carve.py).
/* Functions from 0x8022CD68 to 0x80267A7C, found by decomp-toolkit. */
#include "common.h"
typedef struct SoundBucketNode { struct SoundBucketNode *next, *prev; u8 flags, index; u16 pad; } SoundBucketNode;
static inline void SoundBucket_Unlink(SoundBucketNode *node, s32 offset) {
extern u8 lbl_8034C964[];
SoundBucketNode *next = node->next;
SoundBucketNode *prev;
if(next) next->prev=node->prev;
prev=node->prev;
if(prev) prev->next=node->next;
else *(SoundBucketNode **)(lbl_8034C964+node->index*12+offset)=node->next;
}
extern u64 lbl_8029F3D0[4];
extern u32 lbl_8029F3F0[4];
extern u8 lbl_8034D034[];
extern f32 lbl_802A4590[512];
extern u32 lbl_803596F0[8];
extern u32 lbl_8029F400[8];
extern u32 lbl_8029F420[4];
extern u8 lbl_8034CBB4[];

typedef struct AudioGroupSlot { void *node; s32 id; void *data; } AudioGroupSlot;
typedef struct AudioGroupState { u8 pad[8]; s16 count; u16 padA; AudioGroupSlot slots[128]; } AudioGroupState;
typedef struct SynthMessageSlots { u8 pad[0xAC]; u32 slots[32]; } SynthMessageSlots;
typedef struct SynthMessageQueue { u8 pad[0x444]; u32 slots[4]; } SynthMessageQueue;
typedef struct SynthMsgSlot { u8 pad[0x444]; u32 value; } SynthMsgSlot;
typedef struct SampleKey { s32 data; u16 id; u16 type; u16 ref; u16 pad; } SampleKey;
typedef struct SoundKeyEntry { u16 id; s8 key; u8 pan; s16 volume; u16 pad; } SoundKeyEntry;
/* 10-byte bank table entry looked up by fn_802509D8 / used by fn_8024A34C. */
typedef struct SoundEntry {
    u16 id;
    u16 progId;
    u8 group;
    u8 channel;
    u8 volume;
    u8 pan;
    u8 key;
    u8 flags;
} SoundEntry;
typedef struct AudioTableRange { u16 count; u16 start; } AudioTableRange;
typedef struct AudioTableEntry { s32 data; u16 id; u16 ref; } AudioTableEntry;
typedef struct SynthVmState { u8 pad[0xAC]; s32 regs[16]; } SynthVmState;
typedef struct SynthInsn {
    u32 flagA : 8;
    u32 storeReg : 8;
    u32 storeMode : 8;
    u32 pad0 : 8;
    union {
        struct { u32 pad1 : 8; s32 imm : 16; u32 regA : 8; } f;
        struct { u32 pad1 : 8; u32 regB : 8; u32 modeB : 8; u32 regA : 8; } b;
    } u;
} SynthInsn;
static inline u8 *FindAudioResource(void *data, u16 id, u32 offset) {
    u8 *node;
    if (data == NULL) return NULL;
    node = (u8 *)data + *(u32 *)((u8 *)data + offset);
    while (*(u32 *)node != 0xFFFFFFFF) {
        if (*(u16 *)(node + 4) == id) return node;
        node += *(u32 *)node;
    }
    return NULL;
}
typedef struct SynthStateLink { u8 pad[0xEC]; s32 next; u8 padF0[0x458 - 0xF0]; } SynthStateLink;
typedef s32 Fn80256FF0Arg;
typedef struct ThpDecodeState { f32 tables[3][64]; u8 pad[0x398]; u16 count; u16 pad69A; u8 *cursor; u32 pad6A0; u32 bits; } ThpDecodeState;
static inline u32 ThpReadByte(void) {
extern ThpDecodeState *__THPInfo;
u8 *p=__THPInfo->cursor;
__THPInfo->cursor=p+1;
return *p;
}
static inline u16 ThpReadWord(void) {
extern ThpDecodeState *__THPInfo;
u8 **cursor=&__THPInfo->cursor;
u8 *p=*cursor;
u16 value=(p[0]<<8)|p[1];
*cursor=p+2;
return value;
}
static inline u8 SynthAllocateStream(void) {
extern u8 lbl_8035A6D0[];
u8 i;
for(i=0;i<lbl_8035A6D0[0];i++){
if(lbl_8035A6D0[i*0x2c+8]==0){
u8 *p=lbl_8035A6D0+i*0x2c;
p[8]=1;*(u32*)(p+12)=0;return i;
}
}
return 255;
}
typedef struct SynthFreeNode { u8 prev, next; u16 active; } SynthFreeNode;

/* Sound ARAM DMA slot: ARQRequest plus user completion (MusyX owner 0x2A). */
typedef struct SoundAramDmaSlot {
    s32 next;
    s32 owner;
    s32 type;
    s32 priority;
    s32 mramAddr;
    s32 aramAddr;
    s32 length;
    void *callback;
    s32 userCb;
    s32 userArg;
} SoundAramDmaSlot;
typedef struct SoundAramDmaQueue {
    SoundAramDmaSlot slots[16];
    volatile u8 next;
    volatile u8 count;
} SoundAramDmaQueue;

extern u16 __OSCurrHeap;
extern char lbl_80282AE8[];
extern u8 lbl_80368978;
extern u8 lbl_803689B0;
extern u8 lbl_8034C110[]; char lbl_80282B20[];
extern u8 lbl_8034C110[];
extern f64 lbl_8036C368;
extern u16 Ecb_8033E188[192];u16 *D_80256B30;
extern s32 initialized;
extern f32 lbl_8036C374;
extern s32 lbl_80368A28;
extern s32 lbl_80368A2C;
extern s32 lbl_80368A30;
extern s32 lbl_80368A34;
extern u32* lbl_80368A38;
extern void (*lbl_80368B34)(s16);
extern f32 lbl_8034C324[];
extern s32 D_80368AD0;
extern s32 lbl_80368B0C;
extern void (*__atexit_funcs[])(void);
extern s32 __atexit_curr_func;
extern void (*__console_exit)(void);
extern s32 __aborting;
extern void (*__stdio_exit)(void);
extern void (**_dtors)(void);
extern void _ExitProcess(void);
extern s16 lbl_802A1E90[];
extern u8 lbl_80368AAE;
extern u8 lbl_80368AAD;
extern u16 lbl_8035BF18[];
extern u32 lbl_8035C918[];

u32 fn_8026367C(void);
u16 fn_8025FC64(u8 arg0, u8 arg1, u8 arg2);
s32 __cvt_fp2unsigned(f32 arg0);
void fn_80261934(u8 arg0, void *arg1, s32 arg2);
void fn_8026146C(s32 *);
void fn_8025FFC8(void *arg0, u8 arg1, s32 arg2, u8 arg3, u32 arg4, u8 arg5);
s32 fn_80255FB0(u32);
extern void func_80013934(s32 arg0);
extern s32 lbl_803689A8;
extern u8 lbl_803548B8[1536];
extern u16 lbl_80368A08;
extern u16 lbl_8035A510[];
extern u16 lbl_8035D118[256];
extern u16 lbl_80361A98[4288];
extern f32 lbl_802831BC[];
extern f64 lbl_8036C348;
extern u16 lbl_803670C0;
extern u32 lbl_803670C8;
extern u32 lbl_800000F8;

#include "musyx/select_source.h"

typedef struct StreamQueueNode StreamQueueNode;
struct StreamQueueNode { StreamQueueNode *next, *prev; u32 time; };
typedef struct StreamTempo { u32 *start, *cursor; u32 value; u32 timing[4]; StreamQueueNode *head; u32 buffers[4]; u8 active, pad31; u16 scale, count; } StreamTempo;
static inline void StreamQueueInsert(StreamQueueNode **head, StreamQueueNode *node) {
StreamQueueNode *prev=0,*cur=*head;
while(cur){if(cur->time>node->time){node->next=cur;node->prev=prev;if(prev)prev->next=node;else *head=node;cur->prev=node;return;}prev=cur;cur=cur->next;}
node->prev=prev;if(prev)prev->next=node;else *head=node;node->next=0;
}
typedef struct StreamMsg {
    u32 unk0;   /* 0x0 */
    u32 unk4;   /* 0x4 */
    u32 unk8;   /* 0x8 */
    void *unkC; /* 0xC */
    void *unk10; /* 0x10 */
    u8 unk14;   /* 0x14 */
    u8 unk15;   /* 0x15 */
    u8 pad16[2];
} StreamMsg; /* 0x18 */

typedef struct StreamSeqEvent {
    u32 unk0; /* 0x0 */
    u8 pad4[4];
    u16 unk8; /* 0x8 */
    u16 unkA; /* 0xA */
} StreamSeqEvent; /* 0xC */

typedef struct StreamSeqChan {
    u32 unk0; /* 0x0 */
    StreamSeqEvent *unk4; /* 0x4 */
} StreamSeqChan; /* 0x8 */

typedef struct StreamChannel {
    u32 unk0; /* 0x0 */
    u32 unk4; /* 0x4 */
    u8 *unk8; /* 0x8 */
    u8 padC[0xC];
    u32 unk18; /* 0x18 */
    u8 pad1C[8];
    u32 unk24; /* 0x24 */
    u8 pad28[4];
} StreamChannel; /* 0x2C */

typedef struct StreamVoice {
    u8 unk0;
    u8 pad1[0x37];
} StreamVoice;

typedef struct StreamState {
    u8 pad0[0x124];
    StreamSeqChan seqChans[72]; /* 0x124 */
    StreamChannel channels[67]; /* 0x364 */
    u8 padEE8[0x1C];
    StreamMsg msgs[64]; /* 0xF04 */
    u8 *voices; /* 0x1504 */
    u8 pad1508[0x36];
    u8 unk153E; /* 0x153E */
    StreamVoice voiceFlags[1];
} StreamState;

extern StreamState *lbl_80368968;

typedef struct Voice {
    u8 pad0[0x110];
    u64 flags;
    u8 pad118[0x5C];
    s32 unk174;
    s32 unk178;
    s32 unk17C;
    s32 unk180;
    s32 unk184;
    s32 unk188;
    u32 unk18C;
    u32 unk190;
} Voice;

typedef struct VidList {
    struct VidList *next; /* 0x0 */
    struct VidList *prev; /* 0x4 */
    u32 vid;              /* 0x8 */
    u32 root;             /* 0xC */
} VidList;

extern u32 lbl_80368A48;

 u32 GetNewVid(void);


typedef struct GroupData {
    u8 pad0[4];
    u16 id;     /* 0x04 */
    u16 type;   /* 0x06 */
    u8 pad8[0x1C - 0x8];
    u32 unk1C;  /* 0x1C */
    u32 unk20;  /* 0x20 */
    u32 unk24;  /* 0x24 */
} GroupData;

typedef struct GroupEntry {
    GroupData *data; /* 0x0 */
    u32 unk4;        /* 0x4 */
    u32 base;        /* 0x8 */
} GroupEntry;

typedef struct GroupNode {
    struct GroupNode *next; /* 0x0 */
    u32 unk4;               /* 0x4 */
    s16 count;              /* 0x8 */
    GroupEntry entries[1];  /* 0xC */
} GroupNode;

typedef struct GroupItem {
    u16 id;
    u8 pad2[0x52];
} GroupItem;

typedef struct SynthVoice {
    struct SynthVoice *next; /* 0x000 */
    struct SynthVoice *prev; /* 0x004 */
    u8 state;                /* 0x008 */
    u8 id;                   /* 0x009 */
    u16 unkA;                /* 0x00A */
    u32 vid;                 /* 0x00C */
    u8 pad10[0xF4 - 0x10];
    u32 unkF4;               /* 0x0F4 */
    struct VidList *unkF8;   /* 0x0F8 */
    struct VidList *unkFC;   /* 0x0FC */
    u8 pad100[0x11C - 0x100];
    s32 unk11C;              /* 0x11C */
    s32 unk120;              /* 0x120 */
    u8 pad124[0xE64 - 0x124];
    VidList *lists[2];
    VidList *listE6C;
    u8 padE70[0xEF0 - 0xE70];
    s32 unkEF0;              /* 0xEF0 */
    s32 unkEF4;              /* 0xEF4 */
    u16 unkEF8;              /* 0xEF8 */
    u8 unkEFA;               /* 0xEFA */
    u8 padEFB[0x1508 - 0xEFB];
    struct {
        u8 pad0[0x32];
        u16 unk32;
        u8 pad34[4];
    } unk1508[16];           /* 0x1508 */
} SynthVoice;

typedef struct {
    char gpr;
    char fpr;
    char reserved[2];
    char *input_arg_area;
    char *reg_save_area;
} __va_list;
typedef __va_list va_list[1];

typedef struct {
    char *buffer;
    s32 length;
    s32 position;
} __OutStr;

s32 __pformatter(s32 (*)(void *, const char *, u32), void *, const char *, va_list);
s32 __StringWrite(void *, const char *, u32);

// The structure being used in functions in this file - assumed based on offset 0xF4
typedef struct {
    u8 unkF4;  // This is likely the member accessed in function with 0xF4 offset 
} SStructType;

extern s32 _fseek(s32, s32, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern f64 lbl_8036C148;

#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma inline_depth(0)

#pragma inline_depth(8)
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma push
#pragma global_optimizer on

#pragma pop

#pragma opt_strength_reduction off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw off
#pragma opt_strength_reduction on

#pragma global_optimizer off
#pragma scheduling off

#pragma scheduling reset
#pragma global_optimizer reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimization_level 3

#pragma optimization_level reset

static inline u32 SynthFindVoice(u32 arg0) {
    extern SynthVoice *lbl_80368970;
    extern SynthVoice *lbl_80368974;
    SynthVoice *p;
    for (p = lbl_80368974; p != NULL; p = p->next) {
        if (p->vid == (arg0 & 0x7FFFFFFF)) {
            return p->id | (arg0 & 0x80000000);
        }
    }
    for (p = lbl_80368970; p != NULL; p = p->next) {
        if (p->vid == (arg0 & 0x7FFFFFFF)) {
            return p->id | (arg0 & 0x80000000);
        }
    }
    return -1;
}

#pragma global_optimizer on

/* Key off a synth voice by vid: demote active to keyed list, or clear deferred key-off flag. */

#pragma dont_inline on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_strength_reduction off

#pragma opt_common_subs reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset

#pragma opt_strength_reduction off
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma opt_strength_reduction reset

#pragma global_optimizer off

#pragma global_optimizer reset

s32 fn_802488C8(u16, u8, u8, s32, u8, s32, s32, u8, s32, s32, s32, s32, s32, s32, s32, s32);
/* Look up a sound by id and start it; 0xFF key/vol/pan use the SoundEntry defaults. */

/* Walk a sound handle's voice chain and set a u8 synth control on each matching voice. */

/* Apply a 16-bit MIDI CC (ctrl) to all voices under handle; returns whether any were updated. */

void fn_80255054(void *arg0);

void fn_80256FF0(Fn80256FF0Arg arg0);

/* Map distance into synth vol param 0x1F (inverted 80..16000 -> 16383..0) and enable flag 0x4F. */

#pragma global_optimizer off
#pragma optimization_level 2

#pragma optimization_level 2

#pragma optimization_level reset

#pragma optimization_level reset
#pragma global_optimizer on

#pragma optimization_level 3

#pragma optimization_level reset
/* Find the index of an active sound slot with the given instance id, or -1. */

#pragma global_optimizer off

#pragma global_optimizer on

#pragma global_optimizer off

#pragma global_optimizer off

#pragma global_optimizer off

#pragma global_optimizer on

#pragma global_optimizer on

#pragma global_optimizer on

#pragma dont_inline reset

/* Insert or bump-ref a sample key in the sorted table; returns 1 if a new entry was added. */

/* Insert or ref an audio-wave key by id into the sorted table; returns 1 if newly inserted. */

#pragma optimization_level 3
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma optimization_level reset

#pragma opt_strength_reduction off

#pragma opt_strength_reduction off
/* Decrement audio table ref for id; remove the entry when the last ref drops. */

#pragma opt_strength_reduction on

/* Look up an audio group entry by id across lbl_803542B8 and fill out. */

#pragma opt_strength_reduction off

#pragma scheduling on

#pragma scheduling reset

/* Synth seq cmd: set or add voice volume (0..0x7F), store fine byte, apply if active. */

#pragma dont_inline on

#pragma dont_inline reset

#pragma global_optimizer off

#pragma global_optimizer reset

/* Build ADSR envelope from packed channel params and apply it to the synth voice. */

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimization_level 4
#pragma global_optimizer on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma global_optimizer reset
#pragma optimization_level reset

#pragma global_optimizer on

#pragma optimization_level 3
#pragma global_optimizer off
#pragma use_lmw_stmw off

#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma optimization_level reset
#pragma optimization_level 3
#pragma global_optimizer off
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma global_optimizer reset
#pragma optimization_level reset

#pragma opt_common_subs off

#pragma opt_common_subs reset
extern void (*lbl_803689AC)(u32,u32);
#pragma opt_strength_reduction off

#pragma opt_strength_reduction on

void fn_8025539C(void *arg0);

/* Set synth voice run-state; unlink from idle when leaving 0, clear schedule when entering 2. */

#pragma opt_peephole off

#pragma opt_peephole reset

int fn_80256000(u32 arg0);
#pragma global_optimizer off
void fn_80256054(void *arg0, u8 arg1);


s32 fn_802562A0(u8 arg0, u8 arg1, s32 arg2, u8 arg3);


s32 fn_80256628(u8 a,u8 b,s32 c,u8 d);
#pragma global_optimizer on
s32 fn_80256738(u8 arg0, u8 arg1, s32 arg2, u8 arg3, s32 *out);
#pragma dont_inline on
#pragma global_optimizer off
void fn_802567B0(void *arg0);
#pragma global_optimizer reset
#pragma dont_inline reset
void fn_80256974(void);


s32 fn_80256C14(u8 arg0);


void fn_80256DD8(int arg0);


void fn_80256FF0(Fn80256FF0Arg arg0);
#pragma optimization_level 3
s32 fn_80257224(u32 arg0);
#pragma optimization_level reset
void fn_802572E8(u16 *arg0);


void fn_80257444(u16 *arg0);


s32 fn_802575A0(void *arg0);


void fn_80257614(void *arg0);


void fn_80257668(void *arg0);


void fn_802576DC(void);


s32 fn_8025785C(u8 arg0, s32 arg1);


s32 fn_80257820(u16 arg0);


u32 fn_80257940(s32 arg0);


/* Set volume and per-step delta for the voice's current ADSR phase; return 1 when finished. */
s32 fn_80257998(u8 *env);


s32 fn_80257C04(void *arg0);


s32 fn_80257C2C(u8 *arg0, u32 arg1);


s32 fn_80257D7C(u8 *arg0);


s32 fn_80257EE4(u8 *env, s16 *outVol, s16 *outDelta);


s32 fn_8025807C(s32 arg0, s32 arg1, s32 arg2);


void fn_80258100(void);
#pragma global_optimizer off
#pragma inline_depth(0)
/* Free any prior stream for callId, allocate a slot, init it, and return id|serial or -1. */
int fn_802581BC(u32 callIdIn);
#pragma optimization_level 3
int fn_80258488(u32 arg0);
#pragma optimization_level reset
void fn_80258530(void *arg0, u32 arg1);
#pragma inline_depth(8)
#pragma global_optimizer reset
void fn_80258888(void);


void fn_80258A98(s32 arg0, s32 arg1);


void *fn_80258AD8(void);


/* Bind or unbind an audio resource id by type (table/bank/sample/wave/group). */
void fn_80258AE8(s32 id, void *data, u8 type, u32 remove);


void fn_80258D74(s32, s32);


/* Find groupId in groupData and register its sample/macro/curve/keymap/layer id lists. */
s32 fn_80258D94(void *groupData, u16 groupId, s32 translate, s32 sampleDir, s32 poolData);
#pragma opt_strength_reduction off
s32 fn_802590E0(void);
#pragma opt_strength_reduction reset
s32 fn_80259430(u16 gid,u16 sid,s32 arg2,s32 *arg3,s32 unlocked,u8 arg5);


s32 fn_80259584(u16 gid, u16 sid, s32 arg2, s32 arg3, s32 arg4);


/* Allocate and initialize sound voice slots and studio mix buffers. */
s32 fn_802596A8(u8 voiceCount, u8 studioCount, s32 flag);


void fn_80259A5C(void);


void fn_80259A94(s32 arg0,s32 arg1,s32 arg2);


s32 fn_80259BE4(s16 *related, u16 *dir, u16 *current, u16 target, u16 *flags, u16 flagBit);


void fn_80259CD8(u16 *arg0, u16 *arg1, s16 arg2);


void fn_80259D20(void *arg0);


void fn_80259D94(s32 *arg0, s16 *arg1, s32 *arg2);


void fn_80259E40(void *arg0, void *arg1);


void fn_8025A14C(void **arr, s32 lo, s32 hi);
#pragma use_lmw_stmw on
void fn_8025A3A4(void *arg0, u32 arg1);


s32 fn_8025C99C(void *arg0, s32 arg1);
#pragma use_lmw_stmw reset
void fn_8025C9E0(void *arg0, u8 arg1);


void fn_8025CA80(void *arg0);


void fn_8025CAE0(void);


f64 fn_802387A8(f64, f64);
#pragma fp_contract off
/* Data of this unit at 0x802A1BD8: volume curve and the two pan curves. */
static f32 salVolTab[129] = {
    0.0f, 3.05185e-05f, 0.000152593f, 0.000396741f, 0.000701926f, 0.00112918f,
    0.001648f, 0.00222785f, 0.00292978f, 0.00372326f, 0.00460829f, 0.00558489f,
    0.00665304f, 0.00784326f, 0.00912503f, 0.0104984f, 0.0119633f, 0.0135502f,
    0.0151982f, 0.0169988f, 0.0188604f, 0.0208441f, 0.0229194f, 0.0251167f,
    0.0274056f, 0.0298166f, 0.0323191f, 0.0349437f, 0.0376598f, 0.0404675f,
    0.0434278f, 0.0464797f, 0.0496231f, 0.0528886f, 0.0562761f, 0.0597858f,
    0.0633869f, 0.0671102f, 0.0709555f, 0.0749229f, 0.0789819f, 0.0831629f,
    0.087466f, 0.0919218f, 0.096469f, 0.101138f, 0.10593f, 0.110843f,
    0.115879f, 0.121036f, 0.126347f, 0.131748f, 0.137303f, 0.142979f,
    0.148778f, 0.154729f, 0.160772f, 0.166997f, 0.173315f, 0.179785f,
    0.186407f, 0.193121f, 0.200018f, 0.207007f, 0.214179f, 0.221473f,
    0.228919f, 0.236488f, 0.244209f, 0.252083f, 0.260079f, 0.268258f,
    0.276559f, 0.285012f, 0.293649f, 0.302408f, 0.311319f, 0.320383f,
    0.3296f, 0.339f, 0.348521f, 0.358226f, 0.368084f, 0.378094f,
    0.388287f, 0.398633f, 0.409131f, 0.419813f, 0.430647f, 0.441664f,
    0.452864f, 0.464217f, 0.475753f, 0.487442f, 0.499313f, 0.511399f,
    0.523606f, 0.536027f, 0.548631f, 0.561419f, 0.574389f, 0.587542f,
    0.600879f, 0.614399f, 0.628132f, 0.642018f, 0.656148f, 0.670431f,
    0.684927f, 0.699637f, 0.71453f, 0.729637f, 0.744926f, 0.76043f,
    0.776147f, 0.792077f, 0.808191f, 0.824549f, 0.84109f, 0.857845f,
    0.874844f, 0.892056f, 0.909452f, 0.927122f, 0.945006f, 0.963073f,
    0.981414f, 1.0f, 1.0f,
};
static f32 salPanTab[4] = {
    0.0f, 0.7079f, 1.0f, 1.0f,
};
static f32 salPanTabDpl2[5] = {
    0.575f, 0.7079f, 1.0f, 1.0f, 0.0f,
};

typedef struct SalVolInfo {
    f32 volL;
    f32 volR;
    f32 volS;
    f32 volAuxAL;
    f32 volAuxAR;
    f32 volAuxAS;
    f32 volAuxBL;
    f32 volAuxBR;
    f32 volAuxBS;
} SalVolInfo;

#define SAL_LERP(table, index, frac) ((1.0f - (frac)) * (table)[index] + (frac) * (table)[(index) + 1])

/* Split the volume, aux A and aux B levels over the output channels. */
void fn_8025CC38(u8 curve, SalVolInfo *vi, u32 pan, u32 span, u32 itd, u32 dpl2, f32 vol, f32 auxA, f32 auxB)
{
    extern f32 lbl_8029FF7C[];
    u32 isp;
    f32 v;
    f32 sp;
    f32 fdm;
    f32 *volTab;
    f32 sb;
    u32 ispm;
    f32 sa;
    u32 ip;
    f32 p;
    u32 i;
    f32 pm;
    f32 fspm;
    u32 idm;
    f32 fp;
    f32 fsp;
    f32 fpm;
    f32 f;
    f32 fd;
    f32 sv;
    u32 ipm;
    u32 id;

    volTab = curve == 0 ? salVolTab : lbl_8029FF7C;
    if (pan == 0x800000) {
        pan = 0;
        span = 0x7F0000;
    }
    p = 2.4220301e-07f * (pan <= 0x10000 ? 0 : pan - 0x10000);
    sp = 2.4220301e-07f * (span <= 0x10000 ? 0 : span - 0x10000);
    if (dpl2 != 0) {
        fd = fn_802387A8(p, 1.0);
        id = __cvt_fp2unsigned(p);
        pm = 2.0f - p;
        fdm = fn_802387A8(pm, 1.0);
        idm = __cvt_fp2unsigned(pm);
    }
    if (itd != 0) {
        p = 1.0f + 0.76604f * (p - 1.0f);
    }
    fp = fn_802387A8(p, 1.0);
    ip = __cvt_fp2unsigned(p);
    fsp = fn_802387A8(sp, 1.0);
    isp = __cvt_fp2unsigned(sp);
    pm = 2.0f - p;
    sp = 2.0f - sp;
    fpm = fn_802387A8(pm, 1.0);
    ipm = __cvt_fp2unsigned(pm);
    fspm = fn_802387A8(sp, 1.0);
    ispm = __cvt_fp2unsigned(sp);
    if (dpl2 == 0) {
        sv = 127.0f * vol;
        i = __cvt_fp2unsigned(sv);
        f = sv - i;
        v = SAL_LERP(volTab, i, f);
        vi->volS = 0.7079f * (v * SAL_LERP(salPanTab, isp, fsp));
        v *= SAL_LERP(salPanTab, ispm, fspm);
        vi->volR = v * SAL_LERP(salPanTab, ip, fp);
        vi->volL = v * SAL_LERP(salPanTab, ipm, fpm);

        sa = 127.0f * auxA;
        i = __cvt_fp2unsigned(sa);
        f = sa - i;
        v = SAL_LERP(volTab, i, f);
        vi->volAuxAS = 0.7079f * (v * SAL_LERP(salPanTab, isp, fsp));
        v *= SAL_LERP(salPanTab, ispm, fspm);
        vi->volAuxAR = v * SAL_LERP(salPanTab, ip, fp);
        vi->volAuxAL = v * SAL_LERP(salPanTab, ipm, fpm);

        sb = 127.0f * auxB;
        i = __cvt_fp2unsigned(sb);
        f = sb - i;
        v = SAL_LERP(volTab, i, f);
        vi->volAuxBS = 0.7079f * (v * SAL_LERP(salPanTab, isp, fsp));
        v *= SAL_LERP(salPanTab, ispm, fspm);
        vi->volAuxBR = v * SAL_LERP(salPanTab, ip, fp);
        vi->volAuxBL = v * SAL_LERP(salPanTab, ipm, fpm);
    } else {
        f32 vs;

        sv = 127.0f * vol;
        i = __cvt_fp2unsigned(sv);
        f = sv - i;
        v = SAL_LERP(volTab, i, f);
        vs = v * SAL_LERP(salPanTab, isp, fsp);
        v *= SAL_LERP(salPanTab, ispm, fspm);
        vi->volR = v * SAL_LERP(salPanTab, ip, fp);
        vi->volL = v * SAL_LERP(salPanTab, ipm, fpm);
        vi->volAuxBR = vs * ((1.0f - fd) * salPanTabDpl2[id] + fd * salPanTab[id + 1]);
        vi->volAuxBL = vs * ((1.0f - fdm) * salPanTabDpl2[idm] + fdm * salPanTab[idm + 1]);

        sa = 127.0f * auxA;
        i = __cvt_fp2unsigned(sa);
        f = sa - i;
        v = SAL_LERP(volTab, i, f);
        vi->volAuxAS = 0.7079f * (v * SAL_LERP(salPanTab, isp, fsp));
        v *= SAL_LERP(salPanTab, ispm, fspm);
        vi->volAuxAR = v * SAL_LERP(salPanTab, ip, fp);
        vi->volAuxAL = v * SAL_LERP(salPanTab, ipm, fpm);
        vi->volS = 0.0f;
        vi->volAuxBS = 0.0f;
    }
}
#pragma fp_contract off
typedef struct SndVec {
    f32 x;
    f32 y;
    f32 z;
} SndVec;

typedef struct SndMatrix {
    f32 m[3][3];
    f32 t[3];
} SndMatrix;

typedef struct SndEmitter {
    struct SndEmitter *next; /* 0x00 */
    struct SndEmitter *prev; /* 0x04 */
    void *para;              /* 0x08 */
    u32 flags;               /* 0x0C */
    SndVec pos;              /* 0x10 */
    SndVec dir;              /* 0x1C */
    f32 maxDis;              /* 0x28 */
    f32 maxVol;              /* 0x2C */
    f32 minVol;              /* 0x30 */
    f32 comp;                /* 0x34 */
} SndEmitter;

typedef struct SndListener {
    struct SndListener *next; /* 0x00 */
    struct SndListener *prev; /* 0x04 */
    u32 flags;                /* 0x08 */
    SndVec pos;               /* 0x0C */
    f32 volPosOff;            /* 0x18 */
    SndVec dir;               /* 0x1C */
    SndVec heading;           /* 0x28 */
    SndVec right;             /* 0x34 */
    SndVec up;                /* 0x40 */
    SndMatrix mat;            /* 0x4C */
    f32 surroundDisFront;     /* 0x7C */
    f32 surroundDisBack;      /* 0x80 */
    f32 soundSpeed;           /* 0x84 */
    f32 vol;                  /* 0x88 */
} SndListener;

static inline f32 SndSqrtf(f32 x)
{
    volatile f32 y;

    if (x > 0.0f) {
        f64 guess = __frsqrte((f64)x);

        guess = 0.5 * guess * (3.0 - guess * guess * x);
        guess = 0.5 * guess * (3.0 - guess * guess * x);
        guess = 0.5 * guess * (3.0 - guess * guess * x);
        y = (f32)(x * guess);
        return y;
    }
    return x;
}

/* Volume, doppler and panning of one emitter, summed over all listeners. */
void fn_8025D328(SndEmitter *em, f32 *vol, f32 *doppler, f32 *xPan, f32 *yPan, f32 *zPan, f32 *occ)
{
    extern SndListener *lbl_80368AB8;
    extern void (*lbl_80368AA8)(SndEmitter *, SndVec *, SndVec *, SndVec *, SndVec *, SndVec *, f32 *, f32 *);
    extern u8 lbl_80368AAF;
    void fn_8025ED88(SndMatrix *, SndVec *, SndVec *);
    void fn_8025EE34(SndVec *);
    SndListener *li;
    SndVec p;
    f32 vo;
    f32 vd;
    f32 dis;
    f32 zp;
    f32 yp;
    f32 xp;
    f32 lowB;
    f32 lowA;
    f32 v;
    f32 disN;
    f32 relspeed;
    f32 newDis;
    f32 dx;
    f32 dy;
    f32 dz;
    u32 n;

    *vol = 0.0f;
    *doppler = 1.0f;
    lowB = lowA = 1.0f;
    xp = yp = zp = 0.0f;
    for (li = lbl_80368AB8, n = 0; li != NULL; li = li->next, n++) {
        dx = em->pos.x - (li->pos.x + li->heading.x * li->volPosOff);
        dy = em->pos.y - (li->pos.y + li->heading.y * li->volPosOff);
        dz = em->pos.z - (li->pos.z + li->heading.z * li->volPosOff);
        dis = SndSqrtf(dx * dx + dy * dy + dz * dz);
        if (em->maxDis >= dis) {
            disN = dis / em->maxDis;
            if (em->comp >= 0.0f) {
                v = li->vol * (em->minVol + (em->maxVol - em->minVol) * (1.0f - ((1.0f - em->comp) * disN + disN * (em->comp * disN))));
            } else {
                v = li->vol * (em->minVol + (em->maxVol - em->minVol) * (1.0f - ((1.0f + em->comp) * disN - em->comp * (1.0f - (1.0f - disN) * (1.0f - disN)))));
            }
            if ((em->flags & 0x180) != 0 && lbl_80368AA8 != NULL) {
                lbl_80368AA8(em, &li->pos, &li->heading, &li->up, &em->pos, &em->dir, &vd, &vo);
                v *= 1.0f - vd;
            } else {
                vo = 0.0f;
            }
            if (lbl_80368AAF != 0) {
                *vol += v;
            } else if (*vol < v) {
                *vol = v;
            }
            if ((em->flags & 0x80000) == 0) {
                if ((em->flags & 8) != 0 || (li->flags & 1) != 0) {
                    dx = li->dir.x - em->dir.x;
                    dy = li->dir.y - em->dir.y;
                    dz = li->dir.z - em->dir.z;
                    relspeed = SndSqrtf(dx * dx + dy * dy + dz * dz);
                    if (relspeed > 0.0f) {
                        f32 tick = 0.016666668f;

                        dx = (em->pos.x + em->dir.x * tick) - (li->pos.x + li->dir.x * tick);
                        dy = (em->pos.y + em->dir.y * tick) - (li->pos.y + li->dir.y * tick);
                        dz = (em->pos.z + em->dir.z * tick) - (li->pos.z + li->dir.z * tick);
                        newDis = SndSqrtf(dx * dx + dy * dy + dz * dz);
                        if (newDis < dis) {
                            f32 rel = li->soundSpeed - relspeed;

                            if (rel >= 1e-05f) {
                                *doppler = li->soundSpeed / rel;
                            } else {
                                *doppler = 100000.0f * li->soundSpeed;
                            }
                        } else {
                            *doppler = li->soundSpeed / (li->soundSpeed + relspeed);
                        }
                    }
                }
                if (dis != 0.0f) {
                    fn_8025ED88(&li->mat, &em->pos, &p);
                    if (p.z <= 0.0f) {
                        zp += -li->surroundDisFront < p.z ? -p.z / li->surroundDisFront : 1.0f;
                    } else {
                        zp += li->surroundDisBack > p.z ? -p.z / li->surroundDisBack : -1.0f;
                    }
                    if (p.x != 0.0f || p.y != 0.0f || p.z != 0.0f) {
                        fn_8025EE34(&p);
                    }
                    xp += p.x;
                    yp -= p.y;
                    if ((em->flags & 0x80) != 0 && lowA > 0.0f) {
                        lowA = 0.0f;
                    }
                    if (lowB > vo) {
                        lowB = vo;
                    }
                } else {
                    *occ = 0.0f;
                }
            }
        }
    }
    if (n != 0) {
        *xPan = xp / n;
        *yPan = yp / n;
        *zPan = zp / n;
    }
    if ((em->flags & 0x80) != 0) {
        if ((em->flags & 0x100) != 0) {
            *occ = lowA < lowB ? lowB : lowA;
        } else {
            *occ = lowA;
        }
    } else if ((em->flags & 0x100) != 0) {
        *occ = lowB;
    } else {
        *occ = 0.0f;
    }
}

void fn_8025D9A4(u16 *arg0, u32 arg1);
#pragma optimization_level reset
u32 fn_8025DAA0(
    void *arg0,
    f32 arg1,
    f32 arg2,
    f32 arg3,
    f32 arg4,
    f32 arg5,
    f32 arg6);


void fn_8025DBF4(void);
// hoisted
#pragma cplusplus off
s32 fn_8024A34C(u16, u8, s32, s32, u8, s32);
#pragma cplusplus reset


/* .sdata2 constants of this unit: 0.0f, 1.0f, 16383.0f, 127.0f, 64.0f, 8192.0f, 0.3f */
extern const f32 lbl_8036C2E0;
extern const f32 lbl_8036C2E4;
extern const f32 lbl_8036C310;
extern const f32 lbl_8036C314;
extern const f32 lbl_8036C318;
extern const f32 lbl_8036C31C;
extern const f32 lbl_8036C328;

/* MIDI-style controller values: 0..0x7F (out-of-range casts give 0x7F) and 0..0x3FFF */
static inline s32 fn_8025E4E8_Clamp7F(f32 x)
{
    s32 v = 0x7F;
    if ((u8)x <= 0x7F)
        v = (s32)x;
    return v;
}

static inline s32 fn_8025E4E8_Clamp3FFF(f32 x)
{
    if (x > lbl_8036C310)
        return 0x3FFF;
    return (s32)x;
}

void fn_8025E4E8(void);


void fn_8025EC10(u32 arg0);


s32 fn_8025EC48(u8 voices, u8 music, u8 sfx, u8 studios, u32 flags, u32 aramSize);
#pragma dont_inline on


u8 fn_8025ED80(void);
#pragma dont_inline reset
#pragma fp_contract off
void fn_8025ED88(f32 *m, f32 *v, f32 *out);
#pragma optimization_level 3
void fn_8025EE34(f32 *arg0);
#pragma optimization_level reset
void fn_8025EEE8(s32 arg0, s32 arg1, s32 arg2);


void fn_8025EF0C(u8 arg0, s32 arg1, s32 arg2);
#pragma global_optimizer off
void fn_8025F0EC(u8 arg0, u8 arg1);
#pragma global_optimizer off
void fn_8025F310(u8 arg0, u8 arg1);
#pragma global_optimizer on
int fn_8025F534();


int fn_8025FA50(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma optimization_level 3
void fn_8025FB74(u32 arg0, u32 arg1, u32 arg2);
#pragma optimization_level reset
/* Read channel param `op` from group/channel tables as a 14-bit value (0 if channel is 255). */
u16 fn_8025FC64(u8 op,u8 channel,u8 group);


void *fn_8025FF28(u8 arg0, u8 arg1);


void fn_8025FF6C(u8 arg0, u8 arg1);


void fn_8025FFC8(void *arg0, u8 arg1, s32 arg2, u8 arg3, u32 arg4, u8 arg5);


void fn_80260060(u8 op, void *a,void *b);


void fn_80260174(u8 arg0, u8 arg1, u8 arg2);


u8 fn_802601B0(u8 arg0, u8 arg1);
#pragma global_optimizer off
u16 fn_802601EC(void *arg0, void *arg1, u8 arg2, u8 arg3);
#pragma global_optimizer reset
u16 fn_8026068C(void *arg0);


u16 fn_802606D4(void *arg0);


u16 fn_8026071C(void *arg0);


s32 fn_80260764(void *arg0);


u16 fn_802607AC(void *arg0);


s32 fn_802607F4(void *arg0);


s32 fn_8026083C(void *arg0);


s32 fn_80260884(void *arg0);


s32 fn_802608CC(void *arg0);


s32 fn_80260914(void *arg0);


s32 fn_8026095C(void *arg0);


s32 fn_802609A4(void *arg0);


s32 fn_802609EC(void *arg0);


s32 fn_80260A34(void *arg0);


s32 fn_80260A7C(u32 arg0, u32 arg1, u32 arg2, u32 arg3);


static inline u32 Sound_TakeChannelFlag(u32 index, u32 channel, u32 set)
{
    extern u16 lbl_8035D118[256];
    extern u32 lbl_802A1E10[];
    u32 *row = (u32 *)((u8 *)lbl_8035D118 + ((set & 0xFF) << 6));
    u32 mask = lbl_802A1E10[index & 0xFF];
    u32 result = (mask & row[channel & 0xFF]) != 0;
    if (result) row[channel & 0xFF] &= ~mask;
    return result;
}

s32 fn_80260B30(u32 arg0, u32 arg1, u32 arg2, u32 arg3);


void fn_80260BE4(u8 *arg0);


s32 fn_80260EA8(s32 arg0);


u16 fn_80260F18(void *arg0, s32 arg1);
#pragma dont_inline on
void fn_80261014(SynthVmState *arg0, s32 arg1, s32 arg2);
#pragma dont_inline reset
u16 fn_802611F8(void);


s16 fn_80261214(s32 arg0);


void *fn_802612A0(void *key, void *base, s32 count, s32 stride, s32 (*cmp)(void *, void *));
#pragma fp_contract on
#pragma opt_lifetimes off
#pragma scheduling off
#pragma opt_common_subs off
f64 fn_80261344(f32 x);
#pragma opt_common_subs reset
#pragma scheduling reset
#pragma opt_lifetimes reset
#pragma fp_contract off
f32 fn_80261398(f32 x);


void fn_8026146C(s32 *arg0);


void fn_8026147C(u32 *arg0, s32 arg1);


u32 fn_802614C4(u32 arg0);


void fn_802614CC(void);


s32 fn_80261620(s32 arg0, s32 arg1, s32 arg2, s32 arg3);


int fn_802616E4(int arg0);


u8 fn_802616EC(void);


s32 fn_802616F4(s32 arg0);


void fn_80261714(s32 arg0);


void fn_8026171C(s32 arg0, s32 arg1);


void fn_80261730(u32 arg0, u16 arg1, void *arg2, u32 arg3,
                 u32 arg4, u32 arg5, u32 arg6, u32 arg7);
#pragma optimization_level 2
void fn_802618E4(s32 arg0);
#pragma optimization_level 4
void fn_80261934(u8 arg0, void *arg1, s32 arg2);


void fn_80261AE0(s32 arg0, s32 arg1, s32 arg2);


u8 fn_80261B00(s32 arg0);


u8 fn_80261B14(s32 arg0);


u16 fn_80261B28(s32 arg0);


s32 fn_80261B3C(s32 arg0);


void fn_80261B50(s32 arg0, s8 arg1);


void fn_80261B64(s32 arg0, s32 arg1);


void fn_80261BA0(s32 arg0);


void fn_80261BC8(s32 arg0, u16 arg1);


void fn_80261C40(s32 arg0, s32 arg1);


void fn_80261C6C(s32 arg0, s32 arg1);


void fn_80261C98(u32 arg0, s16 *arg1, s16 *arg2);


void fn_80261D90(s32 arg0, u8 arg1, u16 arg2, u16 arg3);
#pragma global_optimizer off
void fn_80261E10(s32 arg0, u8 arg1);
#pragma global_optimizer reset
void fn_80261E6C(s32 arg0, s32 arg1, s32 arg2, s32 arg6,
                 f32 arg3, f32 arg4, f32 arg5);


void fn_8026212C(u8 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);


u32 fn_80262154(u32 arg0);


void fn_80262200(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);


u32 fn_80262290(s32 arg0);


void fn_802622B0(s32);


s32 fn_802622D0(s32 arg0);


s32 fn_802622F4(s32);


u32 fn_802622F8(u32 arg0);


void fn_80262354(void *arg0, void *arg1);


void fn_80262378(void **arg0, s32 *arg1, void *arg2);


void fn_80262410(s32, s32);


void fn_80262430(void *arg0, s32 arg1, void *arg2);


void fn_802624B8(void);


void fn_802624D8(void);


void fn_802624DC(void *arg0);


void fn_802624F8(void);


int fn_80262504(void);


int fn_80262510(int arg0);


s32 fn_80262538(s32 arg0);


void fn_80262558(void *arg0);


/* Queue an MRAMâARAM DMA on the low or high sound queue and post it to ARQ. */
void fn_802625F8(s32 mramAddr, s32 aramAddr, s32 length, s32 useHiQueue, s32 userCb, s32 userArg);


void fn_802627D4(void);


void fn_802627EC(u32 arg0);


u32 fn_80262AD0(void);


s32 fn_80262AF0(void);


s32 fn_80262B14(s32 arg0);


void fn_80262B1C(s32 arg0, s32 arg1);


u32 fn_80262B74(void *arg0, u32 arg1, void *arg2);


void fn_80262F98(s32 unused, s32 arg1, void *arg2);


void fn_80262FB0(void);


typedef struct { void *prev; u32 smallest; } HeapWalk80263074;

u8 fn_80263074(u32 arg0, u32 smallest, void *previous);


s32 fn_802631AC(u8 arg0, s32 *arg1);


void fn_802631E4(s32 arg0);
#pragma global_optimizer off
void fn_802632DC(void);
#pragma global_optimizer reset
void fn_80263384(void);
#pragma scheduling on
void fn_80263394(void);

void fn_802633F8(void);


s32 fn_8026341C(void (*callback)(void), s32 unused, s32 *outSize);


int fn_802634E4(void);


int fn_80263504(void);


s32 fn_80263534(void);
#pragma peephole off
void fn_80263608(s32 arg0);
#pragma peephole on
u32 fn_8026367C(void);


int fn_802636C8(void);


int fn_802636F4(void);
#pragma push
#pragma optimization_level 2
int fn_8026372C(void);
#pragma pop
int fn_80263764(void);


int fn_80263784(void);


extern u8 lbl_80363F18[16];

s32 fn_802637A4(s32 arg0);


s32 fn_802637D0(s32 arg0);


void fn_80263800(s32 arg0);


void fn_80263830(void *arg0);
#pragma global_optimizer off
s32 fn_8026386C(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5);
#pragma opt_propagation off

void fn_80263C94(u8 arg0, void *arg1, void *arg2);


void fn_80263CF0(void *arg0);


s32 fn_80263D30(
    void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6
);
#pragma optimization_level 3
void fn_8026423C(s32 *a, s32 *b, f32 c0, f32 c1);
#pragma optimization_level reset
void fn_802643C0(s32 *arg0, u8 *arg1, s32 arg2);


/* Mix wet aux into ch0/ch1 if needed, then run aux FX on all three PCM channels. */
void fn_802648CC(s32 ch0, s32 ch1, s32 ch2, void *aux);


s32 fn_802649AC(void *arg0);


void fn_80264B7C(void *arg0);


s32 fn_80264BA4(void *arg0);
#pragma fp_contract on
void fn_80264BF0(void *arg0);
#pragma fp_contract off
void fn_80264D88(void *arg0);

void fn_80264F74(u8 arg0, void *arg1, u8 *state);


extern s32 lbl_803631FC;
extern s32 lbl_80363200;
s32 fn_80265230(void *arg0);

extern u64 lbl_8029F3D0[4];
extern u32 lbl_8029F3F0[4];
