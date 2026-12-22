// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1471300 Function1471300
// Adapted bodies: none.
#include "FreeFunction_1471300.h"

// Take the next cached block or request one when the slot is empty.
void* Function1471300(Pool1471300* pool)
{
    void* block = pool->blocks[pool->cursor];
    if (!block)
        return pool->requestBlock(0x28000);

    pool->blocks[pool->cursor] = nullptr;
    ++pool->cursor;
    if (pool->cursor >= 3)
        pool->cursor = 0;
    return block;
}
