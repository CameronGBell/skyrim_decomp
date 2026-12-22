// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce3660 Functionce3660
// Adapted bodies: none.
#include "FreeFunction_ce3660.h"

// Clear the last exclusive hold or release one nested lock count.
void Functionce3660(Lockce3660* const* handle)
{
    auto* original = *handle;
    auto thread = GetCurrentThreadId();
    auto* lock = *handle;
    if (thread == original->owner && lock->state == 0x80000001u) {
        lock->owner = 0;
        // Publish ownership loss before unlocking.
        _mm_mfence();
        // Atomically clear the exclusive state.
        _InterlockedExchange(&lock->state, 0);
    } else {
        // Atomically drop one lock count.
        _InterlockedDecrement(&lock->state);
    }
}
