#ifndef SDK_MSL_MSL_C_MATH_AND_EXTRAS_H
#define SDK_MSL_MSL_C_MATH_AND_EXTRAS_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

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

#ifdef __cplusplus
}
#endif

#endif
