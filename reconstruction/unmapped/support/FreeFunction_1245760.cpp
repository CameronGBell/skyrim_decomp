// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1245760 Function1245760
// Adapted bodies: none.
#include "FreeFunction_1245760.h"

// Release the shared resource before continuing owner cleanup.
void Function1245760(Owner1245760* owner)
{
    owner->table1245760 = g_table1245760;
    auto* resource = owner->resource1245760;
// Only the last owner destroys the shared resource.
    if (resource && _InterlockedExchangeAdd(&resource->count1245760, -1) == 1) {
        DestroyName1245760(resource->name1245760);
        DestroyBody1245760(resource->body1245760);
        Free1245760(resource, sizeof(Resource1245760));
    }
    Cleanup1245760(owner);
}
