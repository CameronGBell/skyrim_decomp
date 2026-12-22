// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x292d50 Function292d50
// Adapted bodies: none.
#include "FreeFunction_292d50.h"

#include <intrin.h>

// Acquire the lock and release one level if this thread owns it.
bool Function292d50(Object292d50* object)
{
    Lock292d50* acquired;
    Acquire292d50(&acquired, &object->lock);
    auto* held = acquired;
    if (held) {
// Order the ownership check after acquisition.
        _mm_lfence();
        if (held->owner == GetCurrentThreadId()) {
            if (held->depth == 1) {
                held->owner = 0;
// Publish the cleared owner before unlocking.
                _mm_mfence();
// Release only the final lock level.
                _InterlockedCompareExchange(&held->depth, 0, 1);
            } else {
// Drop one recursive acquisition atomically.
                _InterlockedDecrement(&held->depth);
            }
        }
    }
    return true;
}
