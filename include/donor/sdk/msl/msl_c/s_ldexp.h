#ifndef SDK_MSL_MSL_C_S_LDEXP_H
#define SDK_MSL_MSL_C_S_LDEXP_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

double frexp(double x, s32* exp);
double ldexp(double x, s32 n);

#ifdef __cplusplus
}
#endif

#endif
