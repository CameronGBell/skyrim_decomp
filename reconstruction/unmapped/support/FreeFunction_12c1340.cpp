// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12c1340 Function12c1340
// Adapted bodies: none.
#include "FreeFunction_12c1340.h"

// Process each entry using the current count and return the collection result.
unsigned Function12c1340(Collection12c1340* collection)
{
    for (unsigned i = 0; i < collection->count12c1340; ++i) {
        ProcessEntry12c1340(collection->entries12c1340[i]);
    }
    return collection->result12c1340;
}
