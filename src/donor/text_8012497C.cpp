#pragma force_active on
#include <dolphin/types.h>
#include "game/record/map_weather_node.h"
#include "game/record/weather_drop.h"
#include "game/record/scenery.h"
#include "dolphin/wgpipe.h"
#include <dolphin/gxvert.h>
#include "game/effect/weather_init_and_starfield.h"
#include "game/map/map_visualize.h"
#include "game/map/scenery_root.h"
#include "game/model/GCamera.h"
#include "game/system/lerp_ease_in.h"
#include "game/system/rand_stir.h"
#include "sdk/dolphin/mtx/vec_normalize_mag.h"

extern "C" void fn_80009BC0(void (*)(void*, void*), void*);
#include "game/alloc.h"

#pragma dont_inline off

static inline void OSInitFastCast(void) {
    asm {
        li      r3, 0x0004
        oris    r3, r3, 0x0004
        mtspr   GQR2, r3
        li      r3, 0x0005
        oris    r3, r3, 0x0005
        mtspr   GQR3, r3
        li      r3, 0x0006
        oris    r3, r3, 0x0006
        mtspr   GQR4, r3
        li      r3, 0x0007
        oris    r3, r3, 0x0007
        mtspr   GQR5, r3
    }
}

static inline void OSSetGQR5(register u32 format) {
    asm { mtspr GQR5, format }
}

static inline s16 OSf32tos16(register f32 value) {
    u32 slot;
    register u32* at = &slot;
    asm { psq_st value, 0(at), 1, 5 }
    return *(s16*)at;
}

static inline f32 OSs16tof32(register const s16* at) {
    register f32 out;
    asm { psq_l out, 0(at), 1, 5 }
    return out;
}

static inline void OSs16tof32(register s16* in, volatile register f32* out) {
    *out = OSs16tof32(in);
}

struct DropPool {
      u8 _0[8];
      u8** freeTop;
      u8* head;
      u8* tail;
      s32 count;
};

static inline u8* dropPoolTake(DropPool* pool) {
    WeatherDrop* drop = (WeatherDrop*)(*pool->freeTop);

    if (drop == 0) {
        return 0;
    }
    drop->prev = pool->tail;
    drop->next = 0;
    if (pool->tail != 0) {
        *(u8**)pool->tail = (u8*)drop;
    }
    if (pool->head == 0) {
        pool->head = (u8*)drop;
    }
    pool->tail = (u8*)drop;
    pool->freeTop++;
    pool->count++;
    return (u8*)drop;
}

struct DropVec {
    f32 x;
    f32 y;
    f32 z;
};

extern "C" void fn_80124E58(void* snowNode, DropVec from, DropVec to);

static inline u8* dropPoolNext(DropPool* pool, u8* drop) {
    return drop == 0 ? pool->head : *(u8**)drop;
}

static inline void dropPoolRelease(DropPool* pool, u8* drop) {
    if (drop != 0) {
        if (((WeatherDrop*)drop)->next != 0) {
            *(u8**)(((WeatherDrop*)drop)->next + 0x4) = ((WeatherDrop*)drop)->prev;
        }
        if (((WeatherDrop*)drop)->prev != 0) {
            *(u8**)(((WeatherDrop*)drop)->prev + 0x0) = ((WeatherDrop*)drop)->next;
        }
        if (drop == pool->head) {
            pool->head = ((WeatherDrop*)drop)->next;
        }
        if (drop == pool->tail) {
            pool->tail = ((WeatherDrop*)drop)->prev;
        }
        pool->freeTop--;
        pool->count--;
        *pool->freeTop = drop;
    }
}

static inline u8 dropAdvance(MapWeatherNode* self, WeatherDrop* drop) {
    DropVec stepv;
    DropVec* step = &stepv;
    u8 alive;
    u8 peak = self->peakAlpha;

    OSSetGQR5(0x08070807);
    step->x = OSs16tof32((s16*)((u8*)drop->drift));
    step->y = OSs16tof32((s16*)((u8*)&drop->drift[1]));
    step->z = OSs16tof32((s16*)((u8*)&drop->drift[2]));
    step->x += self->wind[0];
    step->y += self->wind[1];
    step->z += self->wind[2];
    (drop->age)++;
    if (drop->age >= drop->life) {
        alive = 0;
    } else {
        s32 fade = drop->life / 5;

        if (drop->age < fade) {
            drop->alpha = (s32)fn_80059F64(0.0f, (f32)peak, (f32)fade,
                                  (f32)drop->age);
        } else {
            drop->alpha = (s32)fn_80059F64((f32)peak, 0.0f,
                                  (f32)(drop->life - fade),
                                  (f32)(drop->age - fade));
        }
        drop->position[0] += step->x;
        drop->position[1] += step->y;
        drop->position[2] += step->z;
        alive = 1;
    }
    return alive;
}

