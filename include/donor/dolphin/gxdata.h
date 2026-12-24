#ifndef DOLPHIN_GXDATA_H
#define DOLPHIN_GXDATA_H

#include <dolphin/types.h>

typedef struct GXTexRegionData {
    u32 dummy[4];
} GXTexRegionData;

typedef struct GXTlutObjData {
      u32 tlut;
      u32 loadTlut0;
      u16 numEntries;
} GXTlutObjData;

typedef struct GXTlutRegionData {
      u32 loadTlut1;
      GXTlutObjData tlutObj;
} GXTlutRegionData;

typedef struct GXData {
      u16 vNumNot;
      u16 bpSentNot;
      u16 vNum;
      u16 vLim;
      u32 cpEnable;
      u32 cpStatus;
      u32 cpClr;
      u32 vcdLo;
      u32 vcdHi;
      u32 vatA[8];
      u32 vatB[8];
      u32 vatC[8];
      u32 lpSize;
      u32 matIdxA;
      u32 matIdxB;
      u32 indexBase[4];
      u32 indexStride[4];
      u32 ambColor[2];
      u32 matColor[2];
      u32 suTs0[8];
      u32 suTs1[8];
      u32 suScis0;
      u32 suScis1;
      u32 tref[8];
      u32 iref;
      u32 bpMask;
      u32 IndTexScale0;
      u32 IndTexScale1;
      u32 tevc[16];
      u32 teva[16];
      u32 tevKsel[8];
      u32 cmode0;
      u32 cmode1;
      u32 zmode;
      u32 peCtrl;
      u32 cpDispSrc;
      u32 cpDispSize;
      u32 cpDispStride;
      u32 cpDisp;
      u32 cpTexSrc;
      u32 cpTexSize;
      u32 cpTexStride;
      u32 cpTex;
      u8 cpTexZ;
      u32 genMode;
      GXTexRegionData TexRegions0[8];
      GXTexRegionData TexRegions1[8];
      GXTexRegionData TexRegions2[8];
      GXTlutRegionData TlutRegions[20];
      void* texRegionCallback;
      void* tlutRegionCallback;
      s32 nrmType;
      u8 hasNrms;
      u8 hasBiNrms;
      u32 projType;
      f32 projMtx[6];
      f32 vpLeft;
      f32 vpTop;
      f32 vpWd;
      f32 vpHt;
      f32 vpNearz;
      f32 vpFarz;
      f32 zOffset;
      f32 zScale;
      u32 tImage0[8];
      u32 tMode0[8];
      u32 texmapId[16];
      u32 tcsManEnab;
      u32 tevTcEnab;
      s32 perf0;
      s32 perf1;
      u32 perfSel;
      u8 inDispList;
      u8 dlSaveContext;
      u8 abtWaitPECopy;
      u8 dirtyVAT;
      u32 dirtyState;
} GXData;

typedef struct GXColorRGBA {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} GXColorRGBA;

typedef struct GXTexObjData {
      u32 mode0;
      u32 mode1;
      u32 image0;
      u32 image3;
      void* userData;
      u32 fmt;
      u32 tlutName;
      u16 loadCnt;
      u8 loadFmt;
      u8 flags;
} GXTexObjData;

typedef struct GXFifoData {
      u8* base;
      u8* top;
      u32 size;
      u32 hiWatermark;
      u32 loWatermark;
      void* rdPtr;
      void* wrPtr;
      s32 count;
      u8 bindCpu;
      u8 bindGp;
} GXFifoData;

#pragma cplusplus off
extern GXData* const __GXData;
#pragma cplusplus reset

#endif
