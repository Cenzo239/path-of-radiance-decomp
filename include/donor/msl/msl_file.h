#ifndef FE9_MSL_FILE_H
#define FE9_MSL_FILE_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

#define SEEK_SET 0
#define SEEK_CUR 1
#define SEEK_END 2

#define _IONBF 0
#define _IOLBF 1
#define _IOFBF 2

typedef unsigned long FileHandle;
typedef unsigned long fpos_t;
typedef unsigned short msl_wchar_t;

#define set_error(file)                  \
    do {                                 \
        (file)->states.hasError = 1;    \
        (file)->bufLength = 0;       \
    } while (0)

enum __file_kinds { __closed_file, kDiskFile, kConsoleFile, kUnavailableFile };
enum __file_orientation { __unoriented, __char_oriented, __wide_oriented };
enum __io_modes { kOpenRead = 1, kOpenWrite = 2, kOpenReadWrite = 3, kOpenAppend = 4 };
enum __io_states { kIoIdle, kIoWriting, kIoReading, kIoRereading };
enum IoResult { kIoOk, kIoError, kIoEof };

typedef struct FileModeBits {
    unsigned int openMode : 2;
    unsigned int ioMode : 3;
    unsigned int bufMode : 2;
    unsigned int kind : 3;
    unsigned int orientation : 2;
    unsigned int binary : 1;
} FileModeBits;

typedef struct FileStateBits {
    unsigned int ioState : 3;
    unsigned int ownsBuffer : 1;
    unsigned char atEof;
    unsigned char hasError;
} FileStateBits;

typedef void (*IdleProc)(void);
typedef int (*SeekProc)(FileHandle file, fpos_t* position, int mode, IdleProc idle_proc);
typedef int (*IoProc)(FileHandle file, unsigned char* buff, unsigned long* count, IdleProc idle_proc);
typedef int (*CloseProc)(FileHandle file);

typedef struct _FILE {
      FileHandle handle;
      FileModeBits modes;
      FileStateBits states;
      unsigned char heapAllocated;
      char oneChar;
      char oneCharOverflow;
      char unread[2];
      msl_wchar_t unreadWide[2];
      unsigned long filePos;
      unsigned char* buf;
      unsigned long bufSize;
      unsigned char* bufCursor;
      unsigned long bufLength;
      unsigned long bufAlign;
      unsigned long savedBufLength;
      unsigned long bufStart;
      SeekProc seekProc;
      IoProc readProc;
      IoProc writeProc;
      CloseProc closeProc;
      IdleProc idleProc;
      struct _FILE* next;
} FILE;

#ifdef __cplusplus
}
#endif

#endif
