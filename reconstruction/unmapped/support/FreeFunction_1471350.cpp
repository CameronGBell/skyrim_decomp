// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1471350 Function1471350
// Adapted bodies: none.
#include "FreeFunction_1471350.h"

// Record pool blocks in a circular buffer and forward other blocks for release.
void Function1471350(Pool_1471350* pool, void* block)
{
    if (block >= pool->storage && block < pool->storage + sizeof(pool->storage)) {
        pool->recent[pool->next] = block;
        if (++pool->next >= 3)
            pool->next = 0;
    } else if (pool->owner && pool->release) {
        pool->release(block);
    }
}
