// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfe4c50 Functionfe4c50
// Adapted bodies: none.
#include <intrin.h>
#include "FreeFunction_fe4c50.h"

// Release the handle and dispose of the owner when its upper count reaches zero.
void Functionfe4c50(Object_fe4c50* object)
{
    object->dispatch = g_dispatch_fe4c50;
    ReleaseHandle_fe4c50(&object->handle);
    auto owner = object->owner;
    if (!owner)
        return;

    long current = owner->references;
    long expected;
    unsigned next;
    do
    {
        expected = current;
        next = expected - 0x1000u;
// Preserve concurrent changes to the packed count.
        current = _InterlockedCompareExchange(&owner->references, next, expected);
    } while (current != expected);

    if (!(next & 0xfffff000u))
        owner->Dispose_fe4c50(1);
}
