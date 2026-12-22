// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x735270 Function735270
// Adapted bodies: none.
#include "FreeFunction_735270.h"

// Retain the replacement before dropping the previous object's packed reference count.
Object735270** Function735270(Object735270** destination, Object735270* const* source)
{
    Object735270* next = *source;
    Object735270* previous = *destination;
    if (previous != next) {
        if (next) {
            // Retain the shared object atomically.
            _InterlockedIncrement(&next->reference.count);
        }
        *destination = next;
        if (previous) {
            auto& ref = previous->reference;
            // Release one shared reference atomically.
            if ((_InterlockedDecrement(&ref.count) & 0x3ff) == 0)
                ref.destroy();
        }
    }
    return destination;
}
