// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x108bc90 Function108bc90
// Adapted bodies: none.
#include "FreeFunction_108bc90.h"

// Replace the retained object from the stream before continuing the load.
void* Function108bc90(Owner108bc90* owner, void* stream)
{
    Slot108bc90* slot;
    {
        unsigned key;
        slot = owner->table->lookup(owner, &key);
    }
    auto next = Read108bc90(stream);
    auto previous = slot->value;
    if (previous != next) {
        if (next) {
// Acquire the shared reference atomically.
            _InterlockedIncrement(&next->count);
        }
        slot->value = next;
// Release the previous reference atomically.
        if (previous && _InterlockedExchangeAdd(&previous->count, -1) == 1)
            previous->release();
    }
    return Finish108bc90(owner, stream);
}
