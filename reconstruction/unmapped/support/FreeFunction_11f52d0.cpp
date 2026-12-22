// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11f52d0 Function11f52d0::Function11f52d0
// Adapted bodies: none.
#include "FreeFunction_11f52d0.h"

// Transfer a reference only when the object changes.
static inline void replace_11f52d0(Object_11f52d0*& slot, Object_11f52d0* incoming)
{
    auto* previous = slot;
    if (incoming != previous) {
        if (incoming) {
// Retain the incoming object before replacement.
            _InterlockedIncrement(&incoming->refs);
        }
        slot = incoming;
// Destroy the previous object on its last release.
        if (previous && _InterlockedExchangeAdd(&previous->refs, -1) == 1)
            delete previous;
    }
}

// Initialize an entry from the source and retain its shared object.
Function11f52d0::Function11f52d0(const Function11f52d0& source)
{
    id = source.id;
    replace_11f52d0(object.ptr, source.object.ptr);
}
