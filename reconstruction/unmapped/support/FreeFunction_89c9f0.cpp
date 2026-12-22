// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x89c9f0 Function89c9f0
// CI hash: 0x89c9f0 ?Function89c9f0@@YAPEAURecord89c9f0@@PEAU1@PEBU1@@Z
// Adapted bodies: none.
#include "FreeFunction_89c9f0.h"
#include <intrin.h>

// Copy the base and replace the shared reference, retaining the new object first.
Record89c9f0* Function89c9f0(Record89c9f0* dest, const Record89c9f0* source)
{
    CopyBase89c9f0(dest, source);
    auto* previous = dest->shared;
    auto* next = source->shared;
    if (previous != next) {
        if (next) {
// Retain the incoming reference atomically.
            _InterlockedIncrement(&next->references);
        }
        dest->shared = next;
        if (previous) {
// Only the last owner disposes of the object.
            const unsigned count = _InterlockedDecrement(&previous->references);
            if (count == 0)
                previous->Dispose();
        }
    }
    return dest;
}
