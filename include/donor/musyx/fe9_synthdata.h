#ifndef FE9_MUSYX_SYNTHDATA_H
#define FE9_MUSYX_SYNTHDATA_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct SNDADPCMinfo {
      u16 numCoef;
      u8 initialPS;
      u8 loopPS;
      s16 loopY0;
      s16 loopY1;
      s16 coefTab[8][2];
} SNDADPCMinfo;

typedef struct SAMPLE_INFO {
      u32 info;
      void* addr;
      void* extraData;
      u32 offset;
      u32 length;
      u32 loop;
      u32 loopLength;
      u8 compType;
} SAMPLE_INFO;

typedef struct SAMPLE_HEADER {
      u32 info;
      u32 length;
      u32 loopOffset;
      u32 loopLength;
} SAMPLE_HEADER;

typedef struct SDIR_DATA {
      u16 id;
      u16 ref_cnt;
      u32 offset;
      void* addr;
      SAMPLE_HEADER header;
      u32 extraData;
} SDIR_DATA;

typedef struct SDIR_TAB {
      SDIR_DATA* data;
      void* base;
      u16 numSmp;
      u16 res;
} SDIR_TAB;

typedef struct DATA_TAB {
      void* data;
      u16 id;
      u16 refCount;
} DATA_TAB;

typedef struct LAYER_TAB {
      void* data;
      u16 id;
      u16 num;
      u16 refCount;
      u16 reserved;
} LAYER_TAB;

typedef struct MAC_MAINTAB {
      u16 num;
      u16 subTabIndex;
} MAC_MAINTAB;

typedef struct MAC_SUBTAB {
      void* data;
      u16 id;
      u16 refCount;
} MAC_SUBTAB;

typedef struct FX_TAB {
      u16 id;
      u16 macro;
      u8 maxVoices;
      u8 priority;
      u8 volume;
      u8 panning;
      u8 key;
      u8 vGroup;
} FX_TAB;

typedef struct FX_GROUP {
      u16 gid;
      u16 fxNum;
      u16 refCount;
      u16 reserved;
      FX_TAB* fxTab;
} FX_GROUP;

#ifdef FE9_SYNTHDATA_TYPED

#else
extern SDIR_TAB lbl_803542B8[];
#endif

#ifdef __cplusplus
}
#endif

#endif
