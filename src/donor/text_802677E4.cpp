#include "sdk_shared.h"
#include "dolphin/hwregs.h"

extern "C" {

#define DBG_EXI exiRegs

#pragma cplusplus off
#pragma dont_inline off
static inline s32 DBGEXISync(void) {
    while (DBG_EXI[13] & 1) {
    }
    return 1;
}

s32 DBGEXIImm(void* buf, long len, u32 write) {
    u8* p;
    u32 data;
    int i;

    if (write) {
        data = 0;
        for (i = 0; i < len; i++) {
            data |= ((u8*)buf)[i] << ((3 - i) << 3);
        }
        DBG_EXI[14] = data;
    }
    DBG_EXI[13] = 1 | (write << 2) | ((len - 1) << 4);
    DBGEXISync();
    if (!write) {
        data = DBG_EXI[14];
        p = (u8*)buf;
        for (i = 0; i < len; i++) {
            *p++ = (u8)(data >> ((3 - i) << 3));
        }
    }
    return 1;
}
#pragma dont_inline reset
#pragma cplusplus reset

}