extern "C" void fn_8012497C(void* node) {
    s32 frames;
    s32 frame;
    Scenery* env;
    u8* self;
    f32 strength;
    DropVec from;
    DropVec to;

    self = (u8*)node;
    frames = 1;
    OSInitFastCast();
    if (((MapWeatherNode*)self)->warmedUp != 0) {
        frames = 0x3c;
    }
    ((MapWeatherNode*)self)->warmedUp = 0;

    strength = 100.0f - fn_80059F64(0.0f, 100.0f, 1.0f,
                             PSVECMag((f32*)(self + 0x38)) / ((MapWeatherNode*)self)->rate);
    if (strength <= 10.0f) {
        strength = 10.0f;
    }
    if (strength >= 100.0f) {
        strength = 100.0f;
    }
    ((MapWeatherNode*)self)->strength = (s32)strength;

    env = (Scenery*)fn_80040844();
    for (frame = 0; frame < frames; frame++) {
        u8* drop;

        switch (env->kind) {
        case 0: {
            s32 i;

            if ((u8)fn_800AA188() == 0) {
                return;
            }
            from.x = (-8.0f);
            from.y = (-8.0f);
            to.x = (f32)(env->width + 8);
            to.y = (f32)(env->height + 8);
            from.z = 20.0f * ((MapWeatherNode*)self)->rate;
            to.z = 40.0f * ((MapWeatherNode*)self)->rate;
            for (i = 0; i < ((MapWeatherNode*)self)->spawnCount; i++) {
                fn_80124E58(self, from, to);
            }
        }
        case 1: {
            s32 i;

            from.x = (-80.0f) * ((MapWeatherNode*)self)->rate;
            from.y = (-60.0f) * ((MapWeatherNode*)self)->rate;
            to.x = 80.0f * ((MapWeatherNode*)self)->rate;
            to.y = 30.0f * ((MapWeatherNode*)self)->rate;
            from.z = 10.0f * ((MapWeatherNode*)self)->rate;
            to.z = 40.0f * ((MapWeatherNode*)self)->rate;
            for (i = 0; i < ((MapWeatherNode*)self)->spawnCount; i++) {
                fn_80124E58(self, from, to);
            }
        }
        }

        drop = 0;
        while ((drop = dropPoolNext(((DropPool*)((MapWeatherNode*)self)->pool), drop)) != 0) {
            u8 alive = dropAdvance((MapWeatherNode*)((MapWeatherNode*)self), (WeatherDrop*)((WeatherDrop*)drop));
            if (!alive) {
                dropPoolRelease(((DropPool*)((MapWeatherNode*)self)->pool), drop);
            }
        }
    }
    fn_80067708(2, 3, fn_80125388, node);
}

#pragma opt_common_subs off
extern "C" void fn_80124E58(void* snowNode, DropVec from, DropVec to) {
    MapWeatherNode* self = (MapWeatherNode*)snowNode;
    u8* drop = dropPoolTake((DropPool*)self->pool);
    u32 life;
    s16 dx;
    s16 dy;
    s16 dz;
    f32 ex;
    f32 ez;
    f32 x;
    f32 z;
    f32 y;
    f32 ey;
    f32 spinX;
    f32 fall;
    f32 spinZ;

    if (drop == 0) {
        return;
    }
    life = self->strength * (fn_8000CD60() % 200 + 200) / 100;

    OSSetGQR5(0x00070007);
    ex = to.x - from.x;
    ey = to.y - from.y;
    ez = to.z - from.z;
    dx = OSf32tos16(ex);
    dy = OSf32tos16(ey);
    dz = OSf32tos16(ez);
    dx = fn_8000CD60() % (u32)(dx * 10);
    dy = fn_8000CD60() % (u32)(dy * 10);
    dz = fn_8000CD60() % (u32)(dz * 10);
    {
        f32 fx = OSs16tof32(&dx);
        f32 fy = OSs16tof32(&dy);
        f32 fz = OSs16tof32(&dz);

        x = 0.100000001f * fx + from.x;
        z = 0.100000001f * fz + from.z;
        y = 0.100000001f * fy + from.y;
    }

    dx = fn_8000CD60() % 100;
    dz = fn_8000CD60() % 100;
    OSs16tof32(&dx, &ex);
    OSs16tof32(&dz, &ez);
    spinX = 9.99999975e-05f * ex;
    fall = 0.0f;
    ((WeatherDrop*)drop)->position[0] = x;
    spinZ = 9.99999975e-05f * ez;
    ((WeatherDrop*)drop)->position[1] = z;
    ((WeatherDrop*)drop)->position[2] = y;
    OSSetGQR5(0x08070807);
    ((WeatherDrop*)drop)->drift[0] = OSf32tos16(spinX);
    ((WeatherDrop*)drop)->drift[1] = OSf32tos16(fall);
    ((WeatherDrop*)drop)->drift[2] = OSf32tos16(spinZ);
    ((WeatherDrop*)drop)->life = life;
    ((WeatherDrop*)drop)->age = 0;
}
#pragma opt_common_subs reset

#pragma dont_inline on
