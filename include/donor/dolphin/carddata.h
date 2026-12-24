#ifndef DOLPHIN_CARDDATA_H
#define DOLPHIN_CARDDATA_H

#include <dolphin/types.h>

typedef struct DSPTaskData {
      volatile u32 state;
      volatile u32 priority;
      volatile u32 flags;
      void* iramMmemAddr;
      u32 iramLength;
      u32 iramAddr;
      void* dramMmemAddr;
      u32 dramLength;
      u32 dramAddr;
      u16 dspInitVector;
      u16 dspResumeVector;
      void* initCallback;
      void* resCallback;
      void* doneCallback;
      void* reqCallback;
      void* next;
      void* prev;
      u8 context[0x10];
} DSPTaskData;

typedef struct CARDDecParamData {
      u8* inputAddr;
      u32 inputLength;
      u32 aramAddr;
      u8* outputAddr;
} CARDDecParamData;

typedef struct CARDControlData {
      s32 attached;
      s32 result;
      u16 size;
      u16 pageSize;
      s32 sectorSize;
      u16 cBlock;
      u16 vendorID;
      s32 latency;
      u8 id[12];
      s32 mountStep;
      s32 formatStep;
      u32 scramble;
      u8 task[0x50];
      void* workArea;
      void* currentDir;
      u16* currentFat;
      u8 threadQueue[8];
      u8 cmd[9];
      s32 cmdlen;
      volatile u32 mode;
      s32 retry;
      s32 repeat;
      u32 addr;
      void* buffer;
      s32 xferred;
      u16 freeNo;
      u16 startBlock;
      void* fileInfo;
      void* extCallback;
      void* txCallback;
      void* exiCallback;
      void* apiCallback;
      void* xferCallback;
      void* eraseCallback;
      void* unlockCallback;
      u8 alarm[0x28];
      u32 cid;
      const void* diskID;
} CARDControlData;

typedef struct CARDFileInfoData {
      s32 chan;
      s32 fileNo;
      s32 offset;
      s32 length;
      u16 iBlock;
} CARDFileInfoData;

typedef struct CARDDirData {
      u8 gameName[4];
      u8 company[2];
      u8 padding0;
      u8 bannerFormat;
      u8 fileName[32];
      u32 time;
      u32 iconAddr;
      u16 iconFormat;
      u16 iconSpeed;
      u8 permission;
      u8 copyTimes;
      u16 startBlock;
      u16 length;
      u8 padding1[2];
      u32 commentAddr;
} CARDDirData;

typedef struct OSSramExData {
      u8 flashID[2][12];
      u32 wirelessKeyboardID;
      u16 wirelessPadID[4];
      u8 dvdErrorCode;
      u8 padding0;
      u8 flashIDCheckSum[2];
} OSSramExData;

#endif
