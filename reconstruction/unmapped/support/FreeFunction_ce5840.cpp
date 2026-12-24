// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce5840 Functionce5840
// Adapted bodies: none.
#include "FreeFunction_ce5840.h"

static inline bool TryLockce5840(Poolce5840* pool)
{
// Acquire the pool without waiting.
    const bool acquired = _InterlockedCompareExchange(&pool->lock, 1, 0) == 0;
    if (acquired) {
// Order pool access after acquisition.
        _mm_mfence();
    }
    return acquired;
}

// Process a request with its overhead if capacity and the pool lock are available.
void Functionce5840(Poolce5840* pool, std::size_t size)
{
    const std::size_t required = size + 16;
    if (pool->capacity < required)
        return;
    if (!TryLockce5840(pool))
        return;
    pool->owner = GetCurrentThreadId();
    Processce5840(pool, required);
    pool->owner = 0;
    pool->lock = 0;
// Complete the release before returning.
    _mm_mfence();
}
