#ifndef FE9_MUSYX_SEQ_TYPES_H
#define FE9_MUSYX_SEQ_TYPES_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct PAGE {
      u16 macro;
      u8 prio;
      u8 maxVoices;
      u8 index;
      u8 reserved;
} PAGE;

typedef struct ARR {
      u32 tTab;
      u32 pTab;
      u32 tmTab;
      u32 mTrack;
      u32 info;
      u32 loopPoint[16];
      u32 tsTab;
} ARR;

typedef struct TENTRY {
      u32 time;
      u8 prgChange;
      u8 velocity;
      u8 res[2];
      u16 pattern;
      s8 transpose;
      s8 velocityAdd;
} TENTRY;

typedef struct TRACK {
      TENTRY* base;
      TENTRY* addr;
} TRACK;

typedef struct NOTE {
      struct NOTE* next;
      struct NOTE* prev;
      u32 id;
      s32 endTime;
      u8 section;
      u8 timeIndex;
      u8 reserved[2];
} NOTE;

typedef struct NOTE_DATA {
      u16 time;
      u8 key;
      u8 velocity;
      u16 length;
} NOTE_DATA;

typedef struct PRG_STATE {
      u16 macId;
      u8 priority;
      u8 maxVoices;
      u8 program;
} PRG_STATE;

typedef struct SEQ_STREAM {
      u8* nextAddr;
      u16 value;
      s16 nextDelta;
      u32 nextTime;
} SEQ_STREAM;

typedef struct CPAT {
      u32 lTime;
      u32 baseTime;
      NOTE_DATA* addr;
      TENTRY* patternInfo;
      SEQ_STREAM pitchBend;
      SEQ_STREAM modulation;
      u8 midi;
} CPAT;

typedef struct SEQ_EVENT {
      struct SEQ_EVENT* next;
      struct SEQ_EVENT* prev;
      u32 time;
      union {
        TENTRY* trackAddr;
        struct {
            NOTE_DATA* addr;
            CPAT* base;
        } pattern;
    } info;
      u8 type;
      u8 trackId;
} SEQ_EVENT;

typedef struct MTRACK_DATA {
      volatile u32 time;
      u32 bpm;
} MTRACK_DATA;

typedef struct MTRACK {
      MTRACK_DATA* base;
      MTRACK_DATA* addr;
} MTRACK;

typedef struct TICKS {
      u32 low;
      s32 high;
} TICKS;

typedef struct SEQ_SECTION {
      MTRACK mTrack;
      u32 bpm;
      TICKS tickDelta[2];
      SEQ_EVENT* globalEventRoot;
      TICKS time[2];
      u8 timeIndex;
      u16 speed;
      u16 loopCnt;
      u8 loopDisable;
} SEQ_SECTION;

typedef struct SND_CROSSFADE {
      u32 seqId1;
      u16 time1;
      u32 seqId2;
      u16 time2;
      void* arr2;
      u16 gid2;
      u16 sid2;
      u8 vol2;
      u8 studio2;
      u32 trackMute2[2];
      u16 speed2;
      u8 flags;
} SND_CROSSFADE;

typedef struct SEQ_PATTERN {
      u32 headerLen;
      u32 pitchBend;
      u32 modulation;
      u32 noteData;
} SEQ_PATTERN;

typedef struct SEQ_INSTANCE {
      struct SEQ_INSTANCE* next;
      struct SEQ_INSTANCE* prev;
      u8 state;
      u8 index;
      u16 groupID;
      u32 publicId;
      PAGE* normtab;
      u8 normTrans[128];
      PAGE* drumtab;
      u8 drumTrans[128];
      ARR* arrbase;
      u32 trackMute[2];
      TRACK track[64];
      u8 trackVolGroup[64];
      CPAT pattern[64];
      NOTE* noteUsed[2];
      NOTE* noteKeyOff;
      PRG_STATE prgState[16];
      u8 defVGroup;
      SND_CROSSFADE syncCrossInfo;
      u32* syncSeqIdPtr;
      u8 syncActive;
      u8 defStudio;
      u8 keyOffCheck;
      SEQ_EVENT event[64];
      u8* trackSectionTab;
      SEQ_SECTION section[16];
} SEQ_INSTANCE;

typedef struct MIDI_CHANNEL_SETUP {
    u8 program;
    u8 volume;
    u8 panning;
    u8 reverb;
    u8 chorus;
} MIDI_CHANNEL_SETUP;

typedef struct MIDISETUP {
      u16 songId;
      u16 reserved;
      MIDI_CHANNEL_SETUP channel[16];
} MIDISETUP;

typedef struct SND_SEQVOLDEF {
    u8 track;
    u8 volGroup;
} SND_SEQVOLDEF;

typedef struct SND_PLAYPARA {
      u32 flags;
      u32 trackMute[2];
      u16 speed;
      struct {
        u16 time;
        u8 target;
    } volume;
      u8 numSeqVolDef;
      SND_SEQVOLDEF* seqVolDef;
      u8 numFaded;
      u8* faded;
} SND_PLAYPARA;

#define SND_PLAYPARA_TRACKMUTE 0x01
#define SND_PLAYPARA_SPEED 0x02
#define SND_PLAYPARA_VOLUME 0x04
#define SND_PLAYPARA_PAUSE 0x10

#define SND_CROSSFADE_PAUSE 1
#define SND_CROSSFADE_CONTINUE 2
#define SND_CROSSFADE_SYNC 4
#define SND_CROSSFADE_PAUSENEW 8
#define SND_CROSSFADE_TRACKMUTE 16
#define SND_CROSSFADE_SPEED 32
#define SND_CROSSFADE_MUTE 64
#define SND_CROSSFADE_MUTENEW 128

#define SND_SEQVOL_CONTINUE 0
#define SND_SEQVOL_STOP 1
#define SND_SEQVOL_PAUSE 2
#define SND_SEQVOL_MUTE 3

#define FE9_SEQ_INSTANCE_TYPED 1
extern SEQ_INSTANCE lbl_8033F990[8];
extern NOTE lbl_8033E590[256];
extern SEQ_INSTANCE* lbl_8036896C;
extern SEQ_INSTANCE* lbl_80368970;
extern SEQ_INSTANCE* lbl_80368974;

#ifdef __cplusplus
}
#endif

#endif
