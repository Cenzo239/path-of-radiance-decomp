#ifndef GAME_CMDHANDLER_H
#define GAME_CMDHANDLER_H

#include <dolphin/types.h>

struct CmdHandlerHead {
      u8 _head[4];
};
struct CmdHandler : CmdHandlerHead {
    virtual void position(s32* x, s32* y, s32* alpha);
    virtual void overlayStart(void* cursor);
    virtual void overlayStop(void* cursor);
    virtual u8 loadPathEntry(void* cursor);
    virtual u8 onCancel(void* cursor);
    virtual void updatePreview(void* cursor);
    virtual void noop20(void* cursor);
    virtual void update(void* cursor);
    virtual void animateCursor(void* cursor);
    virtual void draw(void* cursor);
    virtual void* selectCue();
    virtual void* itemSlot();
};

#endif
