#pragma force_active on
#define FE9_MSL_FILE_TYPED 1
#include "sdk_shared.h"
#include "msl/msl_file.h"

extern "C" {

#define HEAP_SIZE_OF(t) ((t) & ~7u)
#define HEAP_IN_USE 2u
#define HEAP_PREV_IN_USE 4u

extern "C" unsigned long long __cvt_dbl_usll(double);

#define FP_EXP(u) ((s32)((u).w[0] & 0x7ff00000))
#define FP_FRAC0(u) (((u).w[0] & 0xfffff) != 0 || (s32)(u).w[1] != 0)
#define FP_CLASS_INTO(cls, u)                                        switch (FP_EXP(u)) {                                             case 0x7ff00000:                                                     if (FP_FRAC0(u)) {                                                   (cls) = 1;                                                   } else {                                                             (cls) = 2;                                                   }                                                                break;                                                       case 0:                                                              if (FP_FRAC0(u)) {                                                   (cls) = 5;                                                   } else {                                                             (cls) = 3;                                                   }                                                                break;                                                       default:                                                             (cls) = 4;                                                       break;                                                       }

#pragma dont_inline off

#define DEC_FROM_STRING(OUT, TEXT, EXP)                                      \
{                                                                            \
    Decimal* out_ = (OUT);                                                   \
    const char* at_ = (TEXT);                                                \
    const char* q_;                                                          \
    u8* first_;                                                              \
    u8* p_;                                                                  \
    s32 len_ = 0;                                                            \
    s32 round_;                                                              \
                                                                             \
    out_->exp = (EXP);                                                       \
    out_->sign = 0;                                                          \
    while (len_ < 0x24 && (s8)*at_ != 0) {                                   \
        out_->digits[len_] = (u8)(*at_ - 0x30);                              \
        len_++;                                                              \
        at_++;                                                               \
    }                                                                        \
    out_->len = (u8)len_;                                                    \
                                                                             \
          \
    round_ = 0;                                                              \
    if ((s8)*at_ > 5) {                                                      \
        round_ = 1;                                                          \
    } else if ((s8)*at_ == 5) {                                              \
        round_ = out_->digits[len_ - 1] & 1;                                 \
        for (q_ = at_ + 1; (s8)*q_ != 0; q_++) {                             \
            if ((s8)*q_ != 0x30) {                                           \
                round_ = 1;                                                  \
                break;                                                       \
            }                                                                \
        }                                                                    \
    }                                                                        \
                                                                             \
    if (round_ != 0) {                                                       \
        first_ = out_->digits;                                               \
        p_ = first_ + (out_->len - 1);                                       \
        for (;;) {                                                           \
            if (*p_ < 9) {                                                   \
                *p_ = *p_ + 1;                                               \
                break;                                                       \
            }                                                                \
            if (p_ == first_) {                                              \
                                             \
                *p_ = 1;                                                     \
                out_->exp = out_->exp + 1;                                   \
                break;                                                       \
            }                                                                \
            *p_ = 0;                                                         \
            p_--;                                                            \
        }                                                                    \
    }                                                                        \
}

#define DEC_LESS(RESULT, A, B)                                               \
{                                                                            \
    const Decimal* a = (A);                                                  \
    const Decimal* b = (B);                                                  \
    s32 alen;                                                                \
    s32 blen;                                                                \
    s32 nd;                                                                  \
    s32 k;                                                                   \
                                                                             \
    if (a->digits[0] == 0) {                                                 \
        (RESULT) = (b->digits[0] != 0);                                      \
    } else if (b->digits[0] == 0) {                                          \
        (RESULT) = 0;                                                        \
    } else if (a->exp != b->exp) {                                           \
        (RESULT) = (a->exp < b->exp) ? 1 : 0;                                \
    } else {                                                                 \
        alen = a->len;                                                       \
        blen = b->len;                                                       \
        nd = (alen > blen) ? blen : alen;                                    \
        (RESULT) = -1;                                                       \
        for (k = 0; k < nd; k++) {                                           \
            if (a->digits[k] < b->digits[k]) {                               \
                (RESULT) = 1;                                                \
                break;                                                       \
            }                                                                \
            if (b->digits[k] < a->digits[k]) {                               \
                (RESULT) = 0;                                                \
                break;                                                       \
            }                                                                \
        }                                                                    \
        if ((RESULT) == -1) {                                                \
            (RESULT) = 0;                                                    \
            if (nd == alen) {                                                \
                                             \
                for (; k < blen; k++) {                                      \
                    if (b->digits[k] != 0) {                                 \
                        (RESULT) = 1;                                        \
                        break;                                               \
                    }                                                        \
                }                                                            \
            }                                                                \
        }                                                                    \
    }                                                                        \
}

#pragma dont_inline on

s32 __flush_buffer(u8* file, u32* written);

void __end_critical_region(int);

void __begin_critical_region(int);

#pragma cplusplus off
#pragma dont_inline off
typedef unsigned long size_t;
typedef unsigned short wchar_t;
#define NULL 0

static inline int _ftell(FILE* file) {
    int undoCount = 0;
    int position;

    unsigned char prevKind = file->modes.kind;
    if (!(prevKind == kDiskFile || prevKind == kConsoleFile) || file->states.hasError) {
        errno = 0x28;
        return -1;
    }

    if (file->states.ioState == kIoIdle)
        return (file->filePos);

    position = file->bufStart + (file->bufCursor - file->buf);

    if (file->states.ioState >= kIoRereading) {
        undoCount = file->states.ioState - kIoRereading + 1;
        position -= undoCount;
    }

    if (!file->modes.binary) {
        int n = file->bufCursor - file->buf - undoCount;
        unsigned char* p = (unsigned char*)file->buf;

        while (n--)
            if (*p++ == '\n')
                position++;
    }

    return (position);
}

int _fseek(FILE* file, unsigned long offset, int origin) {
    int bufKind;
    int pos;

    unsigned char* ptr;

    if (file->modes.kind != 1 || file->states.hasError != 0) {
        errno = 0x28;
        return -1;
    }

    if (file->states.ioState == 1) {
        if (__flush_buffer((u8*)file, NULL) != 0) {
            file->states.hasError = 1;
            file->bufLength = 0;
            errno = 0x28;
            return -1;
        }
    }

    if (origin == SEEK_CUR) {
        origin = SEEK_SET;
        pos = _ftell(file);
        offset += pos;
    }

    if ((origin != SEEK_END) && (file->modes.ioMode != 3) &&
        (file->states.ioState == 2 || file->states.ioState == 3))
    {
        if ((offset >= file->filePos) || !(offset >= file->bufStart)) {
            file->states.ioState = 0;
        } else {
            file->bufCursor = file->buf + (offset - file->bufStart);
            file->bufLength = file->filePos - offset;
            file->states.ioState = 2;
        }
    } else {
        file->states.ioState = 0;
    }

    if (file->states.ioState == 0) {
        if (file->seekProc != NULL &&
            (int)file->seekProc(file->handle, &offset, origin, file->idleProc))
        {
            file->states.hasError = 1;
            file->bufLength = 0;
            errno = 0x28;
            return -1;
        } else {
            file->states.atEof = 0;
            file->filePos = offset;
            file->bufLength = 0;
        }
    }

    return 0;
}

long ftell(FILE* stream) {
    int result;

    __begin_critical_region(2);
    result = (long)_ftell(stream);
    __end_critical_region(2);
    return result;
}

static inline int unicode_to_UTF8(char* s, wchar_t wchar) {
    int numberOfBytes;
    wchar_t wide_char;
    char* targetPtr;
    char first_byte_mark[4] = { 0x00, 0x00, 0xc0, 0xe0 };

    if (!s)
        return (0);

    wide_char = wchar;
    if (wide_char < 0x0080)
        numberOfBytes = 1;
    else if (wide_char < 0x0800)
        numberOfBytes = 2;
    else
        numberOfBytes = 3;

    targetPtr = s + numberOfBytes;

    switch (numberOfBytes) {
    case 3:
        *--targetPtr = (wide_char & 0x003f) | 0x80;
        wide_char >>= 6;
    case 2:
        *--targetPtr = (wide_char & 0x003f) | 0x80;
        wide_char >>= 6;
    case 1:
        *--targetPtr = wide_char | first_byte_mark[numberOfBytes];
    }

    return numberOfBytes;
}

static inline int wctomb(char* s, wchar_t wchar) {
    return (unicode_to_UTF8(s, wchar));
}

size_t wcstombs(char* s, const wchar_t* pwcs, size_t n) {
    int charsWritten = 0;
    int result;
    char temp[3];
    wchar_t* source;

    if (!s || !pwcs)
        return (0);

    source = (wchar_t*)pwcs;
    while (charsWritten <= n) {
        if (!*source) {
            *(s + charsWritten) = '\0';
            break;
        } else {
            result = wctomb(temp, *source++);
            if ((charsWritten + result) <= n) {
                strncpy(s + charsWritten, temp, result);
                charsWritten += result;
            } else
                break;
        }
    }

    return charsWritten;
}
#pragma dont_inline on
#pragma cplusplus reset

typedef void (*SigHandler)(s32);

char* strncpy(char* dst, const char* src, s32 n);

extern "C" const u8* __lconv[];

double __strtold(s32 maxWidth, s32 (*scan)(void*, s32, s32), void* ctx, s32* endOut,
                   s32* ovfOut);

u32 __strtoul(s32 base, s32 maxWidth, s32 (*scan)(void*, s32, s32),
                void* ctx, s32* endOut, u32* negOut, u32* ovfOut);

extern "C" const double bp[6];
#define POW_BP   (bp + 0)
#define POW_DP_H (bp + 2)
#define POW_DP_L (bp + 4)

extern "C" u32 npio2_hw[32];

#define ATANHI ((double*)tab)
#define ATANLO ((double*)(tab + 0x20))
#define ATANP  ((double*)(tab + 0x40))

extern "C" char stringBase0_8028CB48[];

#define STORE_SPEC(dst, src)                   \
    do {                                       \
        u32 w0_ = ((const u32*)&(src))[0];     \
        u32 w1_ = ((const u32*)&(src))[1];     \
                                               \
        ((u32*)(dst))[0] = w0_;                \
        w0_ = ((const u32*)&(src))[2];         \
        ((u32*)(dst))[1] = w1_;                \
        w1_ = ((const u32*)&(src))[3];         \
        ((u32*)(dst))[2] = w0_;                \
        ((u32*)(dst))[3] = w1_;                \
    } while (0)

s32 __pformatter(u32 (*write)(void*, const void*, u32), void* ctx,
                 const char* fmt, void* args);

}
