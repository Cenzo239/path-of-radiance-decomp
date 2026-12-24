#pragma force_active on
#include "sdk_shared.h"
#include "sdk/msl/msl_c/abort_exit.h"
#include "sdk/msl/msl_c/ansi_files.h"
#include "sdk/msl/msl_c/buffer_io.h"
#include "sdk/msl/msl_c/math_and_extras.h"
#include "sdk/msl/msl_c/s_ldexp.h"
#include "sdk/msl/msl_c/string_strlen.h"
#include "sdk/runtime/GCN_mem_alloc.h"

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

#pragma dont_inline off

static inline char* strReverse(char* str) {
    s32 lo = 0;
    s32 hi = strlen(str) - 1;

    while (lo < hi) {
        char c = str[lo];

        str[lo] = str[hi];
        str[hi] = c;
        lo++;
        hi--;
    }
    return str;
}

char* fn_8023108C(s32 val, char* str, s32 radix) {
    char neg = 0;
    u32 num = val;
    s32 idx = 0;

    if (val < 0) {
        num = -val;
        neg = 1;
    }
    do {
        s32 digit = num % radix;

        if (digit > 9) {
            str[idx++] = digit + ('A' - 10);
        } else {
            str[idx++] = digit + '0';
        }
        num /= radix;
    } while (num != 0);
    if (neg) {
        str[idx++] = '-';
    }
    str[idx] = 0;
    strReverse(str);
    return str;
}
#pragma dont_inline on

s32 fflush(File__files* f) {
    u32 position;

    if (f == 0) {
        return __flush_all();
    }
    if (f->f_0xa != 0 || f->bits.mode == 0) {
        return -1;
    }
    if (f->bits.openMode == 1) {
        return 0;
    }
    if (f->state.kind >= 3) {
        f->state.kind = 2;
    }
    if (f->state.kind == 2) {
        f->f_0x28 = 0;
    }
    if (f->state.kind != 1) {
        f->state.kind = 0;
        return 0;
    }
    if (f->bits.mode != 1) {
        position = 0;
    } else {
        position = ftell(f);
    }
    if (__flush_buffer((u8*)f, 0) != 0) {
        f->f_0xa = 1;
        f->f_0x28 = 0;
        return -1;
    }
    f->state.kind = 0;
    f->f_0x18 = position;
    f->f_0x28 = 0;
    return 0;
}

s32 ftell(File__files* f);

extern "C" u32 lbl_8036BDF8;

typedef void (*SigHandler)(s32);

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
