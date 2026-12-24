// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function435720, Queue_435720, prefix, pending, lock, Guard_435720, word, acquired, tryLock_435720, consume_435720: GUESS(low)
#pragma once

#include <intrin.h>

struct Queue_435720 {
    unsigned char prefix[16];
    void* pending;
    long lock;
};

struct Guard_435720 {
    long* word;
    bool acquired;

    inline explicit Guard_435720(long* lock) : word(lock)
    {
        acquired = tryLock_435720(lock);
    }

    static inline bool tryLock_435720(long* lock)
    {
// Claim the lock without waiting.
        bool success = _InterlockedCompareExchange(lock, 1, 0) == 0;
        if (success) {
// Order access after acquisition.
            _mm_mfence();
        }
        return success;
    }

    inline ~Guard_435720()
    {
        if (acquired) {
            *word = 0;
// Order subsequent accesses after release.
            _mm_mfence();
        }
    }
};

void consume_435720(void*);

void Function435720(Queue_435720* queue);
