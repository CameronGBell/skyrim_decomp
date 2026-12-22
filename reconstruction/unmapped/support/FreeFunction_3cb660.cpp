// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3cb660 Function3cb660
// CI hash: 0x3cb660 ?Function3cb660@@YAXPEAUOwner_3cb660@@@Z
// Adapted bodies: none.
#include "FreeFunction_3cb660.h"

// Drop the shared resource and restore the base dispatch table.
void Function3cb660(Owner_3cb660* owner)
{
    Resource_3cb660* resource = owner->resource;
// Atomically claim final reference cleanup.
    if (resource && _InterlockedExchangeAdd(&resource->refs, -1) == 1) {
        Destroy_3cb660(resource);
        ::operator delete(resource, sizeof(Resource_3cb660));
    }
    owner->table = g_baseTable_3cb660;
}
