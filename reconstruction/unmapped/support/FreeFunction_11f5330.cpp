// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11f5330 Function11f5330
// Adapted bodies: none.
#include "FreeFunction_11f5330.h"

// Copy the tag and transfer a shared reference, releasing the old object if unowned.
Entry11f5330* Function11f5330(Entry11f5330* destination, const Entry11f5330* source)
{
    destination->tag = source->tag;
    auto* next = source->object;
    auto* previous = destination->object;
    if (next != previous) {
        if (next) {
// Acquire shared ownership atomically.
            _InterlockedIncrement(&next->references);
        }
        destination->object = next;
// Release ownership and detect the final reference atomically.
        if (previous && _InterlockedExchangeAdd(&previous->references, -1) == 1) {
            delete previous;
        }
    }
    return destination;
}
