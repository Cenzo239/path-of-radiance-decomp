// Segment 0x8024866c-0x80249d6c of fepor unit text_80247D74 (tools/carve.py).
/* Functions from 0x8022CD68 to 0x80267A7C, found by decomp-toolkit. */
#include "common.h"
typedef struct SoundBucketNode { struct SoundBucketNode *next, *prev; u8 flags, index; u16 pad; } SoundBucketNode;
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

void fn_80247D74(void);


void fn_80247F1C(u32 arg0, u8 arg1, u8 arg2);


s32 fn_80247F60(void *arg0);
#pragma opt_strength_reduction off
#pragma global_optimizer off
void fn_80247F94(void *arg0);
#pragma global_optimizer reset
#pragma opt_strength_reduction reset
s32 fn_8024800C(u8 key, u8 group, u8 channel, s32 isMaster, s32 *status);


s32 fn_802482AC(u16 id, s16 volume, s32 arg2, s32 arg3, u8 key, u8 velocity, u8 pan, u8 channel, u8 a8, u8 a9, u16 a10, u16 a11, u32 a12, u8 a13, u8 a14, s32 a15);
#pragma global_optimizer on
typedef struct SynthKeymap { u16 id; s8 transpose; u8 panning; s16 prioOffset; u16 reserved; } SynthKeymap;

static inline u32 SynthCheckPortamento(u8 key, u8 midi, u8 midiSet, u32 newVid, u32 *vid) {
    u16 fn_8025FC64(u8, u8, u8);
    u32 fn_8024800C(u8, u8, u8, u32, u32 *);
    u32 rejected;

    if (fn_8025FC64(0x41, midi, midiSet) > 0x1F80) {
        *vid = fn_8024800C(key & 0x7F, midi, midiSet, newVid, &rejected);
        return rejected == 0;
    }
    *vid = -1;
    return 1;
}

/* StartKeymap */
u32 fn_8024866C(u16 keymapId, s16 prio, u8 maxVoices, u32 allocId, u8 key, u8 vol, u8 panning, u8 midi, u8 midiSet, u8 section, u16 step, u16 trackId, u32 newVid, u8 vGroup, u8 studio, u32 itd) {
    SynthKeymap *fn_802508E0(u16);
    u32 fn_802482AC(u16, s16, u8, u32, u8, u8, u8, u8, u8, u8, u16, u16, u8, u8, u8, u32);
    u32 fn_802555A0(u16, u8, u8, u32, u8, u8, u8, u8, u8, u8, u16, u16, u8, u8, u8, u32);
    s32 o;
    s32 p;
    s32 note;
    u32 k;
    u32 vid;
    SynthKeymap *keymap;
    s32 kind;

    if ((keymap = fn_802508E0(keymapId)) != 0) {
        o = key;
        k = key & 0x7F;
        if (keymap[k].id != 0xFFFF) {
            kind = keymap[k].id & 0xC000;
            if (kind != 0x4000) {
                if ((keymap[k].panning & 0x80) == 0) {
                    p = keymap[key].panning - 0x40;
                    p += panning;
                    if (p < 0) {
                        panning = 0;
                    } else if (p > 0x7F) {
                        panning = 0x7F;
                    } else {
                        panning = p;
                    }
                } else {
                    panning = 0x80;
                }
                note = k + keymap[k].transpose;
                note = note > 0x7F ? 0x7F : note < 0 ? 0 : note;
                prio += keymap[k].prioOffset;
                prio = prio > 0xFF ? 0xFF : prio < 0 ? 0 : prio;
                if (kind == 0) {
                    if (!SynthCheckPortamento(note, midi, midiSet, newVid, &vid)) {
                        return -1;
                    }
                    if (vid != 0xFFFFFFFF) {
                        return vid;
                    }
                    return fn_802555A0(keymap[k].id, prio, maxVoices, allocId, note | (o & 0x80), vol, panning, midi, midiSet, section, step, trackId, newVid, vGroup, studio, itd);
                }
                return fn_802482AC(keymap[k].id, prio, maxVoices, allocId, note | (o & 0x80), vol, panning, midi, midiSet, section, step, trackId, newVid, vGroup, studio, itd);
            }
        }
    }
    return -1;
}

