// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11f2a40 Function11f2a40
// Adapted bodies: none.
#include "FreeFunction_11f2a40.h"

#include <intrin.h>
#include <new>

// Retain the replacement before releasing the old reference.
static inline void Assign11f2a40(Resource11f2a40*& slot, Resource11f2a40* next)
{
    if (next != slot) {
        auto* previous = slot;
        if (next) {
// Retain the shared resource atomically.
            _InterlockedIncrement(&next->references);
        }
        slot = next;
// Only the last owner may destroy the resource.
        if (previous && _InterlockedExchangeAdd(&previous->references, -1) == 1) {
            Destroy11f2a40(previous);
            ::operator delete(previous, sizeof(Resource11f2a40));
        }
    }
}

// Copy the entry and release the former resource on its last reference.
Entry11f2a40* Function11f2a40(Entry11f2a40* dest, const Entry11f2a40* source)
{
    dest->tag = source->tag;
    Assign11f2a40(dest->resource.pointer, source->resource.pointer);
    return dest;
}
