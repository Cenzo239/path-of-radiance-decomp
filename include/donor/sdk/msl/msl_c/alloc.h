#ifndef SDK_MSL_MSL_C_ALLOC_H
#define SDK_MSL_MSL_C_ALLOC_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void deallocate_from_fixed_pools(void* pool, void* p, u32 size);

#ifdef __cplusplus
}
#endif

#endif
