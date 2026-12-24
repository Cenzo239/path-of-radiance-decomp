#ifndef GAME_CLASS_SCROLL_NODE_SUB_H
#define GAME_CLASS_SCROLL_NODE_SUB_H

#include <dolphin/types.h>

struct ScrollNodeSubHead {
    u8 head[0x2c];
};

struct ScrollNodeSub : ScrollNodeSubHead {
    virtual u8 thumbTopTexture();
    virtual u8 thumbMiddleTexture();
    virtual u8 thumbBottomTexture();
    virtual u8 trackTopTexture();
    virtual u8 trackMiddleTexture();
    virtual u8 trackBottomTexture();
    virtual void destroy(s32);
};

struct ScrollNode : ScrollNodeSub {
};

#endif
