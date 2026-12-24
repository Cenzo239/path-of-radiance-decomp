#ifndef GAME_RECORD_RESIDENT_PACK_MEMBER_H
#define GAME_RECORD_RESIDENT_PACK_MEMBER_H

#include <dolphin/types.h>

typedef struct ResidentPackMember ResidentPackMember;
struct ResidentPackMember {
      u8 _000[0x4];
      char* name;
      void* data;
      u32 size;
};
typedef char ResidentPackMemberSizeIs0x10[sizeof(void*) != 4 || sizeof(struct ResidentPackMember) == 0x10 ? 1 : -1];

#endif
