// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11f7e40 Function11f7e40
// Adapted bodies: none.
#include "FreeFunction_11f7e40.h"

// Retain and enqueue the supplied pointer if the ring has space.
bool Function11f7e40(Queue11f7e40* queue, Object11f7e40* const& source)
{
    const bool available = queue->count < 256;
    if (available) {
        auto& slot = queue->slots[queue->next];
        slot = source;
        auto* object = source;
        if (object) {
// Retain the shared object atomically.
            _InterlockedIncrement(&object->references);
        }
        slot = object;
        queue->next = (queue->next + 1) % 256;
        ++queue->count;
        return available;
    }
    return false;
}
