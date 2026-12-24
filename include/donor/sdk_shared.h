#ifndef SDK_SHARED_H
#define SDK_SHARED_H
#include <dolphin/types.h>

extern u8  lbl_8035B220[];
extern u8  lbl_80368978;
extern u8  lbl_803689B0[8];
extern u8  lbl_80368AD0;
extern u32 lbl_80368A8C;
extern u16* lbl_80368A88;
extern u32 lbl_80368A68;
extern s32* lbl_80368A98;
extern void* lbl_80368A9C;
extern u16 lbl_80368A84;
extern u32 lbl_80368A90;
extern u32 lbl_80368AA4;
#ifndef FE9_ARAM_TYPED
extern u32 lbl_80368AD8;
#endif
#ifndef FE9_ARAM_TYPED
extern u32 lbl_80368ADC;
#endif
#ifndef FE9_ARAM_TYPED
extern u32 lbl_80368AE0;
#endif
#ifndef FE9_ARAM_TYPED
extern u32 lbl_80368AEC;
#endif
#ifndef FE9_ARAM_TYPED
extern u32 lbl_80368AF0[2];
#endif
extern u8 lbl_80368AD1;
extern u8 lbl_80368AD2;
extern u8 lbl_80368AD3;
extern u8 lbl_80368AD4;
extern volatile u32 lbl_80368B08;
extern volatile u32 lbl_80368B18;
extern s32 __GBAReset;
extern u32 lbl_80368B34;
extern u32 lbl_803670B8;
typedef void (*VoidFn)(s32);
extern VoidFn lbl_80363F18[];
#ifndef FE9_ARAM_TYPED
extern u8  lbl_80363F28[];
#endif
#ifndef FE9_ARAM_TYPED
extern u8  lbl_803641AC[];
#endif
extern u8  s_mallocInitialized;
extern u32 errno;
extern u8  protopool[];
#ifndef FE9_SYNTHDATA_TYPED
extern u32 lbl_80368A14;
#endif
#ifndef FE9_SYNTHDATA_TYPED
extern u16 lbl_80368A18;
#endif
struct Tbl80362558 { void* p; u32 f_0x4; u16 count; u16 _a; };
#ifndef FE9_SYNTHDATA_TYPED
#endif

#ifndef FE9_SYNTHDATA_TYPED
#endif

#ifndef FE9_SYNTHDATA_TYPED
#endif
#ifndef FE9_SYNTHDATA_TYPED
#endif
extern u16 lbl_8034BDD0[][16];

struct SIComCsr {
    u8 tcint : 1;
    u8 tcintmsk : 1;
    u8 pad0 : 6;
    u8 pad1 : 1;
    u8 outLength : 7;
    u8 pad2 : 1;
    u8 inLength : 7;
    u8 pad3 : 5;
    u8 channel : 2;
    u8 tstart : 1;
};
extern u32 SamplingRate;

struct XYEntry { u16 x; u8 y; u8 pad; };
extern "C" s32 VIGetTvFormat(void);
extern u8  __lower_map[];
#ifndef FE9_MIDICTRL_TYPED
extern u32 lbl_8035D118[][16];
#endif
extern u32 lbl_80368B00;
extern u32 lbl_8034BED0[][16];
extern u32 lbl_803689A4;
extern u16 lbl_803670C0;
extern u16 lbl_803670C8;

extern volatile u32 lbl_80368AF8;
extern volatile u16 lbl_80368AFC;
extern u32 lbl_80368B1C;
extern u8  lbl_80368B20;
extern void* lbl_80368A94;
extern u8  lbl_80368AAF;
extern u8  lbl_80368AB0;
extern u8  lbl_80368AB1;
extern u8  lbl_80368AB2;
extern u32 lbl_80368AB4;
extern struct SND_LISTENER* lbl_80368AB8;
extern struct SND_EMITTER* lbl_80368ABC;
extern u8  lbl_80368AC0;
#ifndef FE9_MIDICTRL_TYPED
extern u8  lbl_80363E58[][16];
#endif
#ifndef FE9_MIDICTRL_TYPED
extern u8  lbl_80363ED8[];
#endif
extern u32 lbl_80368B30;
extern u32 lbl_80368B38;
extern u32 lbl_80368B3C;
extern u32 lbl_80368B40;
extern u8  lbl_80368B44;
#ifndef FE9_MIDICTRL_TYPED
extern u8  lbl_80363C18[];
#endif
#ifndef FE9_MIDICTRL_TYPED
extern u8  lbl_80361618[];
#endif
#ifndef FE9_ARAM_TYPED
extern u32 lbl_80368AE4;
#endif
#ifndef FE9_ARAM_TYPED
extern u32 lbl_80368AE8;
#endif
extern u32 lbl_80368AC8;
extern u32 lbl_80368ACC;
#ifndef FE9_SYNTHDATA_TYPED
extern u8  lbl_803502B8[];
#endif
#ifndef FE9_SYNTHDATA_TYPED
extern u8  lbl_8034EEB8[];
#endif
#ifndef FE9_SYNTHDATA_TYPED
extern u8  lbl_8034F6B8[];
#endif

struct SampleSet {
    void* data;
    u16 key;
    u16 bank;
    u16 refs;
};
#ifndef FE9_SYNTHDATA_TYPED
extern u8  lbl_803548B8[];
#endif
#ifndef FE9_SYNTHDATA_TYPED
#endif
#ifndef FE9_SYNTHDATA_TYPED
#endif
#ifndef FE9_SYNTHDATA_TYPED
#endif
#ifndef FE9_SYNTHDATA_TYPED
#endif
#ifndef FE9_SYNTHDATA_TYPED
#endif
#ifndef FE9_SYNTHDATA_TYPED
extern u16 lbl_80368A10;
#endif
#ifndef FE9_SYNTHDATA_TYPED
extern u16 lbl_80368A0E;
#endif
#ifndef FE9_SYNTHDATA_TYPED
extern u16 lbl_80368A0C;
#endif
#ifndef FE9_SYNTHDATA_TYPED
extern u16 lbl_80368A0A;
#endif
#ifndef FE9_SYNTHDATA_TYPED
extern u16 lbl_80368A08;
#endif
#ifndef FE9_SYNTHDATA_TYPED
extern u16 lbl_80354EB8[];
#endif
#ifndef FE9_THPDEC_DATA
extern u32 __THPOldGQR5;
#endif
#ifndef FE9_THPDEC_DATA
extern u32 __THPOldGQR6;
#endif
#ifndef FE9_THPDEC_DATA
extern void* __THPInfo;
#endif
#ifndef FE9_SYNTH_VOICE_TYPED
extern void* lbl_803689A8;
#endif
#ifndef FE9_STREAM_DATA
extern u32 lbl_803689C0;
extern u8 lbl_803689C4[8];
#endif
#ifndef FE9_STREAM_DATA
extern u8 lbl_803689CC;
extern u8 lbl_803689CD;
#endif
extern u64 lbl_80368A28;
extern struct SYNTH_VOICE* lbl_80368A30;
extern struct SYNTH_VOICE* lbl_80368A34;
#ifndef FE9_SYNTH_INFO_TYPED
extern u8  lbl_8034C110[];
#endif
extern u32 errno;
extern volatile u32 lbl_80368B0C;
extern volatile u32 lbl_80368B10;
extern volatile u32 lbl_80368B14;
extern u32 lbl_80368B24;
#ifndef FE9_MIDICTRL_TYPED
extern u8  lbl_8035D318[];
#endif
#ifndef FE9_MIDICTRL_TYPED
#endif
#ifndef FE9_MIDICTRL_TYPED
#endif
#ifndef FE9_MIDICTRL_TYPED
extern u8  lbl_80361A98[];
#endif
#ifndef FE9_SYNTH_JOBTAB_TYPED
extern u8  lbl_8034C964[];
#endif
extern const f32 lbl_8036C3A8;
extern const f32 lbl_8036C3AC;
extern const f32 lbl_8036C3E8;
extern u32 lbl_8034CB74[];
extern u8  lbl_8034CB64[];
extern u64 lbl_803689B8;
#ifndef FE9_SYNTH_VOICE_TYPED
extern u8  lbl_8035A510[];
#endif
#ifndef FE9_SYNTH_VOICE_TYPED
extern u16 lbl_80368A4C;
extern u8 lbl_80368A4E;
extern u8 lbl_80368A4F;
extern u8 lbl_80368A50;
extern u8 lbl_80368A51[7];
#endif
extern u32 lbl_80368A58;
extern struct GSTACK_INST* lbl_80368A5C;

