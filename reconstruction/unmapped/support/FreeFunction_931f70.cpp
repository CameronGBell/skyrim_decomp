// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x931f70 Function931f70
// Adapted bodies: none.
#include "FreeFunction_931f70.h"

// Release an entry and queue the prior selection if it is unused.
void Function931f70(Pool931f70* pool, unsigned index)
{
    if (index >= pool->size)
        return;

    Entry931f70& entry = pool->entries[index];
    Release931f70(entry.payload);
    --entry.count;
    entry.flags = 0;

    if (pool->current < pool->size) {
        Entry931f70& prior = pool->entries[pool->current];
        if (!prior.count)
            Enqueue931f70(pool->pending, &prior);
    }
    pool->current = index;
}
