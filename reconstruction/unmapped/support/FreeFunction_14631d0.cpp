// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14631d0 Function14631d0
// Adapted bodies: none.
#include "FreeFunction_14631d0.h"

// Tear down the payload and dispatch tables, then optionally free the object.
Object_14631d0* Function14631d0(Object_14631d0* object, unsigned flags)
{
    DestroyPayload_14631d0(object->payload);
    object->secondary = g_secondary_14631d0;
// Release the shared instance count atomically.
    _InterlockedExchangeAdd64(&g_count_14631d0, -1);
    object->primary = g_primary_14631d0;
    if (flags & 1) {
        FreeObject_14631d0(object, sizeof(*object));
    }
    return object;
}
