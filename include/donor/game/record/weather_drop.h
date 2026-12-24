#ifndef GAME_RECORD_WEATHER_DROP_H
#define GAME_RECORD_WEATHER_DROP_H

#include <dolphin/types.h>

typedef struct WeatherDrop WeatherDrop;
struct WeatherDrop {
      u8* next;
      u8* prev;
      s16 age;
      s16 life;
      u8 alpha;
      u8 _00d;
      s16 drift[3];
      f32 position[3];
};
typedef char WeatherDropSizeIs0x20[sizeof(void*) != 4 || sizeof(struct WeatherDrop) == 0x20 ? 1 : -1];

#endif
