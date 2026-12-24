// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5f78c0, Context5f78c0, Lock5f78c0, Guard5f78c0, storage, reserved, state, lock, pending, process5f78c0, EnterCriticalSection, LeaveCriticalSection: GUESS(low)
#pragma once

#include <cstdint>

struct Lock5f78c0 {
    std::uint64_t storage[5];
};

extern "C" __declspec(dllimport) void EnterCriticalSection(Lock5f78c0*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(Lock5f78c0*);

struct Guard5f78c0 {
    Lock5f78c0* lock;

    explicit Guard5f78c0(Lock5f78c0* value) : lock(value) {
        EnterCriticalSection(lock);
    }

    ~Guard5f78c0() {
        if (lock)
            LeaveCriticalSection(lock);
    }
};

struct Context5f78c0 {
    void* reserved;
    void* state;
    Lock5f78c0 lock;
    unsigned pending;
};

bool process5f78c0(unsigned, Context5f78c0*, void*, void**);

bool Function5f78c0(Context5f78c0* context, unsigned id, void* data);
