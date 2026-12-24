// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1193f40 Function1193f40
// Adapted bodies: none.
#include "FreeFunction_1193f40.h"

// Collect pool statistics and sum the sizes of entries in the circular list.
void Function1193f40(Pool_1193f40* pool, Stats_1193f40* stats)
{
    stats->count = 0;
    stats->total = 0;
    stats->measured = Measure_1193f40(pool);
    stats->capacity = pool->capacity;
    unsigned long long total = 0;
    for (auto* node = pool->root.next; node != &pool->root; node = node->next) {
        ++stats->count;
        total += node->size;
        stats->total = total;
    }
}
