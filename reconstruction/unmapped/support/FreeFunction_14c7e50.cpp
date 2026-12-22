// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14c7e50 Function14c7e50
// Adapted bodies: none.
#include "FreeFunction_14c7e50.h"

// Replace a shared entry while retaining the new reference before releasing the old one.
Entry_14c7e50** Function14c7e50(Entry_14c7e50** destination, Entry_14c7e50* const* source)
{
    auto* next = *source;
    auto* previous = *destination;
    if (next != previous) {
        if (next) {
// Retain the incoming shared entry.
            _InterlockedIncrement(&next->references);
        }
        *destination = next;
// Only the last owner destroys the entry.
        if (previous && _InterlockedExchangeAdd(&previous->references, -1) == 1) {
            Destroy_14c7e50(previous);
            ::operator delete(previous, sizeof(*previous));
        }
    }
    return destination;
}
