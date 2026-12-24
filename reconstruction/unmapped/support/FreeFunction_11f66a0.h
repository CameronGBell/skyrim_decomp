// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Lock_11f66a0, owner, depth, State_11f66a0, unknown, lock, count, Acquire_11f66a0, spins, GetCurrentThreadId, Guard_11f66a0, value, Function11f66a0, state: GUESS(low)
#pragma once

#include <cstdint>

#include <intrin.h>

struct Lock_11f66a0 {
    unsigned long owner;
    long depth;
};

struct State_11f66a0 {
    unsigned char unknown[0x30];
    Lock_11f66a0 lock;
    unsigned count;
};

extern "C" void Acquire_11f66a0(Lock_11f66a0* lock, unsigned spins);
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId();

struct Guard_11f66a0 {
    Lock_11f66a0* lock;

    inline explicit Guard_11f66a0(Lock_11f66a0* value) : lock(value)
    {
        Acquire_11f66a0(lock, 0);
    }

    inline ~Guard_11f66a0()
    {
        if (lock) {
// Order reads before checking lock ownership.
            _mm_lfence();
            if (lock->owner == GetCurrentThreadId()) {
                if (lock->depth == 1) {
                    lock->owner = 0;
// Publish the cleared owner before releasing the lock.
                    _mm_mfence();
// Release only the final acquisition.
                    _InterlockedCompareExchange(&lock->depth, 0, 1);
                } else {
// Drop one nested acquisition atomically.
                    _InterlockedDecrement(&lock->depth);
                }
            }
        }
    }
};

void Function11f66a0(State_11f66a0* state);
