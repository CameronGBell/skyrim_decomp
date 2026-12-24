// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9bc370, Lock9bc370, State9bc370, Guard9bc370, update9bc370, owner, depth, prefix, lock, unknown, pending, held, acquire9bc370: GUESS(low)
#pragma once

#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct Lock9bc370 {
    unsigned long owner;
// Shared recursion depth changes atomically.
    long depth;
};

struct State9bc370 {
    unsigned char prefix[80];
    Lock9bc370 lock;
    unsigned char unknown;
    bool pending;
};

struct Guard9bc370;
extern "C" void acquire9bc370(Guard9bc370* guard, Lock9bc370* lock);

struct Guard9bc370 {
    Lock9bc370* held;

    explicit Guard9bc370(Lock9bc370* lock)
    {
        acquire9bc370(this, lock);
    }

    ~Guard9bc370()
    {
        auto* lock = held;
        if (lock) {
// Observe ownership after protected reads.
            _mm_lfence();
            if (lock->owner == GetCurrentThreadId()) {
                if (lock->depth == 1) {
                    lock->owner = 0;
// Publish cleared ownership before unlocking.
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

void update9bc370(State9bc370* state);

void Function9bc370(State9bc370* state);
