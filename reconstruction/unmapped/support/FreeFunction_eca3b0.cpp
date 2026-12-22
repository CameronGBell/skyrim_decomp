// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeca3b0 Functioneca3b0
// Adapted bodies: none
#include "FreeFunction_eca3b0.h"

#include <intrin.h>

// Assigns a refcounted pointer slot with atomic increment on the new object and release on the old.
RefObjEca3b0** Functioneca3b0(RefObjEca3b0** a_slot, RefObjEca3b0* a_ptr)
{
    RefObjEca3b0* old = *a_slot;
    if (a_ptr != old) {
        if (a_ptr != nullptr) {
            // Atomic refcount increment on target.
            _InterlockedIncrement(&a_ptr->refCount00);
        }
        *a_slot = a_ptr;
        if (old != nullptr) {
            // Atomic refcount decrement on previous object.
            if (_InterlockedExchangeAdd(&old->refCount00, -1) == 1) {
                ReleaseEca520(old, 1u);
            }
        }
    }
    return a_slot;
}
