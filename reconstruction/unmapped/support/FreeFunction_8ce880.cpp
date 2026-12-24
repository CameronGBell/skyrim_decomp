// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8ce880 Function8ce880
// Adapted bodies: none.
#include "FreeFunction_8ce880.h"

// Release the resource before dropping the owner reference.
void Function8ce880(Pair_8ce880* pair)
{
    auto* resource = pair->resource;
// Only the last reference releases storage.
    if (resource && _InterlockedDecrement(&resource->references) == 0) {
        Destroy_8ce880(resource);
        ::operator delete(resource, sizeof(Resource_8ce880));
    }

    auto* owner = pair->owner;
// Only the last reference destroys the owner.
    if (owner && _InterlockedDecrement(&owner->references) == 0)
        delete owner;
}
