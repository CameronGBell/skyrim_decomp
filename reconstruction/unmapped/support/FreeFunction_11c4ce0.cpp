// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11c4ce0 Function11c4ce0
// Adapted bodies: none.
#include "FreeFunction_11c4ce0.h"

#include <intrin.h>

// Destroy a resource only when its last owner releases it.
static inline void release11c4ce0(Resource11c4ce0* resource)
{
// Atomically drop one shared reference.
    if (resource && _InterlockedExchangeAdd(&resource->references, -1) == 1) {
        delete resource;
    }
}

// Release both resources in reverse order, destroying each on its last reference.
void Function11c4ce0(Owner11c4ce0* owner)
{
    release11c4ce0(owner->second);
    release11c4ce0(owner->first);
}
