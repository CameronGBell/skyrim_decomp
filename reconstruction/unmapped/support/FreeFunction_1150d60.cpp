// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1150d60 Function1150d60
// Adapted bodies: none.
#include "FreeFunction_1150d60.h"

// Clear both buffers in reverse order and release only owned storage.
void Function1150d60(Pair_1150d60* pair)
{
    for (unsigned long long i = 2; i != 0;) {
        auto& buffer = pair->buffers[--i];
        const int capacity = buffer.capacity;
        buffer.size = 0;
        if (capacity >= 0) {
            const unsigned slots = capacity & 0x3fffffff;
            g_allocator_1150d60.methods->release(&g_allocator_1150d60, buffer.data, slots * sizeof(void*));
        }
        buffer.data = nullptr;
        buffer.capacity = -2147483647 - 1;
    }
}