static inline void SynthUnblockVoices(u32 vid) {
    u32 fn_80255FB0(u32);
    extern s32 lbl_803689A8;
    u32 v;

    if (vid != 0xFFFFFFFF) {
        for (v = fn_80255FB0(vid); v != 0xFFFFFFFF; v = *(u32 *)((u8 *)lbl_803689A8 + (u8)v * 0x458 + 0xEC)) {
            *((u8 *)lbl_803689A8 + (u8)v * 0x458 + 0x11C) = 0;
        }
    }
}

/* synthStartSound */
u32 fn_802488C8(u16 id, u8 prio, u8 maxVoices, u32 allocId, u8 key, u8 vol, u8 panning, u8 midi, u8 midiSet, u8 section, u16 step, u16 trackId, u8 vGroup, s16 prioOffset, u8 studio, u32 itd)
{
    u32 fn_802482AC(u16, s16, u8, u32, u8, u8, u8, u8, u8, u8, u16, u16, u8, u8, u8, u32);
    u32 fn_802555A0(u16, u8, u8, u32, u8, u8, u8, u8, u8, u8, u16, u16, u8, u8, u8, u32);
    u32 vid;

    prio += prioOffset;
    prio = prio > 0xFF ? 0xFF : prio;
    switch (id & 0xC000) {
    case 0:
        if (!SynthCheckPortamento(key, midi, midiSet, 1, &vid)) {
            return -1;
        }
        if (vid != 0xFFFFFFFF) {
            return vid;
        }
        return fn_802555A0(id, prio, maxVoices, allocId, key, vol, panning, midi, midiSet, section, step, trackId, 1, vGroup, studio, itd);
    case 0x4000:
        vid = fn_8024866C(id, prio, maxVoices, allocId, key, vol, panning, midi, midiSet, section, step, trackId, 1, vGroup, studio, itd);
        SynthUnblockVoices(vid);
        return vid;
    case 0x8000:
        vid = fn_802482AC(id, prio, maxVoices, allocId, key, vol, panning, midi, midiSet, section, step, trackId, 1, vGroup, studio, itd);
        SynthUnblockVoices(vid);
        return vid;
    }
    return -1;
}

