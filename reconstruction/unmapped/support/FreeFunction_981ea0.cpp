// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x981ea0 Function981ea0
// Adapted bodies: none.
#include "FreeFunction_981ea0.h"

#include <intrin.h>

// Destroy a resource only when its last owner releases it.
static inline void release981ea0(Resource981ea0* resource)
{
// Atomically drop one shared reference.
    if (resource && _InterlockedExchangeAdd(&resource->references, -1) == 1) {
        delete resource;
    }
}

// Release both resources in reverse order, destroying each on its last reference.
void Function981ea0(Owner981ea0* owner)
{
    release981ea0(owner->second);
    release981ea0(owner->first);
}
