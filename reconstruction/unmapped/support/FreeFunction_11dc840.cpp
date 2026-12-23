// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11dc840 Function11dc840
// Adapted bodies: none.
#include "FreeFunction_11dc840.h"

// Copy the record and transfer the destination's reference when the shared object changes.
Record_11dc840* Function11dc840(Record_11dc840* dest, const Record_11dc840* source)
{
    copyPrefix_11dc840(dest, source);
    auto* next = source->shared;
    auto* old = dest->shared;
    if (next != old) {
        if (next) {
// Retain before publishing the new pointer.
            _InterlockedIncrement(&next->refs);
        }
        dest->shared = next;
// Only the final owner destroys the object.
        if (old && _InterlockedExchangeAdd(&old->refs, -1) == 1)
            delete old;
    }
    dest->first = source->first;
    dest->second = source->second;
    dest->third = source->third;
    return dest;
}
