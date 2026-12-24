// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x16e8a0 Function16e8a0
// Adapted bodies: none.
#include "FreeFunction_16e8a0.h"

// Under the write lock, drop a reference and remove the entry when none remain.
void Function16e8a0(Owner16e8a0* owner)
{
    Guard16e8a0 guard(&owner->lock);
    if (auto* entry = Find16e8a0(owner, 62)) {
        if (entry->count)
            --entry->count;
        if (!entry->count)
            Remove16e8a0(owner, 62);
    }
}
