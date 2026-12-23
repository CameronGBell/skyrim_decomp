// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x541300 Function541300
// Adapted bodies: none.
#include <intrin.h>
#include "FreeFunction_541300.h"

// Replace a shared record and release its resources when the last owner leaves.
Handle_541300* Function541300(Handle_541300* destination, const Handle_541300* source)
{
    auto* next = source->record;
    auto* old = destination->record;
    if (next != old) {
        if (next) {
// Acquire shared ownership before publishing the pointer.
            _InterlockedIncrement(&next->references);
        }
        destination->record = next;
// Only the final owner releases the shared storage.
        if (old && _InterlockedExchangeAdd(&old->references, -1) == 1) {
            ReleaseTail_541300(old->tail);
            ReleaseMiddle_541300(old->middle);
            ReleaseHead_541300(old->head);
            FreeRecord_541300(old, sizeof(Record_541300));
        }
    }
    return destination;
}
