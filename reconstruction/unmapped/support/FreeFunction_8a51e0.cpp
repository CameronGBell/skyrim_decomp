// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8a51e0 Function8a51e0
// Adapted bodies: none.
#include "FreeFunction_8a51e0.h"

#include <intrin.h>

// Copy the base and trailing data while retaining the incoming shared object.
void Function8a51e0(const Record8a51e0* source, Record8a51e0* destination)
{
    CopyBase8a51e0(source, destination);
    auto* previous = destination->shared;
    auto* incoming = source->shared;
    if (previous != incoming) {
        if (incoming) {
// Retain before publishing the new pointer.
            _InterlockedIncrement(&incoming->references);
        }
        destination->shared = incoming;
        if (previous) {
// Release the displaced reference and test for last ownership.
            const long remaining = _InterlockedDecrement(&previous->references);
            if (remaining == 0) {
                previous->Delete8a51e0();
            }
        }
    }
    destination->block = source->block;
}