#pragma global_optimizer on
typedef struct SynthLfo { u32 time; u32 period; s16 value; s16 lastValue; } SynthLfo;
/* MusyX SYNTH_VOICE (0x458 bytes, u64 fields on word boundaries). */
#pragma pack(push, 4)
typedef struct SynthVoiceState {
    SoundBucketNode lowPrecisionJob; /* 0x000 */
    SoundBucketNode zeroOffsetJob;   /* 0x00C */
    SoundBucketNode eventJob;        /* 0x018 */
    u64 lastLowCallTime;             /* 0x024 */
    u64 lastZeroCallTime;            /* 0x02C */
    u32 addr;                        /* 0x034 */
    u8 pad38[0xA8 - 0x38];
    u8 timeUsedByInput;              /* 0x0A8 */
    u8 padA9[0x10C - 0xA9];
    u8 revMode;                      /* 0x10C */
    u8 pad10D;
    u16 startupDelta;                /* 0x10E */
    u32 startupTime;                 /* 0x110 */
    u64 cFlags;                      /* 0x114 */
    u8 block;                        /* 0x11C */
    u8 fxFlag;                       /* 0x11D */
    u8 vGroup;                       /* 0x11E */
    u8 studio;                       /* 0x11F */
    u8 track;                        /* 0x120 */
    u8 midi;                         /* 0x121 */
    u8 midiSet;                      /* 0x122 */
    u8 section;                      /* 0x123 */
    u32 sInfo;                       /* 0x124 */
    u8 pad128[0x12E - 0x128];
    u16 curNote;                     /* 0x12E */
    s8 curDetune;                    /* 0x130 */
    u8 orgNote;                      /* 0x131 */
    u8 lastNote;                     /* 0x132 */
    u8 portType;                     /* 0x133 */
    u16 portLastCtrlState;           /* 0x134 */
    u16 pad136;
    u32 portDuration;                /* 0x138 */
    u32 portCurPitch;                /* 0x13C */
    u32 portTime;                    /* 0x140 */
    u8 vibKeyRange;                  /* 0x144 */
    u8 vibCentRange;                 /* 0x145 */
    u16 pad146;
    u32 vibPeriod;                   /* 0x148 */
    u32 vibCurTime;                  /* 0x14C */
    s32 vibCurOffset;                /* 0x150 */
    s16 vibModAddScale;              /* 0x154 */
    u16 pad156;
    u32 volume;                      /* 0x158 */
    u32 orgVolume;                   /* 0x15C */
    f32 lastVolFaderScale;           /* 0x160 */
    u32 lastPan;                     /* 0x164 */
    u32 lastSPan;                    /* 0x168 */
    f32 treCurScale;                 /* 0x16C */
    u16 treScale;                    /* 0x170 */
    u16 treModAddScale;              /* 0x172 */
    u32 panning[2];                  /* 0x174 */
    s32 panDelta[2];                 /* 0x17C */
    u32 panTarget[2];                /* 0x184 */
    u32 panTime[2];                  /* 0x18C */
    u8 revVolScale;                  /* 0x194 */
    u8 revVolOffset;                 /* 0x195 */
    u8 volTable;                     /* 0x196 */
    u8 itdMode;                      /* 0x197 */
    s32 envDelta;                    /* 0x198 */
    s32 envTarget;                   /* 0x19C */
    s32 envCurrent;                  /* 0x1A0 */
    u32 sweepOff[2];                 /* 0x1A4 */
    s32 sweepAdd[2];                 /* 0x1AC */
    s32 sweepCnt[2];                 /* 0x1B4 */
    u8 sweepNum[2];                  /* 0x1BC */
    u16 pad1BE;
    SynthLfo lfo[2];                 /* 0x1C0 */
    u8 lfoUsedByInput[2];            /* 0x1D8 */
    u8 pbLowerKeyRange;              /* 0x1DA */
    u8 pbUpperKeyRange;              /* 0x1DB */
    u16 pbLast;                      /* 0x1DC */
    u16 pad1DE;
    u32 filterLow;                   /* 0x1E0 */
    u32 filterHigh;                  /* 0x1E4 */
    struct { u32 mode, state; s32 currentVolume; u32 rest[7]; } pitchADSR; /* 0x1E8 */
    s16 pitchADSRRange;              /* 0x210 */
    u16 curPitch;                    /* 0x212 */
    u8 pad214[0x220 - 0x214];
    u32 midiDirtyFlags;              /* 0x220 */
    u8 pad224[0x454 - 0x224];
    s16 curOutputVolume;             /* 0x454 */
    u16 pad456;
} SynthVoiceState;
#pragma pack(pop)
typedef struct SynthJobTab { SoundBucketNode *lowPrecision, *event, *zeroOffset; } SynthJobTab;
typedef struct SynthMasterFader { f32 volume; u8 pad4[0x10]; f32 pauseVol; u8 pad18[0x18]; } SynthMasterFader;
void fn_80249C1C(SynthVoiceState *voice, s32 kind, u32 time);

