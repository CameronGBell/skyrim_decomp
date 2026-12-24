// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8d5c50 Record_8d5c50::Function8d5c50
// Adapted bodies: none.
#include "FreeFunction_8d5c50.h"

// Copy the base and payload while retaining the new shared object before releasing the old one.
void Record_8d5c50::Function8d5c50(Record_8d5c50* destination) const
{
    CopyBase_8d5c50(this, destination);
    auto* previous = destination->shared;
    auto* next = this->shared;
    if (previous != next) {
        if (next) {
// Retain the incoming shared object atomically.
            _InterlockedIncrement(&next->references);
        }
        destination->shared = next;
        if (previous) {
// Only the final owner destroys the shared object.
            const long remaining = _InterlockedDecrement(&previous->references);
            if (remaining == 0) {
                previous->destroy();
            }
        }
    }
    destination->payload = this->payload;
}
