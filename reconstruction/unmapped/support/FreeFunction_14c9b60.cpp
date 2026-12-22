// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14c9b60 Function14c9b60
// Adapted bodies: none.
#include "FreeFunction_14c9b60.h"

// Clear the data pointer and drop the shared resource before finishing cleanup.
void Function14c9b60(Holder_14c9b60* holder)
{
    auto* resource = holder->resource;
    holder->data = nullptr;
// Only the last concurrent owner destroys the resource.
    if (resource && _InterlockedExchangeAdd(&resource->references, -1) == 1) {
        destroy_14c9b60(resource);
        ::operator delete(resource, sizeof(Resource_14c9b60));
    }
    finish_14c9b60(holder);
}