struct SeqEnt {
      void* rec;
      u32 _4;
      u32 base;
};
struct SeqGrp {
      SeqGrp* next;
      u32 _4;
      s16 count;
      u16 _a;
      SeqEnt ent[1];
};
extern struct GSTACK_INST* lbl_80368A60;
#ifndef FE9_SEQ_INSTANCE_TYPED
extern u32 lbl_80368970;
#endif
#ifndef FE9_SEQ_INSTANCE_TYPED
extern u8 lbl_8033E590[];
#endif
extern u32 lbl_80368958;
extern struct NOTE* lbl_80368964;
#ifndef FE9_SEQ_INSTANCE_TYPED
extern u32 lbl_8036896C;
#endif
#ifndef FE9_SEQ_INSTANCE_TYPED
extern u32 lbl_80368974;
#endif
extern const double lbl_8036C148;
extern const float lbl_8036C268;
extern const double lbl_8036C270;
struct KeyBuf8 { u8 _0[4]; u16 key; u8 _6[2]; };
#ifndef FE9_SYNTHDATA_TYPED
#endif
#ifndef FE9_SYNTHDATA_TYPED
#endif
#ifndef FE9_SYNTHDATA_TYPED
#endif
#ifndef FE9_SYNTHDATA_TYPED
#endif
#ifndef FE9_SYNTHDATA_TYPED
#endif
#ifndef FE9_SYNTHDATA_TYPED
#endif
#ifndef FE9_THPDEC_DATA
extern u8  __THPIDCTWorkspace[];
#endif
#ifndef FE9_THPDEC_DATA
extern const char* __THPVersion;
#endif
#ifndef FE9_SYNTHDATA_TYPED
extern u8  lbl_803556B8[];
#endif
#ifndef FE9_THPDEC_DATA
extern u32 __THPWorkArea;
#endif
#ifndef FE9_THPDEC_DATA
extern s32 __THPInitFlag;
#endif
extern "C" u32 PPCMfhid2(void);
extern "C" void DCZeroRange(void* at, s32 len);
#ifndef FE9_THPDEC_DATA
extern u32 __THPMCUBuffer[];
#endif
#ifndef FE9_SYNTH_VOICE_TYPED
#ifndef FE9_SYNTH_VOICE_TYPED
extern u8  lbl_8035A610[];
#endif
#endif
#ifndef FE9_SYNTH_VOICE_TYPED
#ifndef FE9_SYNTH_VOICE_TYPED
extern u8  lbl_8035A650[];
#endif
#endif
#ifndef FE9_VS_TYPED
extern u8  lbl_8035A6D0[];
#endif

typedef struct SYNTHMasterFader {
      f32 volume;
      f32 target;
      f32 start;
      f32 time;
      f32 deltaTime;
      f32 pauseVol;
      f32 pauseTarget;
      f32 pauseStart;
      f32 pauseTime;
      f32 pauseDeltaTime;
      u32 seqId;
      u8 seqMode;
      u8 type;
} SYNTHMasterFader;
extern SYNTHMasterFader lbl_8034C324[];
extern u32 lbl_803689A0;
extern u32 lbl_8036899C;
extern u8  lbl_80368979;

typedef void (*CardReady)(s32 chan);
typedef void (*CardDone)(s32 chan, s32 result);

struct Obj80374C40 {
    u8 _0[5];
    u8 f_0x5;
    u8 f_0x6;
    u8 f_0x7;
    u8 f_0x8;
    u8 f_0x9;
    u8 _a[0xc - 0xa];
    s32 f_0xc;
    s32 f_0x10;
    u8* f_0x14;
    void* f_0x18;
    u32 f_0x1c;
    s32 f_0x20;
    u8 f_0x24[0x30 - 0x24];
    s64 delay;
    CardReady f_0x38;
    u8 _3c[0xf8 - 0x3c];
    u8* f_0xf8;
    u8 _fc[0x100 - 0xfc];
};

struct CardReq {
      s32 f_0x0;
      s32 f_0x4;
      u8* owner;
      s32 length;
      u8* addr;
      CardDone done;
      u8 cmd[4];
      u8 page[4];
      u32 f_0x20;
      u32 started;
      u32 f_0x28;
      u32 f_0x2c;
      u32 f_0x30;
      u32 f_0x34;
      u32 f_0x38;
      s32 ids[9];
      u32 f_0x60;
      u32 f_0x64;
};
extern Obj80374C40 __GBA[];
extern u8 SecParams[];
extern s32 Initialized;
extern const char* __GBAVersion[2];
extern u8 ResetFunctionInfo[16];
extern "C" void OSInitThreadQueue(void* queue);
extern "C" void OSInitAlarm(void);
extern "C" void DSPInit(void);
extern "C" void OSRegisterResetFunction(void* entry);

struct Obj80369AD8 {
      void* ctrl;
      u32 f_0x4[3];
      u32 f_0x10[3];
      u32 f_0x1c[3];

      void* out[2];
      void* left[3];
      void* right[3];
      void* f_0x48;
      u32 f_0x4c;
      u8 f_0x50;
      u8 f_0x51;
      u8 f_0x52;
    u8 _53;
      s32 f_0x54;
    u8 _58[0xac - 0x58];
      u32 f_0xac; u32 f_0xb0; u32 f_0xb4; u32 f_0xb8;
};
#ifndef FE9_DSPSTUDIO_TYPED
extern Obj80369AD8 lbl_8035B838[];
#endif

struct Pkt8034C4E8 {
      s32 f0;
      u32 f4;
      u32 f8;
      u32 fc;
      u32 f10;
      u32 f14;
      long long fire;
};
struct Si8034C568 { u8 _0[0x28]; };
extern Si8034C568 Alarm[];

struct PrioNode {
      struct PrioNode* next;
      struct PrioNode* prev;
      u32 key;
};
extern struct SEQ_INSTANCE* lbl_80368968;
struct Obj803726D0 { u8 _0[4]; u32 f4; u32 f8; u8 _c[0x10 - 0xc]; };
#ifndef FE9_ARAM_TYPED
extern Obj803726D0 lbl_80364430[];
#endif

struct DSPvoiceRaw {
    u8 _0x00[0x18];
    u32 f_0x18;
    u32 f_0x1c;
    u32 f_0x20;
    u32 arr_0x24[(0x70 - 0x24) / 4];
    u16 f_0x70;
    u8 _0x72[0x74 - 0x72];
    u32 f_0x74;
    u32 f_0x78;
    u32 f_0x7c;
    u32 f_0x80;
    u32 f_0x84;
    u32 f_0x88;
    u32 f_0x8c;
    u8 f_0x90;
    u8 _0x91[0x94 - 0x91];
    u32 f_0x94;
    u32 f_0x98;
    u8 f_0x9c;
    u8 _0x9d[0xa0 - 0x9d];
    u8 f_0xa0;
    u8 _0xa1[0xa4 - 0xa1];
      u8 f_0xa4;
    u8 _0xa5[0xb8 - 0xa5];
      u32 f_0xb8;
      u32 f_0xbc;
      u16 f_0xc0;
    u8 _0xc2[0xc4 - 0xc2];
      u32 f_0xc4;
    u8 _0xc8[0xca - 0xc8];
      u8 f_0xca;
    u8 _0xcb[0xcc - 0xcb];
    u16 f_0xcc;
    u16 f_0xce;
    u16 f_0xd0;
    u16 f_0xd2;
    u8 f_0xd4;
    u8 _0xd5;
    u16 f_0xd6;
    u16 f_0xd8;
    u8 f_0xda;
    u8 _0xdb[0xe8 - 0xdb];
    u8 f_0xe8;
    u8 f_0xe9;
    u8 f_0xea;
    u8 f_0xeb;
    u32 f_0xec;
    u8 f_0xf0;
    u8 _0xf1;
    u8 f_0xf2;
    u8 _0xf3;
    u32 f_0xf4;
};
#ifndef FE9_DSPVOICE_TYPED
extern DSPvoiceRaw* lbl_80368AA0;
#endif

typedef void (*EXICallback)(s32 chan, void* context);
struct EcbQueue {
    u32 dev;
    EXICallback callback;
};
struct EcbT {
      EXICallback exiCallback;
      EXICallback tcCallback;
      EXICallback extCallback;
      volatile u32 state;
      s32 immLen;
      u8* immBuf;
      u32 dev;
      u32 id;
      s32 idTime;
      s32 items;
      EcbQueue queue[3];
};

struct FragmentInfo {
    void* a;
    void* b;
    s32 c;
};
extern FragmentInfo fragmentinfo[];

extern "C" void (*__stdio_exit)(void);
extern "C" void (*__console_exit)(void);
extern "C" s32 __aborting;
extern "C" s32 __atexit_curr_func;
extern "C" void (*__atexit_funcs[])(void);
extern "C" void (*_dtors[])(void);
extern "C" void __destroy_global_chain(void);
extern "C" void _ExitProcess(void);

typedef struct File__files File__files;
struct File__files {
    s32 handle;
    union {
        u16 f_0x4;
        struct {
            u16 _a : 2;
            u16 openMode : 3;
            u16 bufMode : 2;
            u16 mode : 3;
            u16 _lo : 6;
        } bits;
        u8 byte[2];
    };
    u8 _6[2];
    struct {
        u8 kind : 3;
        u8 owned : 1;
        u8 _rest : 4;
    } state;
    u8 f_0x9;
    u8 f_0xa;
    u8 _bb;
    u8 f_0xc;
    u8 _d[0x18 - 0xd];
    u32 f_0x18;
    u8* f_0x1c;
    u32 bufSize;
    u8* f_0x24;
    u32 f_0x28;
    u8 _2c[0x34 - 0x2c];
    u32 f_0x34;
    s32 (*seekProc)(s32, u32*, s32, u32);
    u8 _3c[0x44 - 0x3c];
    s32 (*closeProc)(s32);
    u32 f_0x48;
    struct File__files* f_0x4c;
};
extern File__files __files;

