// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9bd1a0 Function9bd1a0
// Adapted bodies: none.
#include "FreeFunction_9bd1a0.h"

// Read the flag under the recursive lock and release one ownership level.
unsigned char Function9bd1a0(State9bd1a0* state)
{
    Lock9bd1a0* acquired;
    Acquire9bd1a0(&acquired, &state->lock);
    unsigned char flag = state->flag;
    auto* lock = acquired;
    if (lock) {
// Order the flag read before checking ownership.
        _mm_lfence();
        if (lock->owner == g_currentThread9bd1a0()) {
            if (lock->depth == 1) {
                lock->owner = 0;
// Publish cleared ownership before unlocking.
                _mm_mfence();
// Release only the final ownership level.
                _InterlockedCompareExchange(&lock->depth, 0, 1);
            } else {
// Drop one recursive acquisition atomically.
                _InterlockedDecrement(&lock->depth);
            }
        }
    }
    return flag;
}
