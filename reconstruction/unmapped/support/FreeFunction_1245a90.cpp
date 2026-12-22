// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1245a90 Function1245a90
// Adapted bodies: none.
#include "FreeFunction_1245a90.h"
#include <intrin.h>

// Detach the resource and release its storage on the last reference.
void Function1245a90(Owner1245a90* owner)
{
    owner->state1245a90 = 2;
    if (auto* resource = owner->resource1245a90.detach1245a90()) {
// Atomically drop the owner's reference.
        if (_InterlockedExchangeAdd(&resource->refs1245a90, -1) == 1) {
            ReleaseTail1245a90(resource->tail1245a90);
            ReleaseBody1245a90(resource->body1245a90);
            Free1245a90(resource, sizeof(Resource1245a90));
        }
    }
}