#pragma dont_inline on

extern "C" {

void AIStartDMA(void);
int  ARGetBaseAddress(void);
u32  ARGetSize(void);
void ARQPostRequest(void* entry, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g);
void OSWakeupThread(void*);
int  OSDisableInterrupts(void);
void OSEnableInterrupts(void);
void OSRestoreInterrupts(int);
u32  OSGetTick(void);
long long OSGetTime(void);
void OSClearContext(void* ctx);
void OSSetCurrentContext(void* ctx);
void OSReport(const char*, ...);
void* OSGetArenaLo(void);
void* OSGetArenaHi(void);
void OSSetArenaLo(void*);
void* OSInitAlloc(void* lo, void* hi, int flag);
s32 OSCreateHeap(void* lo, void* hi);
u32 OSSetCurrentHeap(u32 heap);
void OSFreeToHeap(s32 id, void* arg);
extern s32 __OSCurrHeap;
extern char lbl_80282AE8[];
extern char lbl_80282B20[];
void* memset(void*, int, u32);
void* memcpy(void*, const void*, u32);
void DCFlushRangeNoSync(void*, u32);
void DCFlushRange(void*, u32);
void DCInvalidateRange(void*, u32);
void DCStoreRangeNoSync(void*, u32);
void DSPAddTask(void*);
extern u8 lbl_802A4E18[];
extern u8 D54[];
extern u32 BarnacleEnabled;
extern u32 Enabled;
extern u32 Dev;
extern u32 Chan;
u32 OSGetConsoleType(void);
u32 __OSGetDIConfig(void);
void OSRegisterVersion(const char* version);
extern const char* __EXIVersion;
extern s32 __OSInIPL;
extern u32 IDSerialPort1;
void __TRK_write_console(void* a, void* b, u32* c, void* d);
extern s32 initialized;

void __close_all(void);
s32  fflush(struct File__files* fp);
void __begin_critical_region(int);
void __end_critical_region(int);
void __kill_critical_regions(void);
void __pool_free(void* pool, void* p);

struct VaList {
    u8 gpr;
    u8 fpr;
    u8 pad[2];
    u8* overflow;
    u8* regsave;
};
struct Buf8023AF70 { u8* f_0x0; u32 f_0x4; u32 f_0x8; };

struct PrintSpec {
    u8 mode;
    u8 sign;
    u8 precGiven;
    u8 alt;
    u8 lenMod;
    u8 conv;
    u8 _6[2];
    s32 width;
    s32 prec;
};

struct DecForm {
    u8 style;
    u8 _1;
    s16 digits;
};

union DoubleBytes {
    double d;
    u8 b[8];
};

struct Decimal {
    u8 sign;
    u8 _1;
    s16 exp;
    u8 len;
    u8 digits[37];
};

union DoubleWords {
    double d;
    u32 w[2];
};

union DoubleHalves {
    double d;
    s16 h[4];
};
s32 __StringWrite(Buf8023AF70* b, const void* src, u32 count);
s32 __pformatter(u32 (*write)(void*, const void*, u32), void* ctx, const char* fmt, void* args);
s32 fn_802340D8(s32);
void fn_80262F98(void* a, u32 size, void* b);
void* fn_802509D8(u16 fid);
s32 fn_80256738(u8 priority, u8 maxVoices, u32 allocId, u8 fxFlag, u32* currentAllocId);
void fn_80262430(void* header, void* addr, void* aramInfo);
u32 fn_80262B74(void* src, u32 size, u32* desc);
void fn_8025F534(u8 op, u8 chan, u8 port, u8 v);
u32 fn_8026367C(void);
extern void PPCSync(void);
extern void DSPSendMailToDSP(u32 v);
extern u32 DSPCheckMailToDSP(void);
void OSPanic(const u8* file, int line, const u8* msg, ...);
extern u8 lbl_802A5198[];
extern u8 lbl_802A51A4[];
void fn_8025539C(void* p);
extern void __OSMaskInterrupts(u32 mask);
extern void __OSUnmaskInterrupts(u32 mask);
extern void __OSSetInterruptHandler(s32 type, void* handler);
extern void MWCallback(void);
extern void DBGHandler(s16 interrupt, void* context);
extern "C" void fn_8026146C(u32* p);
void fn_802627D4(void);
u32  fn_802631AC(u8 i, u32* out);
void fn_80262B1C(void* p, u32 size);
u32  ARQGetChunkSize(void);
void fn_80262410(void* p, u32 size);
void* fn_802612A0(void* key, void* base, s32 count, s32 size,
                  s32 (*cmp)(void*, void*));
u16 fn_80260F18(void* svoice, u8 ctrl);

u8 fn_80260EA8(u8 b);
s32 fn_802562A0(u8 priority, u8 maxVoices, u32 allocId, u8 fxFlag);
void fn_802648CC(void* a, void* b, void* c, void* d);
void fn_80260060(u8 ctrl, void* dvoice, void* svoice);
void fn_8025C9E0(struct DSPvoice* dsp_vptr, u8 studio);
void fn_8025CA80(struct DSPvoice* dsp_vptr);
#include "musyx/fe9_reverb.h"

u32  fn_8026386C(struct RevStd* rev, f32 coloration, f32 time, f32 mix, f32 damping,
                 f32 preDelay);
s32  fn_80263D30(void* rev, f32 coloration, f32 time, f32 mix, f32 damping,
                 f32 preDelay, f32 crosstalk);
void fn_8026372C(void);
void fn_802636F4(void);
void fn_80244D64(u32 seqId);
s32  fn_8024A6F8(s32 key);
void fn_80255100(void* p);
void fn_80245188(u32 key);
void fn_802450A4(u32 key, u16 value);
void fn_80245290(u32 key, u32 mask0, u32 mask1);
#ifndef FE9_SEQ_INSTANCE_TYPED
extern u8 lbl_8033F990[];
#endif
u32 fn_8024A4AC(u32 vid, u8 ctrl, u8 value);
u32 fn_8024A590(u32 vid, u8 ctrl, u16 value);
void fn_8024A780(u8 volume, u16 fade, u8 output, u8 onEnd, u32 handle);
void fn_8024534C(u8 volume, u16 time, u32 seqId, u8 mode);
s32  fn_80255FB0(u32 key);
char* fn_8023108C(s32 value, char* buf, s32 base);
s32 strlen(const char* str);
u8 fn_80263074(u32 size);
void fn_802631E4(u32 slot);
s32 fn_802649AC(struct DelayEffect* delay);
s32  fn_80243F50(u32 key);
s32 fn_80257998(struct ADSR_VARS* adsr);
void fn_802627EC(u32 extra);
void fn_80249C1C(struct SYNTH_VOICE* svoice, s32 jobType, u32 deltaTime);
struct StrCmp80237E04 {
    u8 _0[2];
    s16 f_0x2;
    u8 f_0x4;
    u8 f_0x5;
};
struct PrepBufferFile {
    u8 _0[0x18];
    u32 f_0x18;
    u32 f_0x1c;
    u32 f_0x20;
    u32 f_0x24;
    u32 f_0x28;
    u32 f_0x2c;
    u8 _30[0x34 - 0x30];
    u32 f_0x34;
};
struct State8023CD98 {
    u8* f_0x0;
    s32 f_0x4;
};

extern u32 lbl_80367070[];
extern u32 __double_max[];
#ifndef FE9_STRTOLD_TYPED
double __strtold(s32 maxWidth, s32 (*scan)(void*, s32, s32), void* ctx, s32* endOut,
                   s32* ovfOut);
#endif
struct EXIChan {
      volatile u32 cpr;
      volatile u32 mar;
      volatile u32 length;
      volatile u32 cr;
      volatile u32 data;
};
struct HwReg44 { u32 w0; u32 w1; u32 w2; };

struct JpegComp {
      u8 quantTable;
      u8 dcTable;
      u8 acTable;
      u8 pad;
      u16 counter;
};

struct Ctx80376C50 {
    u8 _0[0x680];
      JpegComp comp[3];
      u16 width;
      u16 height;
      u16 mcusPerRow;
      u16 f_0x698;
    u8 _69a[0x69c - 0x69a];
      u8* f_0x69c;
    u8 _6a0[0x6a4 - 0x6a0];
      u32 f_0x6a4;
      u8 tablesLoaded;
    u8 f_0x6a9;
    u16 f_0x6aa;
    u16 f_0x6ac;
    u8 _6ae[0x6b0 - 0x6ae];

      void* dstY;
      void* dstU;
      void* dstV;
};
struct BitReader8024CBD4 {
    u8* f_0x0;
    u32 f_0x4;
    u8 f_0x8;
    u8 f_0x9;
};
struct BitRdr { u8* p; u32 f4; u8 f8; u8 f9; };
struct Node8024CCA0 {
    Node8024CCA0* next;
    Node8024CCA0* prev;
    u8 _0x8;
    u8 f_0x9;
    u8 _0xa[2];
    u32 f_0xc;
};
struct Lst8024DD64 {
    struct Lst8024DD64* f_0x0;
    u8 _4[0xa - 4];
    u16 f_0xa;
    void* f_0xc;
};
#ifndef FE9_STREAM_DATA
extern u8 lbl_8034D4B8[];
#endif
void fn_80256DD8(u32 voice);
struct Entry8025531C {
    u8 _0[4];
      u32 f_0x4;
    u8 _8[0xc - 8];
    u8 f_0xc;
    u8 _0xd[3];
    void (*f_0x10)(s32, s32, s32, s32, void*);
    u8 _0x14[0x4c - 0x14];
    void* f_0x4c;
    void* f_0x50;
    u8 _0x54[0x68 - 0x54];
};
struct Inner80258AD0 {
    u16 f_0x0;
    u16 f_0x2;
    u32 f_0x4;
    u32 f_0x8;
};
extern void fn_80262354(void* a, u32 b);
struct Obj80259B98 {
    u8 _0[0x34];
    void* f_0x34;
    void* f_0x38;
    u8 _3c[0x6c - 0x3c];
    struct { void* a; void* b; } ring[4];
    u8 f_0x8c;
    u8 f_0x8d;
    u8 _8e[0x114 - 0x8e];
    u32 f_0x114;
    u32 f_0x118;
};
struct Data80259B98 { u32 f0; u32 f4; };
void fn_80255B20(void* self);
void fn_802567B0(u8* self);
struct Obj80259F48 {
    u8 _0[0xf4];
    u32 f_0xf4;
    u8 _f8[0x114 - 0xf8];
    u32 f_0x114;
    u32 f_0x118;
    u8 _11c[0x121 - 0x11c];
    u8 f_0x121;
    u8 f_0x122;
    u8 _123[0x12e - 0x123];
    u16 f_0x12e;
    u8 f_0x130;
    u8 f_0x131;
    u8 _132[0x15c - 0x132];
    u32 f_0x15c;
    u8 _160[0x1e8 - 0x160];

    u8 f_0x1e8;
    u8 _1e9[0x1fc - 0x1e9];
    u32 f_0x1fc;
    u32 f_0x200;
    u16 f_0x204;
    u8 _206[0x208 - 0x206];
    u32 f_0x208;
    u8 _20c[0x20e - 0x20c];
    u8 f_0x20e;
    u8 _20f;
    s16 f_0x210;
};
struct Obj80260364;
u32 fn_802575A0(Obj80260364* c);
void fn_80260174(u8 midi, u8 midiSet, u8 key);
struct Obj8025AB3C {
    u8 _0[0x114];
    u32 f_0x114;
    u8 _118[0x174 - 0x118];
    u32 f_0x174;
    u32 f_0x178;
    s32 f_0x17c;
    s32 f_0x180;
    s32 f_0x184;
    s32 f_0x188;
    u32 f_0x18c;
    u32 f_0x190;
};
struct Data8025AB3C { u32 f0; u32 f4; };
struct Obj8025ADA8 {
    u8 _0[0x114];
      u32 f_0x114;
      u32 f_0x118;
    u8 _11c[0x158 - 0x11c];
      u32 f_0x158;
      u32 f_0x15c;
    u8 _160[0x198 - 0x160];
      s32 f_0x198;
      u32 f_0x19c;
      u32 f_0x1a0;
};
struct Obj8025ABD8 {
    u8 _0[0x114];
    u32 f_0x114;
    u8 _118[0x178 - 0x118];
    u32 f_0x178;
    u8 _17c[0x180 - 0x17c];
    s32 f_0x180;
    u8 _184[0x188 - 0x184];
    s32 f_0x188;
    u8 _18c[0x190 - 0x18c];
    u32 f_0x190;
};
struct Node8025ED00 {
    struct Node8025ED00* next;
    u8 _4[8 - 4];
    u32 f_0x8;
    u32 f_0xc;
};
#ifndef FE9_SYNTH_VOICE_TYPED
extern u32 lbl_80368A40;
extern Node8025ED00* lbl_80368A44;
extern u32 lbl_80368A48;
extern u8 lbl_80359710[];
#endif
struct Obj80260364 {
    u8 _0[0xf4];
    u32 f_0xf4;
    u8 _f8[0x121 - 0xf8];
    u8 f_0x121;
    u8 f_0x122;
};
extern const f32 lbl_8036C288;
extern const f32 lbl_8036C28C;
extern const f64 lbl_8036C280;

extern u16 lbl_8029F9F8[];
extern f32 lbl_8029FF7C[];
extern u32 lbl_8029F1CC[];
extern u8  lbl_8029FB7C[];
extern const f32 lbl_8036C238;
extern const f32 lbl_8036C240;
extern const f32 lbl_8036C244;
extern const f32 lbl_8036C248;
extern const f32 lbl_8036C260;
extern const f32 lbl_8036C298;

struct VoiceParams {
      u32 pitchL;
      u32 pitchR;
      u16 pan;
      u16 level;
      u32 f_0xc;
      u32 f_0x10;
};
void fn_80261934(u32 voice, void* params, s32 kind);
struct Entry802611D8 {
    u8 _0[8];
    u8 f_0x8;
    u8 _0x9[0xb - 0x9];
    u8 f_0xb;
    u8 _0xc[0x18 - 0xc];
    u8 f_0x18[0x1a - 0x18];
    u16 f_0x1a;
    u8 _0x1c[0x2c - 0x1c];
};
struct Mtx80267AD8 { float r[3][3]; float t[3]; };
extern const f32 lbl_8036C330;
extern const f64 lbl_8036C338;
extern const f64 lbl_8036C340;
struct Vec3_80267B84 { f32 x; f32 y; f32 z; };
extern s16 lbl_802A1E90[];
extern const f32 lbl_802831B8;
extern const f32 lbl_8036C374;
extern const f32 lbl_8036C350;
extern const f32 lbl_8036C354;
extern const f32 lbl_8036C358;
extern const f32 lbl_8036C35C;
extern const f32 lbl_8036C370;
extern volatile const u16 lbl_802831E0[];
extern const f32 lbl_8036C360;
extern const f32 lbl_8036C364;
struct PP8026B0C8 { u8 _0[4]; u32 f_0x4; };
struct Elem8026B2A8 {
    u8 _0[0xc];
    u32 f_0xc;
    u8 _10[0x20 - 0x10];
    void* f_0x20;
    void* f_0x24;
};
void AIInitDMA(void* p, u32 size);
extern "C" void OSSleepThread(void* p);
extern "C" void* __FileWrite(void* fp, const void* buf, u32 count);

s32 __register_fragment(void* a, void* b);
void __sys_free(void* arg);
void fn_8022CF78(void);
void free(void* p);
void deallocate_from_fixed_pools(void* pool, void* p, u32 size);
void deallocate_from_var_pools(struct HeapArena** owner, void* p);
void __pool_free(void* pool, void* p);
s32 __flush_all(void);
#ifndef FE9_ANSI_FP_TYPED
double __dec2num(const struct Decimal* rec);
#endif
#if !defined(FE9_PRINTF_TYPED) && !defined(FE9_ANSI_FP_TYPED)
void __num2dec(DecForm*, double, u8*);
#endif
#ifndef FE9_ANSI_FP_TYPED
void __num2dec_internal(double, u8*);
void __minus_dec(Decimal*, const Decimal*, const Decimal*);
s32 __equals_dec(StrCmp80237E04* a, StrCmp80237E04* b);
void __two_exp(Decimal*, s32);
void __timesdec(u8*, u8*, u8*);
#endif
extern "C" s32 fn_80230BBC(s32 x);
extern "C" s32 fn_80230BCC(s32 x);
s32 __flush_buffer(u8*, u32*);
void __prep_buffer(PrepBufferFile* fp);
void __end_critical_region(int);
void __begin_critical_region(int);
void __kill_critical_regions(void);
s32 tolower(s32 i);
unsigned long __fwrite(const void* buffer, unsigned long size, unsigned long count, struct _FILE* stream);
char* fn_8023108C(s32 value, char* buf, s32 base);
s32 fflush(struct File__files* fp);
s32 fclose(File__files*);
#ifndef FE9_MSL_FILE_TYPED
s32 _fseek(struct File__files* fp, s32 offset, s32 whence);
s32 ftell(File__files* f);
s32 wcstombs(char* s, const u16* pwcs, s32 n);
#endif
s32 memcmp(const char* s1, const char* s2, s32 n);
void* __memrchr(const void* ptr, int c, s32 n);
void* memchr(const void* ptr, int c, s32 n);
void* memmove(void*, const void*, u32);
void* __OSGetInterruptHandler(s32 irq);
void __copy_longs_rev_unaligned(void* dst, const void* src, unsigned long n);
void __copy_longs_unaligned(void* dst, const void* src, unsigned long n);
void __copy_longs_rev_aligned(void* dst, const void* src, unsigned long n);
void __copy_longs_aligned(void* dst, const void* src, unsigned long n);
void __stdio_atexit(void);
s32 sprintf(char*, const char*, ...);
s32 snprintf(char*, u32, const char*, ...);
s32 vsprintf(char* dest, const char* fmt, void* args);
s32 fn_80232058(void*, const char*, ...);
s32 fn_80232138(const char*, ...);
s32 __StringWrite(Buf8023AF70* b, const void* src, u32 count);
s32 __StringRead(State8023CD98* state, s32 ch, s32 op);
s32 fn_802340D8(s32);
char* fn_80234198(char* haystack, char* needle);
char* strrchr(const char* str, int chr);
char* strchr(const char* str, int chr);
s32 strncmp(const char* s1, const char* s2, s32 n);
s32 strcmp(const u8*, const u8*);
char* strcat(char* dest, const char* src);
char* strncpy(char* dst, const char* src, s32 n);
char* strcpy(char*, const char*);
s32 strlen(const char* str);
double fn_80234524(const char* str);
#ifndef FE9_STRTOLD_TYPED
double __strtold(s32 maxWidth, s32 (*scan)(void*, s32, s32), void* ctx, s32* endOut,
                   s32* ovfOut);
#endif
s32 fn_802355BC(const char* str);
u32 __strtoul(s32, s32, s32 (*)(void*, s32, s32), void*, s32*, u32*, u32*);
s32 fwide(void* stream, s32 mode);
s32 __write_console(void* handle, u8* buffer, u32* count, void* idleProc);
double fn_80235B4C(double x);
double __ieee754_fmod(double x, double y);
double __ieee754_pow(double x, double y);
s32 __ieee754_rem_pio2(double, double*);
double __kernel_cos(double, double);
s32 __kernel_rem_pio2(double*, double*, s32, s32, s32, s32*);
double __kernel_sin(double, double, s32);
double __kernel_tan(double x, double y, s32 iy);
double atan(double);
double copysign(double x, double y);
double cos(double x);
double floor(double);
double frexp(double x, s32* exp);
double ldexp(double, s32);
double modf(double x, double* iptr);
double sin(double x);
double tan(double x);
double fn_80238788(double x);
double fn_802387A8(double x, double y);
double pow(double x, double y);
double __ieee754_sqrt(double x);
float tanf(double x);
float sinf(double x);
float cosf(double x);
float acosf(double x);
double sqrt(double x);
void fn_80238ABC(s32 a, char* b, s32 c);
s8* fn_80238ADC(s8* p);
s32 Hu_IsStub(void);
s32 EXIImm(s32 chan, void* buf, s32 len, u32 type, void* tc);
s32 EXIImmEx(s32 chan, void* buf, s32 len, u32 type);
s32 EXIDma(s32 chan, void* buf, s32 len, u32 type, void* tc);
s32 EXISync(s32 chan);
u32 EXIClearInterrupts(s32 chan, s32 exi, s32 tc, s32 ext);
void* EXISetExiCallback(s32 chan, void* cb);
s32 EXIProbe(s32 chan);
s32 EXIProbeEx(s32 chan);
s32 EXIAttach(s32 chan, void* cb);
s32 EXIDetach(s32 chan);
s32 EXISelect(s32 chan, u32 dev, u32 freq);
s32 EXIDeselect(s32 chan);
s32 EXILock(s32 chan, u32 dev, void* cb);
s32 EXIUnlock(s32 chan);
u32 EXIGetState(s32 i);
s32 EXIGetID(s32 chan, u32 dev, u32* id);
s32 EXIGetType(s32 chan, u32 dev, u32* type);
s32 ProbeBarnacle(s32 chan, u32 dev, u32* id);
void __OSEnableBarnacle(s32 chan, u32 dev);
s32 InitializeUART(s32 arg);
s32 WriteUARTN(void* buf, u32 len);
s32 SIBusy(void);
s32 SIIsChanBusy(s32 i);
s32 CompleteTransfer(void);
s32 SIEnablePollingInterrupt(s32 enable);
s32 SIRegisterPollingHandler(void* handler);
extern void* RDSTHandler[];
extern const char* __SIVersion;
s32 SIUnregisterPollingHandler(void* handler);
s32 SIGetStatus(s32 chan);
void SISetCommand(s32 i, u32 v);
extern "C" void SITransferCommands(void);
u32 SISetXY(u32 x, u32 y);
u32 SIEnablePolling(u32 arg);
u32 SIDisablePolling(u32 arg);
s32 SIGetResponseRaw(s32 chan);
s32 SIGetResponse(s32 chan, u32* out);
void AlarmHandler(Si8034C568* entry);
s32 SITransfer(s32 chan, void* output, s32 outLen, void* input, s32 inLen,
               void* cb, long long delay);
long long __OSGetSystemTime(void);
void OSSetAlarm(void* alarm, long long when, void* handler);
s32 __SITransfer(s32 chan, void* out, u32 outLen, void* in, u32 inLen,
                void* cb);
u32 SIGetType(s32 chan);
typedef void (*SITypeCallback)(s32 chan, u32 type);
u32 SIGetTypeAsync(s32 chan, SITypeCallback cb);
extern SITypeCallback TypeCallback[4][4];
u32 SIDecodeType(u32 type);
u32 SIProbe(s32 chan);
void SISetSamplingRate(u32 msec);
void SIRefreshSamplingRate(void);
void EXI2_Init(void);
void fn_8023C540(void);
extern "C" s32 EXI2_Poll(void);
extern "C" s32 EXI2_ReadN(void);
extern "C" s32 EXI2_WriteN(void);
void EXI2_Reserve(void);
void EXI2_Unreserve(void);
s32 AMC_IsStub(void);
s32 THPVideoDecode(void* file, void* tileY, void* tileU, void* tileV, void* workArea);
void __THPSetupBuffers(void);
u8 __THPReadFrameHeader(void);
u8 __THPReadScaneHeader(void);

#ifndef FE9_THPDEC_DATA
extern const u8 __THPJpegNaturalOrder[];
#endif
u8 __THPReadQuantizationTable(void);
u8 __THPReadHuffmanTableSpecification(void);
void __THPHuffGenerateSizeTable(void);
void __THPHuffGenerateCodeTable(void);
void __THPHuffGenerateDecoderTables(u8 tabIndex);
void __THPRestartDefinition(void);
void __THPPrepBitStream(void);
void __THPDecompressYUV(void* a, void* b, void* c);
void LCQueueWait(s32 which);
void LCStoreData(void* dst, void* src, u32 len);
extern const f32 lbl_8036C198;
extern const f32 lbl_8036C19C;
extern const f32 lbl_8036C1A0;
extern const f32 lbl_8036C1A4;
extern const f32 lbl_8036C1A8;
void __THPDecompressiMCURow512x448(void);
void __THPDecompressiMCURow640x480(void);
void __THPDecompressiMCURowNxN(void);
void __THPHuffDecodeDCTCompY(struct _THPDecodeState* info, s16* block);
void __THPHuffDecodeDCTCompU(struct _THPDecodeState* info, s16* block);
void __THPHuffDecodeDCTCompV(struct _THPDecodeState* info, s16* block);
s32 THPInit(void);
u32 THPAudioDecode(s16* audioBuffer, u8* audioFrame, s32 flag);
s32 __THPAudioGetNewSample(struct THPAdpcmState* info);
void __THPAudioInitialize(struct THPAdpcmState* info, u8* ptr);
s32 fn_80243F50(u32 key);
extern u8 lbl_8034C924[];
extern u32 lbl_80368960;
extern u8 lbl_8036895C;
s32 fn_80243FB8(struct PAGE* norm, struct PAGE* drum, struct MIDISETUP* midiSetup, u32* song,
                struct SND_PLAYPARA* para, u8 studio, u16 sgid);
void fn_80244A84(void* r3);
void fn_80244AE8(u32 key);
void fn_80244D64(u32 seqId);
void fn_80245014(u16 sgid);
void fn_802450A4(u32 key, u16 value);
void fn_80245188(u32 key);
void fn_80245290(u32 key, u32 mask0, u32 mask1);
void fn_8024534C(u8 volume, u16 time, u32 seqId, u8 mode);
void fn_80245518(struct SND_CROSSFADE* req, u32* out, u8 locked);
PrioNode* fn_80246070(u8 i);
PrioNode* fn_80246288(u8* ev, u8 secIndex, u32* loopFlag);
void fn_80246D48(void);
extern const f32 lbl_8036C1B0;
extern const f32 lbl_8036C1B4;
extern const f32 lbl_8036C1B8;
extern const f64 lbl_8036C1C0;
s32 fn_80246EBC(u8 track, u32 rate);
void fn_80247358(u32 rate);
void fn_80247D74(void);
void fn_80247F1C(u32 a, u8 b, u8 c);
u32 fn_80247F60(struct SYNTH_VOICE* svoice);
u32 fn_8024800C(u8 key, u8 midi, u8 midiSet, u32 isMaster, u32* rejected);
u32 fn_802482AC(u16 layerID, s16 prio, u8 maxVoices, u32 allocId, u8 key, u8 vol, u8 panning,
                u8 midi, u8 midiSet, u8 section, u16 step, u16 trackid, u32 vidFlag,
                u8 vGroup, u8 studio, u32 itd);
u32 fn_8024866C(u16 keymapID, s16 prio, u8 maxVoices, u32 allocId, u8 key, u8 vol, u8 panning,
                u8 midi, u8 midiSet, u8 section, u16 step, u16 trackid, u32 vidFlag,
                u8 vGroup, u8 studio, u32 itd);
s32 fn_802488C8(u16 word, u8 level, u8 prog, u32 owner, u8 note, u8 pan,
                u8 depth, u8 a8, u8 a9, u8 a10, u16 a11, u16 a12, u8 a13,
                s16 a14, u8 a15, u32 a16);
void fn_80248D28(u32 i);
void fn_8024946C(u32 i);
void fn_80249C1C(struct SYNTH_VOICE* svoice, s32 jobType, u32 deltaTime);
void fn_80249D6C(struct SYNTH_VOICE* svoice);
void fn_80249DD0(struct SYNTH_VOICE* svoice);
void fn_80249E14(struct SYNTH_VOICE* svoice);
void fn_80249E3C(u32 deltaTime);
u32 fn_8024A34C(u16 fid, u8 key, u8 vol, u8 pan, u8 studio, u32 itd);
s32 fn_8024A430(u16 fid);
u32 fn_8024A4AC(u32 vid, u8 ctrl, u8 value);
u32 fn_8024A590(u32 vid, u8 ctrl, u16 value);
void fn_8024A674(struct SYNTH_VOICE* dest, struct SYNTH_VOICE* src);
s32 fn_8024A6F8(s32 key);
void fn_8024A780(u8 volume, u16 fade, u8 output, u8 onEnd, u32 handle);
s32 fn_8024ACB0(u8 i);
void fn_8024AD04(u8 i, u8 v);
u32 fn_8024AD2C(s32 op, u32 id);
void fn_8024ADFC(u32 mixFrq, u32 numVoices);
s32 fn_8024B370(u32 r3);
void fn_8024B3A0(u32 seqId);
void fn_8024B3D8(u32 seqId, u16 speed);
void fn_8024B420(u32 r3);
void fn_8024B458(u32 seqId, u32 mask0, u32 mask1);
void fn_8024B4B0(u8 volume, u16 time, u32 seqId, u8 mode);
s32 fn_8024B518(u32 seqId, u8 channel, u8 ctrl, u8 value);
u16 fn_8024B594(u8 a, u8 b);
u32 fn_8024B5B0(u32);
u32 fn_8024B654(u32 vid, u8 ctrl, u8 value);
u32 fn_8024B6B4(u32 vid, u8 ctrl, u16 value);
s32 fn_8024B714(u32 vid);
u32 fn_8024B754(u16 fid, u8 vol, u8 pan, u8 studio);
s32 fn_8024B7DC(s32 vid);
void fn_8024B828(u32, s32, s32);
void fn_8024B8EC(u8 volume, u16 fade, u8 output);
void fn_8024B94C(s32 mode);

extern u8  lbl_8036897C[8];
extern u8  lbl_80368984[8];
extern u8  lbl_8036898C[8];
extern u8  lbl_80368994[8];
extern u32 lbl_8034CAE4[8];
extern u32 lbl_8034CB04[8];
extern u32 lbl_8034CB24[8];
extern u32 lbl_8034CB44[8];
void fn_8024BA38(u8 idx, u32 a, u32 b, u8 aKind, u32 aName, u32 c, u32 d,
                 u8 cKind, u32 cName);
#ifndef FE9_STREAM_DATA
void fn_8024BB90(void);
void fn_8024BC58(u8*);
#endif

typedef u32 (*StreamFill)(u8* dst, u32 count, u8* base, u32 pos, u32 user);

struct StreamVoice {
    u32 rate;
    u32 aramAddr;
    u8* adpcm;
    u32 _0xc;
    u32 len;
    u32 loopStart;
    u32 loopEnd;
    u8  format;
};
#ifndef FE9_STREAM_DATA
void fn_8024BCE4(void);
void fn_8024C5C8(void);
void fn_8024C5CC(u32 voice);
s32 fn_8024C664(u32 key);
void fn_8024C7C4(u8* a, u8* b);
extern "C" void fn_8024C7F8(void* p, u8 a, u8 b, u8 c);
void fn_8024C808(u8* p, u8 a, u8 b, u8 c, u8 d, u8 e);
void fn_8024C84C(void);
s32 fn_8024C97C(u32 a1, u32 a2, u32 size, u32 a4, u8 a5, u8 a6, u8 a7, u8 a8,
                u8 a9, u8 a10, u32 flags, u32 a12, u32 a13, s16* tuning);
u32 fn_8024CE1C(u32 size, u32 flag);
void fn_8024CE60(u32 key, u8 a4, u8 a5, u8 a6, u8 a7);
void fn_8024D3C4(u32 stid, u32 frq);
void fn_8024DA2C(u32 stid);
u32 fn_8024E100(u32 stid);
void fn_8024E758(u32 stid);
#endif
s32 fn_8024EE6C(u16 cid, void* keymapdata);
s32 fn_8024F05C(u16 sid);
s32 fn_8024F1D8(u16 cid, void* layerdata, u16 size);
s32 fn_8024F420(u16 sid);
s32 fn_8024F5E4(u16 cid, void* curvedata);
s32 fn_8024F7E8(u16 sid);
u32 fn_8024F964(struct SDIR_DATA* sdir, void* smp_data);
s32 fn_8024FACC(struct SDIR_DATA* sdir);
s32 fn_8024FCA8(u16 sid, void* aramInfo);
s32 fn_8024FD80(u16 sid, void* aramInfo);
s32 fn_8024FE1C(u16 gid, struct FX_TAB* fx, u16 fxNum);
s32 fn_8024FF5C(u16 key);
s32 fn_80250128(u16 mid, void* macroaddr);
s32 fn_80250414(u16 mid);
extern "C" s32 fn_80250698(void* a, void* b);
void* fn_802506A8(u16 mid);
extern "C" s32 fn_80250734(void* a, void* b);
s32 fn_80250744(s32 sid, struct SAMPLE_INFO* lbl_803596F0);
extern "C" s32 fn_80250874(void* a, void* b);
void* fn_80250884(u16 cid);
void* fn_802508E0(u16 cid);
extern "C" s32 fn_8025093C(void* a, void* b);
void* fn_8025094C(u16 cid, u16* n);
extern "C" s32 fn_802509C8(void* a, void* b);
void* fn_802509D8(u16 fid);
void fn_80250A74(u32 smpBase, u32 smpLength);
s32 fn_80250B58(u8* self, u32* evt);
s32 fn_80250E48(Obj80259B98* self, Data80259B98* data);
void fn_80250F18(u8* self, Data8025AB3C* data);
void fn_8025106C(u8* self, Data8025AB3C* data);
s32 fn_802511F8(Obj80259F48* self, Data80259B98* arg);
void fn_802512D0(struct SYNTH_VOICE* svoice, struct MSTEP* cstep);
void fn_802514D0(u8* self, Data8025AB3C* data);
extern u16 lbl_8029F1B0[14];
void fn_8025164C(u8* self);
void fn_802517EC(Obj80259F48* self, Data8025AB3C* data);
void fn_80251A44(Obj80259F48* self, Data8025AB3C* data);
void fn_80251B70(Obj80259F48* self, Data8025AB3C* data);
void fn_80251DEC(struct SYNTH_VOICE* svoice, struct MSTEP* cstep);
void fn_80251E88(struct SYNTH_VOICE* svoice, struct MSTEP* cstep);
void fn_80251F24(Obj8025ADA8* self, Data8025AB3C* data);
void fn_80252058(Obj8025ADA8* self, Data8025AB3C* data);
void fn_80252188(Obj8025ADA8* self, Data8025AB3C* data);
void fn_802522C4(u8* self, Data8025AB3C* data);
void fn_80252460(void* r3, u32* arg);
void fn_80252564(void* r3, u32* arg);
void fn_80252668(void* r3, u32* arg);
void fn_8025276C(void* r3, u32* arg);
void fn_80252870(void* r3, u32* arg);
void fn_80252974(void* r3, u32* arg);
void fn_80252A78(void* r3, u32* arg);
void fn_80252B7C(void* r3, u32* arg);
void fn_80252C80(void* r3, u32* arg);
void fn_80252D84(void* r3, u32* arg);
void fn_80252E88(void* r3, u32* arg);
void fn_80252F8C(void* r3, u32* arg);
void fn_80253090(void* r3, u32* arg);
void fn_80253194(void* r3, u32* arg);
void fn_80253298(void* r3, u32* arg);

extern unsigned long long lbl_8029F3D0[4];
extern u32 lbl_8029F3F0[4];
#ifndef FE9_MIDICTRL_TYPED
#endif
extern unsigned long long lbl_8029F400[4];
extern u32 lbl_8029F420[4];
#ifndef FE9_MIDICTRL_TYPED
#endif
void fn_8025339C(u8* self, Data8025AB3C* data);
void fn_80253518(u8* self, Data8025AB3C* data);
void fn_80253694(u8* self, Data8025AB3C* data);
s16 fn_802537F8(u8* svoice, u32 ctrl, u8 index);
void fn_80253860(u8* self, Data8025AB3C* data, s32 op);
void fn_80253A80(u8* self, Data8025AB3C* data, u8 mode);
typedef void (*MsgFn)(u32 owner, u32 msg);
extern MsgFn lbl_803689AC;
void fn_80253BCC(u8* self, Data8025AB3C* data);
void fn_80253E10(void* a, u32* b);
void fn_80253E90(struct SYNTH_VOICE* svoice, struct MSTEP* cstep);
extern const f32 lbl_8036C264;
void fn_80253F6C(u8* v);
void fn_80254F00(u32 ticks);
void fn_80255054(u8*);
void fn_80255100(void* p);
void fn_802551F0(void* r3, u32 hold);
void fn_802552F8(u8*);
void fn_8025539C(void* p);
void fn_802554A4(void* r3, s32 state);
s32 fn_802555A0(u16 key, u8 seed, u8 prog, u32 owner, u8 note, u8 pan,
                u8 depth, u8 chan, u8 a9, u8 a10, u16 a11, u16 a12, u8 a13,
                u8 a14, u8 a15, u32 a16);
void fn_802559D8(void);
void fn_80255A40(void);
void fn_80255B20(void* self);
u32 fn_80255E88(void* p);
u32 fn_80255E9C(void* self, u32 keep);
s32 fn_80255FB0(u32 key);
u32 fn_80256000(u32 key);
void fn_80256054(void* self, u8 chan);
s32 fn_802562A0(u8 priority, u8 maxVoices, u32 allocId, u8 fxFlag);
s32 fn_80256628(u8 priority, u8 maxVoices, u32 allocId, u8 fxFlag);
s32 fn_80256738(u8 priority, u8 maxVoices, u32 allocId, u8 fxFlag, u32* currentAllocId);
void fn_802567B0(u8* self);
void fn_80256974(void);
s32 fn_80256C14(u8 prio);
void fn_80256DD8(u32 voice);
void fn_80256FF0(u32);
s32 fn_80257224(u32);
void fn_802572E8(u16* list);
void fn_80257444(u16* list);
u32 fn_802575A0(Obj80260364* c);
void fn_80257614(Obj80260364* p);
void fn_80257668(Obj80260364* c);
void fn_802576DC(void);
s32 fn_80257820(u16 x);
u32 fn_8025785C(u8 key, u32 sInfo);
u32 fn_80257940(s32 tc);
s32 fn_80257998(struct ADSR_VARS* adsr);
u32 fn_80257C04(struct ADSR_VARS* adsr);
s32 fn_80257C2C(struct ADSR_VARS* adsr, u32 rtime);
u32 fn_80257D7C(struct ADSR_VARS* adsr);
u32 fn_80257EE4(struct ADSR_VARS* adsr, u16* adsr_start, u16* adsr_delta);
u32 fn_8025807C(struct ADSR_VARS* adsr, u16* adsr_start, u16* adsr_delta);
void fn_80258100(void);
u32 fn_802581BC(u32 key);
void fn_80258488(u32 key);
void fn_80258530(struct VS_BUFFER* sb, u32 cpos);
void fn_80258888(void);
void fn_80258A98(u8* r3, s32 r4);
extern "C" void* fn_80258AD8(void);
void fn_80258AE8(u16 id, void* data, u8 dataType, u32 remove);
void fn_80258D74(void* p, u32 size);
s32 fn_80258D94(void* prj_data, u16 gid, void* samples, void* sdir, void* pool);
s32 fn_802590E0(void);
u32 fn_80259430(u16 sgid, u16 sid, void* arrfile, struct SND_PLAYPARA* para, u8 irq_call, u8 studio);
u32 fn_80259584(u16 sgid, u16 sid, void* arrfile, struct SND_PLAYPARA* para, u8 studio);
u32 fn_802596A8(u8 numVoices, u8 numStudios, u32 defaultStudioDPL2);
void fn_80259A5C(void);
void fn_80259A94(u8 studio, u32 isMaster, u32 type);
s32 fn_80259BE4(u16* reset, u16* dir, u16* cur, s32 target, u16* used, u16 bit);
void fn_80259CD8(u16* dsp_delta, u16* last_vol, u16 vol);
void fn_80259D20(struct DSPvoice* dsp_vptr);
void fn_80259D94(s32* prev, s16* delta, s32* val);
void fn_80259E40(struct DSPstudioinfo* stp, struct DSPvoice* dsp_vptr);
void fn_8025A14C(void** arr, s32 lo, s32 hi);
extern void* lbl_80368A70;
extern u16 lbl_80368A74;
extern u16* lbl_80368A78;
extern u16* lbl_80368A7C;
extern u16* lbl_80368A80;
#ifndef FE9_DSPCMD_TYPED
extern void* lbl_8035BE18[];
extern u16 lbl_80283068[];
extern u8 lbl_80283088[];
extern u16 lbl_802A1BC0[];
extern u8 lbl_802A0180[];
#else
extern struct DSPvoice* lbl_8035BE18[64];
extern const u16 lbl_80283068[16];
extern const u16 lbl_80283088[9];
extern const u16 lbl_802A1BC0[3][3];
extern u16 lbl_802A0180[];
#endif
void fn_8025A3A4(s16* dest, u32 nsDelay);
s32 fn_8025C99C(struct DSPvoice* dsp_vptr, s32 message);
void fn_8025C9E0(struct DSPvoice* dsp_vptr, u8 studio);
void fn_8025CA80(struct DSPvoice* dsp_vptr);
typedef void (*MixFillFn)(s32 which, void** planes, u32 ctx);
void fn_8025CAE0(void);
void fn_8025CC38(u8 voltab_index, struct SAL_VOLINFO* vi, u32 pan, u32 span, u32 itd, u32 dpl2,
                 f32 vol, f32 auxa, f32 auxb);
typedef void (*OccludeFn)(void* src, f32* lisPos, f32* lisVel, f32* lisMtx,
                         f32* srcPos, f32* srcVel, f32* outMuffle, f32* outSpread);
extern OccludeFn lbl_80368AA8;
void fn_8025D328(struct SND_EMITTER* em, f32* vol, f32* doppler, f32* xPan, f32* yPan, f32* zPan, f32* lpfFactor);
void fn_8025D9A4(u16* keys, u32 count);

struct MixNode {
      struct MixNode* next;
      f32 dist;
      f32 f_0x8;
      f32 f_0xc;
      f32 f_0x10;
      f32 f_0x14;
      f32 f_0x18;
      void* owner;
};
struct MixGroup {
      u32 tag;
      MixNode* head;
      u32 f_0x8;
      u16 f_0xc;
    u8 _e[2];
};
#ifndef FE9_SND3D_TYPED
extern MixGroup lbl_8035BF18[];
extern MixNode lbl_8035C918[];
#endif
extern u8 lbl_80368AAD;
extern u8 lbl_80368AAE;
u32 fn_8025DAA0(struct SND_EMITTER* em, f32 vol, f32 xPan, f32 yPan, f32 zPan, f32 pitch, f32 lpfFactor);
extern u8 lbl_80368AB0;
extern const f32 lbl_8036C320;
extern const f32 lbl_8036C324;
void fn_8025DBF4(void);
extern u8 lbl_80368AAC;
#ifndef FE9_SND3D_TYPED
extern u8 lbl_8035C318[];
#endif
extern const f32 lbl_8036C310;
extern const f32 lbl_8036C314;
extern const f32 lbl_8036C318;
extern const f32 lbl_8036C31C;
extern const f32 lbl_8036C328;
void fn_8025E4E8(void);
void fn_8025EC10(u32 x);
s32 fn_8025EC48(u8 lbl_8035BE18, u8 music, u8 sfx, u8 studios, u32 flags, s32 aramSize);
extern "C" u8 fn_8025ED80(void);
void fn_8025ED88(const Mtx80267AD8* m, const float* v, float* out);
f32 fn_8025EE34(f32* v);
void fn_8025EEE8(u8 a, u8 b, u32 c);
void fn_8025EF0C(u8 set, u8 channel, u8 value);
void fn_8025F0EC(u8 set, u8 channel);
void fn_8025F310(u8 set, u8 channel);
void fn_8025F534(u8 op, u8 chan, u8 port, u8 v);
void fn_8025FA50(u8 op, u8 chan, u8 slot, u16 value);
void fn_8025FB74(u8 a, u8 b, u32 hard);
u16 fn_8025FC64(u8 ctrl, u8 channel, u8 set);
struct CHANNEL_DEFAULTS* fn_8025FF28(u8 a, u8 b);
void fn_8025FF6C(u8 a, u8 b);
void fn_8025FFC8(void* dest, u8 ctrl, s32 scale, u8 comb, u32 isVar);
void fn_80260060(u8 ctrl, void* dvoice, void* svoice);
void fn_80260174(u8 midi, u8 midiSet, u8 key);
u8 fn_802601B0(u8 a, u8 b);
u16 fn_802601EC(struct SYNTH_VOICE* svoice, struct CTRL_DEST* inp, u8 midi, u8 midiSet);
u16 fn_8026068C(void* sv);
u16 fn_802606D4(void* sv);
u16 fn_8026071C(void* sv);
u16 fn_80260764(void* sv);
u16 fn_802607AC(void* sv);
u16 fn_802607F4(void* sv);
u16 fn_8026083C(void* sv);
u16 fn_80260884(void* sv);
u16 fn_802608CC(void* sv);
u16 fn_80260914(void* sv);
u16 fn_8026095C(void* sv);
u16 fn_802609A4(void* sv);
u16 fn_802609EC(void* sv);
u16 fn_80260A34(void* sv);
u16 fn_80260A7C(u8 studio, u8 index, u8 midi, u8 midiSet);
u16 fn_80260B30(u8 studio, u8 index, u8 midi, u8 midiSet);
void fn_80260BE4(u8* p);
u8 fn_80260EA8(u8 b);
u16 fn_80260F18(void* svoice, u8 ctrl);
void fn_80261014(u8* svoice, u8 ctrl, s16 v);
u32 fn_802611F8(void);
s16 fn_80261214(u16 angle);
void* fn_802612A0(void* key, void* base, s32 count, s32 size, s32 (*cmp)(void*, void*));
f32 fn_80261344(f32 x);
f32 fn_80261398(f32 x);
extern "C" void fn_8026146C(u32* p);
void fn_8026147C(u32* p, struct SYNTH_VOICE* svoice);
extern "C" u32 fn_802614C4(u32 x);
void fn_802614CC(void);
s32 fn_80261620(u32* rate, u32 lbl_8035BE18, u32 studios, u32 flags);
extern "C" void fn_802616E4(u8 v);
extern "C" u8 fn_802616EC(void);
u32 fn_802616F4(u32 i);
extern "C" void fn_80261714(u32 v);
void fn_8026171C(s32 i, u32 v);
void fn_80261730(s32 voice, u16 rate, void* mtx, u32 resetPan, u32 c,
                 u32 d, u32 startNow, u8 flag);
void fn_802618E4(s32 i);
void fn_80261AE0(u32 voice, u32 addr, u32 len);
u32 fn_80261B00(s32 i);
u8 fn_80261B14(u32 voice);
u16 fn_80261B28(u32 voice);
void* fn_80261B3C(u32 voice);
void fn_80261B50(s32 i, u8 v);
void fn_80261B64(s32 i, u8 studio);
void fn_80261BA0(s32 i);
void fn_80261BC8(u32 v, u16 speed);
void fn_80261C40(s32 i, u8 c);
void fn_80261C6C(s32 i, u8 c);
void fn_80261C98(u32 tick, s16* left, s16* right);
void fn_80261D90(s32 i, u8 mode, u16 a, u16 b);
void fn_80261E10(s32 i, u8 flag);
void fn_80261E6C(u32 v, u8 table, f32 vol, u32 pan, u32 span, f32 auxa, f32 auxb);
void fn_8026212C(u8 i, u32 auxA, u32 auxAUser, u32 auxB, u32 auxBUser);
s32 fn_80262154(s32 i);
void fn_80262200(u8*, u32, u32, u8, u32, u32);
u8 fn_80262290(u32 size);
void fn_802622B0(u32 slot);
u32 fn_802622D0(u8 i);
u32 fn_802622F4(u32 pack);
u32 fn_802622F8(u32 a);
void fn_80262354(void* r3, u32 r4);
void fn_80262378(PP8026B0C8** pp, u32* dst, u32* desc);
void fn_80262410(void* p, u32 size);
void fn_80262430(void* header, void* addr, void* aramInfo);
void fn_802624B8(void);
void fn_802624D8(void);
void fn_802624DC(void* p);
extern "C" void fn_802624F8(void);
extern "C" void fn_80262504(void);
s32 fn_80262510(s32 i);
u32 fn_80262538(s32 i);
#ifndef FE9_ARAM_TYPED
void fn_80262558(Elem8026B2A8* target);
#endif
void fn_802625F8(u8*, u8*, u32, s32, u32, u32);
void fn_802627D4(void);
void fn_802627EC(u32 extra);
u32 fn_80262AD0(void);
u32 fn_80262AF0(void);
extern "C" s32 fn_80262B14(s32 x);
void fn_80262B1C(void* p, u32 size);
u32 fn_80262B74(void* src, u32 size, u32* desc);
void fn_80262F98(void* a, u32 size, void* b);
void fn_80262FB0(void);
u8 fn_80263074(u32 size);
u32 fn_802631AC(u8 i, u32* out);
void fn_802631E4(u32 slot);
void fn_802632DC(void);
extern "C" void fn_80263384(void);
void fn_80263394(void);
void fn_802633F8(void);
u32 fn_8026341C(void (*)(void), u32, u32*);
void fn_802634E4(void);
s16* fn_80263504(void);
u32 fn_80263534(u32 flags);
void fn_80263608(s16* dest);
u32 fn_8026367C(void);
void fn_802636C8(void);
void fn_802636F4(void);
void fn_8026372C(void);
void fn_80263764(void);
void fn_80263784(void);
void* fn_802637A4(s32 a);
void* fn_802637D0(s32 a);
void fn_80263800(s32 a);
u32 fn_80263830(void* r3);
u32  fn_8026386C(struct RevStd* rev, f32 coloration, f32 time, f32 mix, f32 damping,
                 f32 preDelay);
void fn_80263C94(u8 mode, void* p, void* ctx);
s32 fn_80263CF0(void* effect);
s32  fn_80263D30(void* rev, f32 coloration, f32 time, f32 mix, f32 damping,
                 f32 preDelay, f32 crosstalk);
void fn_8026423C(s32* a, s32* b, f32 x, f32 y);

extern const f32 lbl_8036C3E0;
extern const f32 lbl_8036C3E4;
void fn_802643C0(s32* buf, u8* rv, s32 ch);
void fn_802648CC(void* a, void* b, void* c, void* d);
s32 fn_802649AC(struct DelayEffect* delay);
void fn_80264B7C(void* effect);
s32 fn_80264BA4(void* effect);

extern const f32 lbl_802A4590[][4];
void fn_80264BF0(struct _SND_CHORUS_SRCINFO* src);
void fn_80264D88(struct _SND_CHORUS_SRCINFO* src);
void fn_80264F74(u8 reason, struct SND_AUX_INFO* info, void* user);
s32 fn_80265230(u8* self);
void ShortCommandProc(s32 i);
void GBAInit(void);
s32 GBAGetStatusAsync(s32 chan, void* arg4, void* arg5);
s32 GBAGetStatus(s32 chan, void* arg4);
s32 GBAResetAsync(s32 chan, void* arg4, void* arg5);
s32 GBAReset(s32 chan, void* arg4);
extern "C" s32 OnReset(void);
s32 GBAGetProcessStatus(s32 chan, void* out);
s32 GBAJoyBootAsync(s32 chan, s32 a, s32 b, u8* owner, s32 length,
                u8* addr, CardDone done);
void F23(s32 chan, void* arg4);
void F25(s32 chan, void* arg4);
void F27(s32 chan, s32 result);
void F29(s32 chan, void* arg4);
void __GBAX01(s32 chan, s32 result);
void F31(s32 chan, s32 result);
void F33(s32 chan, s32 result);
void F35(s32 chan, s32 result);
void F37(s32 chan, s32 result);
void F39(s32 chan, void* arg4);
void ReadProc(s32 i);
s32 GBAReadAsync(s32 chan, u8* dst, u8* status, void (*callback)(s32, s32));
s32 GBARead(s32 chan, void* arg4, void* arg5);
void WriteProc(s32 i);
s32 GBAWriteAsync(s32 chan, void* arg4, void* arg5, void* arg6);
s32 GBAWrite(s32 chan, void* arg4, void* arg5);
void __GBAHandler(s32 chan, s32 status, void* ctx);
void __GBASyncCallback(s32 i);
s32 __GBASync(s32 idx);
void TypeAndStatusCallback(s32 chan, u32 type);
void* OSGetCurrentContext(void);
void __OSReschedule(void);
s32 __GBATransfer(s32 chan, s32 a, s32 b, void (*cb)(s32));
long long __GBASetDelay(s32 chan, long long delay);
void KeyInit(void* cookie);
void KeyDone(void* cookie);
void __GBAX02(s32 chan, void* src);
void DBClose(void);
void DBOpen(void);
s32 DBWrite(void* buffer, s32 size);
extern u8 lbl_803670E0;
u32 DBRead(u8* i_buf, u32 i_size);
u32 DBQueryData(void);
void DBInitInterrupts(void);
void DBInitComm(u32* o_prev, void* i_cb);
void DBGHandler(s16 interrupt, void* context);
void MWCallback(void);
s32 DBGReadStatus(u32* out);
s32 DBGWrite(u32 addr, void* buffer, s32 len);
s32 DBGRead(u32 addr, void* buffer, s32 len);
s32 DBGReadMailbox(u32* mail);
s32 DBGEXIImm(void* buf, long len, u32 write);

void __close_all(void);
u32 fwrite(const void* buf, u32 size, u32 count, void* fp);
s32 fseek(void* fp, s32 offset, s32 whence);
s32 vprintf(const char* fmt, void* args);
void* __FileWrite(void* fp, const void* buf, u32 count);
s32 __pformatter(u32 (*write)(void*, const void*, u32), void* ctx, const char* fmt, void* args);
void EXIInit(void);
void SIInit(void);
}
#endif
