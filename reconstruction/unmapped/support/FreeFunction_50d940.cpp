// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x50d940 Function50d940
// Adapted bodies: none.
#include "FreeFunction_50d940.h"

// Replace the handle and queue the previous object when its last reference drops.
Handle50d940* Function50d940(Handle50d940* handle, Object50d940* value)
{
    auto* previous = handle->value;
    if (value != previous) {
        handle->value = value;
        if (previous) {
            auto* manager = g_manager50d940;
            long state = previous->state;
            bool released;
            do {
                const long expected = state;
                if (state == 0x30000001) {
// Claim the final reference before queueing.
                    state = _InterlockedCompareExchange(&previous->state, 0x40000000, 0x30000001);
                    released = false;
                    if (state == 0x30000001) {
                        auto* queue = &manager->queue;
                        Enqueue50d940(queue, previous, queue->count + 1);
                        break;
                    }
                } else {
// Retry if another owner changed the count.
                    state = _InterlockedCompareExchange(&previous->state, expected - 1, expected);
                    released = state == expected;
                }
            } while (!released);
        }
    }
    return handle;
}
