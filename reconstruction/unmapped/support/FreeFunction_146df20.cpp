// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x146df20 Function146df20
// Adapted bodies: none.
#include "FreeFunction_146df20.h"

// Release the embedded payload and restore both base tables while dropping the instance count.
__int64 Function146df20(Object146df20* object)
{
    object->primary = g_primary146df20;
    object->secondary = g_secondary146df20;
    ReleasePayload146df20(object->payload);
    object->secondary = g_baseSecondary146df20;
// Atomically capture the previous shared instance count.
    __int64 previous = _InterlockedExchangeAdd64(&g_count146df20, -1);
    object->primary = g_basePrimary146df20;
    return previous;
}