static inline u32 SynthApplyPortamento(SynthVoiceState *sv, u32 cpitch, u32 delta)
{
    s32 left;
    u32 old;
    u32 ccents;
        ccents = cpitch;
        if ((sv->cFlags & 0x400) != 0) {
            left = (sv->portDuration - sv->portTime) >> 8;
            if (left > 0) {
                old = sv->portCurPitch;
                sv->portCurPitch = old + (s32)(delta * ((s32)(cpitch - old) >> 8)) / left;
                if ((old < cpitch && sv->portCurPitch < cpitch) || (old > cpitch && sv->portCurPitch > cpitch)) {
                    ccents = sv->portCurPitch;
                    sv->portTime += delta;
                } else {
                    sv->portTime = sv->portDuration;
                }
            }
        }

        if ((sv->cFlags & 0x20000000000ULL) != 0) {
            ccents += (sv->pitchADSRRange * (sv->pitchADSR.currentVolume >> 16)) >> 7;
        }

    return ccents;
}
/* LowPrecisionHandler */
#pragma push
#pragma opt_lifetimes off
void fn_80248D28(u32 i)
{
    extern s32 lbl_803689A8;
    extern u64 lbl_803689B8;
    u32 fn_802616F4(u32);
    s16 fn_80261214(u16);
    u32 fn_8025807C(void *, u16 *, u16 *);
    u16 fn_80260764(void *);
    u16 fn_802607F4(void *);
    u16 fn_8025FC64(u8, u8, u8);
    u32 fn_8025785C(u8, u32);
    u16 fn_80257820(u16);
    u16 fn_802607AC(void *);
    void fn_80261BC8(u32, u16);
    u32 j;
    SynthVoiceState *sv;
    u32 delta;
    s32 pbend;
    u32 cpitch;
    u32 ccents;
    u16 adsrStart;
    u16 adsrDelta;
    u16 mod;
    u16 portamento;
    s32 vrange;
    s32 voff;
    u32 old;
    s32 left;
    u32 pitch;
    u32 factor;
    u32 cnt;
    u32 add;

    sv = (SynthVoiceState *)lbl_803689A8 + i;
    if (fn_802616F4(i) != 0 || sv->addr != 0) {
        delta = lbl_803689B8 - sv->lastLowCallTime;
        sv->lastLowCallTime = lbl_803689B8;
        for (j = 0; j < 2; j++) {
            if (sv->lfo[j].period != 0) {
                sv->lfo[j].time += delta;
                sv->lfo[j].value = fn_80261214(((sv->lfo[j].time % sv->lfo[j].period) * 16) / (sv->lfo[j].period >> 8));
                if (sv->lfo[j].value != sv->lfo[j].lastValue) {
                    sv->lfo[j].lastValue = sv->lfo[j].value;
                    if (sv->lfoUsedByInput[j] != 0) {
                        sv->lfoUsedByInput[j] = 0;
                        sv->midiDirtyFlags |= 0x7FFF;
                    }
                }
            }
        }

        if ((sv->cFlags & 0x2000) != 0) {
            sv->vibCurTime += delta;
            sv->vibCurOffset = fn_80261214(((sv->vibCurTime % sv->vibPeriod) * 16) / (sv->vibPeriod >> 8));
        }

        if ((sv->sweepNum[0] | sv->sweepNum[1]) != 0) {
            cnt = (delta & 0xFFFFFF) << 4;
            add = delta & 0xFFFFFFF;
            if (sv->sweepNum[0] != 0) {
                sv->sweepCnt[0] -= cnt;
                if (sv->sweepCnt[0] <= 0) {
                    sv->sweepCnt[0] = sv->sweepNum[0] << 16;
                    sv->sweepOff[0] = 0;
                } else {
                    sv->sweepOff[0] += (sv->sweepAdd[0] >> 12) * add;
                }
            }
            if (sv->sweepNum[1] != 0) {
                sv->sweepCnt[1] -= cnt;
                if (sv->sweepCnt[1] <= 0) {
                    sv->sweepCnt[1] = sv->sweepNum[1] << 16;
                    sv->sweepOff[1] = 0;
                } else {
                    sv->sweepOff[1] += (sv->sweepAdd[1] >> 12) * add;
                }
            }
        }

        for (j = 0; j < 2; j++) {
            if (sv->panning[j] != sv->panTarget[j]) {
                sv->panTime[j] -= delta;
                if ((s32)sv->panTime[j] <= 0) {
                    sv->panning[j] = sv->panTarget[j];
                    sv->panTime[j] = 0;
                } else {
                    sv->panning[j] = sv->panTarget[j] - (sv->panTime[j] >> 8) * sv->panDelta[j];
                    sv->panning[j] = (s32)sv->panning[j] < 0 ? 0 : sv->panning[j] > 0x7F0000 ? 0x7F0000 : sv->panning[j];
                }
                sv->cFlags |= 0x200000000000ULL;
            }
        }

        if ((sv->cFlags & 0x20000000000ULL) != 0) {
            if (fn_8025807C(&sv->pitchADSR, &adsrStart, &adsrDelta) != 0) {
                sv->cFlags &= ~0x20000000000ULL;
            }
        }

        cpitch = (sv->curNote << 16) + (sv->curDetune << 16) / 100;
        if ((sv->cFlags & 0x10030) != 0) {
            if (sv->midi == 0xFF) goto noBend;
            pbend = sv->pbLast = fn_80260764(sv);
        } else {
            pbend = sv->pbLast;
        }
        if (pbend != 0x2000) {
            pbend -= 0x2000;
            if (pbend < 0) {
                cpitch += sv->pbLowerKeyRange * pbend * 8;
            } else {
                cpitch += sv->pbUpperKeyRange * pbend * 8;
            }
        }
    noBend:
        if ((sv->cFlags & 0x2000) != 0) {
            mod = fn_802607F4(sv);
            vrange = sv->vibKeyRange * 256 + (sv->vibCentRange * 256) / 100;
            if (sv->vibModAddScale != 0) {
                vrange += (sv->vibModAddScale * (mod >> 7)) >> 7;
            }
            if ((sv->cFlags & 0x4000) != 0) {
                voff = (sv->vibCurOffset * (mod >> 7)) >> 7;
            } else {
                voff = sv->vibCurOffset;
            }
            cpitch += (vrange * voff) >> 4;
        }

        if (sv->midi != 0xFF) {
            portamento = fn_8025FC64(0x41, sv->midi, sv->midiSet);
            if (portamento != sv->portLastCtrlState || (sv->cFlags & 0x21000) == 0x20000) {
                if (portamento <= 0x1F80) {
                    sv->cFlags &= ~0x400ULL;
                } else {
                    if ((sv->cFlags & 0x400) == 0 && (sv->cFlags & 0x20000) == 0) {
                        if (sv->portType == 1) {
                            if ((sv->cFlags & 0x1000) == 0) {
                                sv->portTime = 0;
                            } else {
                                sv->portTime = sv->portDuration;
                            }
                        } else {
                            sv->portTime = sv->portDuration;
                        }
                        sv->portCurPitch = sv->lastNote << 16;
                    }
                    sv->cFlags |= 0x400;
                }
                sv->cFlags |= 0x1000;
                sv->portLastCtrlState = portamento;
            }
        }

        ccents = SynthApplyPortamento(sv, cpitch, delta);
        cpitch = fn_8025785C(ccents >> 16, sv->sInfo) << 16;
        ccents &= 0xFFFF;
        if (ccents != 0) {
            factor = cpitch >> 16;
            cpitch += ccents * (fn_80257820(factor) - factor);
        }
        cpitch += sv->sweepOff[0] + sv->sweepOff[1];
        mod = ((cpitch >> 16) * fn_802607AC(sv)) >> 13;
        sv->curPitch = mod;
        fn_80261BC8(i, mod);
        fn_80249C1C(sv, 0, 0xF00);
    }

    if (sv->timeUsedByInput != 0) {
        sv->timeUsedByInput = 0;
        sv->midiDirtyFlags = 0x7FFF;
    }
}

