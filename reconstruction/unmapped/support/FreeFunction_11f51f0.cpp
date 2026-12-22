// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11f51f0 Function11f51f0
// Adapted bodies: none.
#include "FreeFunction_11f51f0.h"

#include <intrin.h>

// Clears ptr08, sets id00 to -1, releases any observed Ref11f51f0, and returns a_obj.
Obj11f51f0* Function11f51f0(Obj11f51f0* a_obj)
{
    // Relaxed atomic store clears ptr08 before the subsequent reload.
    a_obj->ptr08.store(nullptr, std::memory_order_relaxed);
    a_obj->id00 = -1;
    // Relaxed atomic load preserves the null check after clearing ptr08.
    Ref11f51f0* ref = a_obj->ptr08.load(std::memory_order_relaxed);
    if (ref != nullptr) {
        // Relaxed atomic store ensures ptr08 is cleared before releasing ref.
        a_obj->ptr08.store(nullptr, std::memory_order_relaxed);
        // Atomic decrement returns the previous reference count.
        if (_InterlockedExchangeAdd(&ref->refCount28, -1) == 1) {
            ref->Release(1u);
        }
    }
    return a_obj;
}
