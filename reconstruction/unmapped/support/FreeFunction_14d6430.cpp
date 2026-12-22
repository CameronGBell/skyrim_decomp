// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14d6430 Function14d6430
// Adapted bodies: none.
#include "FreeFunction_14d6430.h"

#include <intrin.h>

// Releases one recursion level of the lock held by a_holder if owned by the current thread.
void Function14d6430(Holder14d6430* a_holder)
{
    Lock14d6430* lock = a_holder->lock00;
    if (lock == nullptr) {
        return;
    }
    // Load fence orders thread-id read after lock pointer check.
    _mm_lfence();
    if (lock->owner14 == GetCurrentThreadId14d6430()) {
        if (lock->count18 == 1) {
            lock->owner14 = 0u;
            // Full memory fence publishes owner clear before releasing lock count.
            _mm_mfence();
            // Atomic compare-exchange transitions lock count from 1 to 0.
            _InterlockedCompareExchange(&lock->count18, 0, 1);
        } else {
            // Atomic decrement releases one nested lock acquisition count.
            _InterlockedDecrement(&lock->count18);
        }
    }
}