#pragma pop

/* ZeroOffsetHandler */
#pragma push
#pragma fp_contract off
void fn_8024946C(u32 i)
{
    extern s32 lbl_803689A8;
    extern u64 lbl_803689B8;
    extern u32 lbl_803689A4;
    extern SynthMasterFader lbl_8034C324[];
    extern u8 lbl_8034C924[];
    u32 fn_802616F4(u32);
    u16 fn_8026068C(void *);
    u16 fn_802606D4(void *);
    u16 fn_8026071C(void *);
    u16 fn_802607F4(void *);
    u16 fn_80260884(void *);
    u16 fn_802608CC(void *);
    u16 fn_80260914(void *);
    u16 fn_8026095C(void *);
    s16 fn_802609A4(void *);
    u16 fn_802609EC(void *);
    u16 fn_80260A34(void *);
    void fn_80261E6C(u32, u8, u32, u32, f32, f32, f32);
    void fn_80261C98(u32, u16 *, u16 *);
    void fn_80261D90(u32, u8, u16, u16);
    void fn_8026171C(u32, u32);
    u8 fn_802616EC(void);
    SynthVoiceState *sv;
    u32 delta;
    u32 volUpdate;
    f32 scale;
    f32 preVol;
    f32 vol;
    f32 aux;
    f32 auxa;
    f32 auxb;
    f32 lfo;
    f32 modScale;
    s32 pan;
    u16 mod;
    u16 freq;
    u32 low;
    u16 a;
    u16 b;

    sv = (SynthVoiceState *)lbl_803689A8 + i;
    if (fn_802616F4(i) != 0 || sv->addr != 0) {
        delta = lbl_803689B8 - sv->lastZeroCallTime;
        sv->lastZeroCallTime = lbl_803689B8;
        if ((sv->cFlags & 0x8000) != 0) {
            sv->envCurrent += sv->envDelta * (delta >> 8);
            if (sv->envDelta < 0) {
                if (sv->envTarget >= sv->envCurrent) {
                    sv->envCurrent = sv->envTarget;
                    sv->cFlags &= ~0x8000ULL;
                }
            } else if (sv->envTarget <= sv->envCurrent) {
                sv->envCurrent = sv->envTarget;
                sv->cFlags &= ~0x8000ULL;
            }
            sv->volume = sv->envCurrent;
            volUpdate = 1;
        } else {
            volUpdate = (sv->cFlags & 0x100000000000ULL) != 0;
        }
        sv->cFlags &= ~0x100000000000ULL;

        vol = lbl_8034C324[sv->vGroup].pauseVol * lbl_8034C324[sv->vGroup].volume * lbl_8034C324[sv->fxFlag != 0 ? 22 : 21].volume;
        if (sv->track != 0xFF) {
            scale = vol * (f32)lbl_8034C924[sv->track] * 0.00787401572f;
        } else {
            scale = vol;
        }
        if (scale != sv->lastVolFaderScale) {
            sv->lastVolFaderScale = scale;
            volUpdate = 1;
        }

        preVol = (f32)sv->volume * 1.20147945e-07f;
        if ((sv->treScale | sv->treModAddScale) != 0) {
            mod = fn_802607F4(sv);
            pan = fn_802609A4(sv) - 0x2000;
            lfo = (f32)(0x2000 - ((0x2000 - pan) >> 1)) * 0.000122070312f;
            modScale = (f32)sv->treScale * (1.0f - ((f32)mod * (f32)(0x1000 - sv->treModAddScale)) * 1.49020707e-08f) * 0.000244140625f;
            if (sv->treCurScale < modScale) {
                if ((sv->treCurScale += 0.200000003f) > modScale) {
                    sv->treCurScale = modScale;
                }
            } else if (sv->treCurScale > modScale) {
                if ((sv->treCurScale -= 0.200000003f) < modScale) {
                    sv->treCurScale = modScale;
                }
            }
            preVol *= 1.0f - lfo * (1.0f - sv->treCurScale);
            volUpdate = 1;
        }

        if ((lbl_803689A4 & 1) == 0) {
            if ((sv->cFlags & 0x200000000000ULL) != 0 || (sv->midiDirtyFlags & 6) != 0) {
                sv->cFlags &= ~0x200000000000ULL;
                pan = sv->panning[0] + (fn_802606D4(sv) - 0x2000) * 0x200;
                sv->lastPan = pan < 0 ? 0 : pan > 0x7F0000 ? 0x7F0000 : pan;
                if ((lbl_803689A4 & 2) != 0) {
                    if ((sv->lastSPan = sv->panning[1] + fn_8026071C(sv) * 0x200) > 0x7F0000) {
                        sv->lastSPan = 0x7F0000;
                    }
                } else {
                    sv->lastSPan = 0;
                }
                volUpdate = 1;
            } else if ((lbl_803689A4 & 2) == 0) {
                sv->lastSPan = 0;
            }
        } else {
            sv->lastPan = 0x400000;
            sv->lastSPan = 0;
            volUpdate |= (sv->cFlags & 0x200000000000ULL) != 0;
            sv->cFlags &= ~0x200000000000ULL;
        }

        if (volUpdate != 0 || (sv->midiDirtyFlags & 0xF01) != 0) {
            vol = preVol * scale * (f32)fn_8026068C(sv) * 6.10388815e-05f;
            auxa = preVol * (f32)fn_80260884(sv) * 6.10388815e-05f + (f32)sv->revVolScale * (vol * (f32)fn_802608CC(sv) * 6.10388815e-05f) * 0.00787401572f + (f32)sv->revVolOffset * 0.00787401572f;
            auxb = preVol * (f32)fn_80260914(sv) * 6.10388815e-05f + vol * (f32)fn_8026095C(sv) * 6.10388815e-05f;
            sv->curOutputVolume = (s16)(vol * 32767.0f);
            fn_80261E6C(i, sv->volTable, sv->lastPan, sv->lastSPan, vol, auxa, auxb);
        }

        if ((sv->midiDirtyFlags & 0x6000) != 0) {
            if (fn_802609EC(sv) > 0x1FFF) {
                freq = fn_80260A34(sv);
                low = sv->filterLow;
                fn_80261C98(low + (u32)((1.0f - (f32)freq * 6.10388815e-05f) * (f32)(sv->filterHigh - low)), &a, &b);
                fn_80261D90(i, 1, a, b);
            } else {
                fn_80261D90(i, 0, 0, 0);
            }
        }

        if (sv->startupTime != 0) {
            if ((s32)(sv->startupTime -= sv->startupDelta * delta) < 0) {
                sv->startupTime = 0;
            }
            fn_8026171C(i, (sv->revMode << 24) | (sv->startupTime >> 15));
        }

        fn_80249C1C(sv, 1, (5 - fn_802616EC()) * 256);
    }

    if (sv->timeUsedByInput != 0) {
        sv->timeUsedByInput = 0;
        sv->midiDirtyFlags = 0x7FFF;
    }
}

