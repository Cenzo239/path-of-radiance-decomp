#ifndef GAME_CLASS_TILE_SPRITE_H
#define GAME_CLASS_TILE_SPRITE_H

#include <dolphin/types.h>

struct TileSprite {
    virtual void destroy();
    virtual void setupTev();
    virtual void setupTevTexAlpha();
    virtual void loadTexture();
    virtual void loadPixelScale();
    virtual void drawTile(s32, f32, f32, f32, const u8*);
    virtual void* sheetPath();
    virtual void* imageIndex();
    virtual s32 paletteName();
    virtual s32 fn_800E2E68();
    virtual s32 fn_800E2E60();
    virtual s32 tilesPerRow();
    virtual s32 tilesPerColumn();
};

struct IconSheetHolder : TileSprite {
    virtual s32 cellWidth();
    virtual s32 cellHeight();
};

#endif
