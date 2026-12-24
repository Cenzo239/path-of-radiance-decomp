#ifndef SDK_RUNTIME_RUNTIME_H
#define SDK_RUNTIME_RUNTIME_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void __ptmf_scall(void);
void __ptmf_scall4(void);
void __cvt_fp2unsigned(void);
void __save_fpr(void);
void __restore_fpr(void);
void __save_gpr(void);
void __restore_gpr(void);
void __div2u(void);
void __div2i(void);
void __mod2u(void);
void __mod2i(void);
void __shl2i(void);
void __shr2u(void);
void __shr2i(void);
void __cvt_sll_flt(void);
void __cvt_dbl_usll(void);

#ifdef __cplusplus
}
#endif

#endif
