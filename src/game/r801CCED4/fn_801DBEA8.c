#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c; the 12-entry id table is copied to the stack as one array, the draft indexed past a single local): fn_801DBEA8. Not built; compiles with cflags_game but does not match (70/71). */

u8 *fn_8000E0E4(u8 *arg0);
void *memset(void *dst, s32 c, u32 n);
char *strcat(char *dst, const char *src);
char *strcpy(char *dst, const char *src);
typedef struct { s32 v[12]; } NameTable_801DBEA8; /* 12 message ids, copied to the stack */
extern NameTable_801DBEA8 lbl_8027E228;
extern u8 lbl_8027E258[0x50];

#pragma push
#pragma global_optimizer off
void fn_801DBEA8(s8 *arg0, s16 arg1) {
    NameTable_801DBEA8 names;
    s8 temp_r31;
    s8 *temp_r25;

    M2C_FIELD(arg0, s16 *, 0x7E) = 0;
    M2C_FIELD(arg0, s16 *, 0x7C) = 0;
    M2C_FIELD(arg0, s16 *, 0xB2) = 0;
    M2C_FIELD(arg0, s16 *, 0xB0) = 0;
    M2C_FIELD(arg0, s16 *, 0xE6) = 0;
    M2C_FIELD(arg0, s16 *, 0xE4) = 0;
    M2C_FIELD(arg0, s16 *, 0x11A) = 0;
    M2C_FIELD(arg0, s16 *, 0x118) = 0;
    M2C_FIELD(arg0, s16 *, 0x14E) = 0;
    M2C_FIELD(arg0, s16 *, 0x14C) = 0;
    M2C_FIELD(arg0, s16 *, 0x182) = 0;
    M2C_FIELD(arg0, s16 *, 0x180) = 0;
    temp_r31 = (s8) M2C_FIELD(arg0, u8 *, 0x15);
    names = lbl_8027E228;
    memset(arg0 + 0x7C, 0, 0x34);
    M2C_FIELD(arg0, s16 *, 0x7E) = 0;
    temp_r25 = arg0 + 0x94;
    M2C_FIELD(arg0, s16 *, 0x7C) = 0;
    M2C_FIELD(arg0, s16 *, 0x86) = (s16) temp_r31;
    M2C_FIELD(arg0, s16 *, 0x84) = arg1;
    M2C_FIELD(arg0, s16 *, 0x7E) = 0x64;
    strcpy((char *)temp_r25, (char *)lbl_8027E258 + 0x5BB);
    strcat((char *)temp_r25, (char *)fn_8000E0E4((u8 *)names.v[M2C_FIELD(arg0, s16 *, 0x84)]));
    M2C_FIELD(arg0, s16 *, 0x7E) = 0x12C;
    M2C_FIELD(arg0, s16 *, 0x7C) = (s16) (M2C_FIELD(arg0, s16 *, 0x7C) | 2);
    M2C_FIELD(arg0, u8 *, 0x15) = 1U;
}
#pragma pop
#pragma use_lmw_stmw reset
