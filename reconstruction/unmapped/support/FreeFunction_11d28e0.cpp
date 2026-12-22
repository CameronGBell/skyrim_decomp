// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11d28e0 Function11d28e0
// Adapted bodies: none.
#include "FreeFunction_11d28e0.h"

// Replace a shared record and release its resources when the last reference drops.
Record_11d28e0** Function11d28e0(Record_11d28e0** slot, Record_11d28e0* replacement)
{
    auto* previous = *slot;
    if (replacement != previous) {
        if (replacement) {
// Retain the incoming shared record.
            _InterlockedIncrement(&replacement->references);
        }
        *slot = replacement;
// Only the last owner performs cleanup.
        if (previous && _InterlockedExchangeAdd(&previous->references, -1) == 1) {
            ReleaseTail_11d28e0(previous->tail);
            ReleasePayload_11d28e0(previous->payload);
            FreeRecord_11d28e0(previous, sizeof(*previous));
        }
    }
    return slot;
}
