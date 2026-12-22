// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec70f0 Functionec70f0
// Adapted bodies: none.
#include "FreeFunction_ec70f0.h"
#include <intrin.h>

// Clear the tail and release the shared reference before restoring base dispatch.
void Functionec70f0(Objectec70f0* object)
{
    object->table = g_derivedec70f0;
    ClearTailec70f0(object->tail);
    Sharedec70f0* shared = object->shared;
// Release one reference atomically across threads.
    if (shared && _InterlockedExchangeAdd(&shared->references, -1) == 1)
        Disposeec70f0(shared, 1);
    object->table = g_baseec70f0;
}
