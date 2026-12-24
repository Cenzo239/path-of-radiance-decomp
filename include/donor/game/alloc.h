#ifndef GAME_ALLOC_H
#define GAME_ALLOC_H

#define gameAlloc(size) ::operator new(size)
#define gameFree(block) ::operator delete(block)
#define gameAllocArray(size) ::operator new[](size)
#define gameFreeArray(block) ::operator delete[](block)

#endif
