// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x121e500 Function121e500
// Adapted bodies: none.
#include "FreeFunction_121e500.h"

// Release the held resource and clear the count if storage exists.
void Function121e500(Owner121e500* owner)
{
    Resource121e500* resource = owner->resource;
    if (resource) {
        owner->resource = nullptr;
        // Only the final owner destroys the resource.
        if (_InterlockedExchangeAdd(&resource->references, -1) == 1)
            resource->destroy(1);
    }
    if (owner->storage)
        owner->count = 0;
}
