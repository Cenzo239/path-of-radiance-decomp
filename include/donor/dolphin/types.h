#pragma once

typedef signed char s8;
typedef signed short s16;
typedef signed long long s64;

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long long u64;

#ifdef DOLPHIN_SDK_TYPES
typedef signed long s32;
typedef unsigned long u32;
#else
typedef signed int s32;
typedef unsigned int u32;
#endif

typedef float f32;
typedef double f64;