#pragma pop

/* synthAddJob */
void fn_80249C1C(SynthVoiceState *voice, s32 kind, u32 time)
{
    extern u8 lbl_80368979;
    extern SynthJobTab lbl_8034C964[];
    SoundBucketNode *job;
    SoundBucketNode **root;
    u8 index;
    SynthJobTab *tab;

    index = ((time >> 8) + lbl_80368979) & 0x1F;
    tab = &lbl_8034C964[index];
    switch (kind) {
    case 0:
        job = &voice->lowPrecisionJob;
        if (job->index != 0xFF) {
            if (job->index == index) return;
            if (job->next != 0) job->next->prev = job->prev;
            if (job->prev != 0) job->prev->next = job->next;
            else lbl_8034C964[job->index].lowPrecision = job->next;
        }
        root = &tab->lowPrecision;
        break;
    case 1:
        job = &voice->zeroOffsetJob;
        if (job->index != 0xFF) {
            if (job->index == index) return;
            if (job->next != 0) job->next->prev = job->prev;
            if (job->prev != 0) job->prev->next = job->next;
            else lbl_8034C964[job->index].zeroOffset = job->next;
        }
        root = &tab->zeroOffset;
        break;
    case 2:
        job = &voice->eventJob;
        if (job->index != 0xFF) return;
        root = &tab->event;
        break;
    }
    job->index = index;
    if ((job->next = *root) != 0) {
        (*root)->prev = job;
    }
    job->prev = 0;
    *root = job;
}

#pragma scheduling on
void fn_80249D6C(void *arg0);
