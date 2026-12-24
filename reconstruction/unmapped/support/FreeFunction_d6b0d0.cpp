// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd6b0d0 Functiond6b0d0
// Adapted bodies: none.
#include "FreeFunction_d6b0d0.h"

// Reset dispatch tables and release both resources before final cleanup.
void Functiond6b0d0(Objectd6b0d0* object)
{
    object->table = g_primaryd6b0d0;
    object->secondary = g_secondaryd6b0d0;
    Cleard6b0d0(object, 0);

    auto* resource = reinterpret_cast<Resourced6b0d0*>(object->tagged & ~std::uintptr_t{3});
// Release only the last shared reference.
    if (_InterlockedExchangeAdd(&resource->count, -1) == 1) {
        g_managerd6b0d0->methods->release(g_managerd6b0d0, resource);
    }
    g_managerd6b0d0->methods->release(g_managerd6b0d0, object->resource);
    Finishd6b0d0(object);
}
