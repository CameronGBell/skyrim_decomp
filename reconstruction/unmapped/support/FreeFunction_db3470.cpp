// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb3470 Functiondb3470
// Adapted bodies: none.
#include "FreeFunction_db3470.h"

// Release both buffer allocations and drop the shared reference before final cleanup.
void Functiondb3470(Ownerdb3470* owner)
{
    if (owner->buffer) {
        g_heapdb3470->methods->release(g_heapdb3470, *owner->buffer);
        g_heapdb3470->methods->release(g_heapdb3470, owner->buffer);
    }
    auto* shared = owner->shared;
    if (--shared->references == 0) {
        Destroydb3470(shared);
    }
    Finishdb3470(owner);
}
