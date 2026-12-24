// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfe4cc0 Functionfe4cc0
// Adapted bodies: none.
#include "FreeFunction_fe4cc0.h"

// Clear the member and destroy the resource when its last packed reference drops.
void Functionfe4cc0(Ownerfe4cc0* owner)
{
    owner->table = g_tablefe4cc0;
    Clearfe4cc0(&owner->member);
    auto* resource = owner->resource;
    if (!resource)
        return;

    long current = resource->references;
    long previous;
    long next;
    do {
        previous = current;
        next = static_cast<long>(static_cast<unsigned long>(previous) - 0x1000);
// Preserve concurrent updates to the packed count.
        current = _InterlockedCompareExchange(&resource->references, next, previous);
    } while (current != previous);

    if ((next & 0xfffff000u) == 0)
        (*resource->destroy)(resource, 1);
}
