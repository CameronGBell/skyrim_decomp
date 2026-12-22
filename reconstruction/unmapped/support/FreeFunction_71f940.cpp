// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x71f940 Function71f940
// Adapted bodies: none
#include "FreeFunction_71f940.h"

#include <intrin.h>

// Assigns *a_src into a_dst->refF8, updating atomic refcounts and destroying the previous object at zero.
void Function71f940(Holder71f940* a_dst, Ref71f940* const* a_src)
{
    Ref71f940* const next = *a_src;
    Ref71f940* const prev = a_dst->refF8;
    if (next == prev) {
        return;
    }
    if (next != nullptr) {
        // Atomically increment the reference count of the new object.
        _InterlockedIncrement(&next->refCount08);
    }
    a_dst->refF8 = next;
    // Atomically decrement the previous object's reference count and destroy on 1->0.
    if (prev != nullptr && _InterlockedExchangeAdd(&prev->refCount08, -1) == 1) {
        prev->vtable00->destroy(prev, 1u);
    }
}
