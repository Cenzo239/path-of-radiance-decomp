#ifndef GAME_RECORD_ILLUST_ROOM_WORK_H
#define GAME_RECORD_ILLUST_ROOM_WORK_H

#include <dolphin/types.h>

struct ScrollArrow;
struct ScrollNodeFields;

typedef struct IllustRoomWork IllustRoomWork;
struct IllustRoomWork {
      u32 sheet;
      u32 pageSheet;
      s32 viewerState;
      s16 cursor;
      s16 galleryIndex;
      u8 prevEntry;
      u8 menuEntry;
      s16 cursorX;
      s16 cursorY;
      s16 cursorFrames;
      s16 cursorFromX;
      s16 cursorFromY;
      s16 cursorToX;
      s16 cursorToY;
      u8 menuList;
      u8 _021[0x5];
      u8 titleShown;
      u8 titleKind;
      u8 listShown;
      u8 pictureCount;
      s16 listHeight;
      s16 listTopRow;
      u8 _02e[0x2];
      f32 listSlide;
      u8* table;
      s16 highlight;
      s16 highlightAlpha;
      u8 naviKey[0x18];
      u8 footerText;
      u8 _055[0x5f];
      char path[0x28];
      struct ScrollArrow* upArrow;
      struct ScrollArrow* downArrow;
      struct ScrollNodeFields* scroll;
};
typedef char IllustRoomWorkSizeIs0xe8[sizeof(void*) != 4 || sizeof(struct IllustRoomWork) == 0xe8 ? 1 : -1];

#endif
