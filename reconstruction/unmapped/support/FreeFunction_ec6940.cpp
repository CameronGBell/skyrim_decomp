// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec6940 Functionec6940
// Adapted bodies: none
#include "FreeFunction_ec6940.h"

#include <intrin.h>

// Acquires a temporary refcounted wrapper, extracts its pointer at 0x18, and releases the wrapper.
void* Functionec6940(void* a_obj)
{
    RefObjEc6940* ref = nullptr;
    AcquireEc6830(a_obj, &ref);
    // NOTE: original dereferences without null check.
    void* value = ref->value18;
    // Atomic refcount decrement on acquired wrapper.
    const long prev = _InterlockedExchangeAdd(&ref->refCount00, -1);
    if (prev == 1) {
        ReleaseEca520(ref, prev);
    }
    return value;
}
