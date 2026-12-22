// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce3660, Lockce3660, owner, state, GetCurrentThreadId: GUESS(low)
#pragma once

#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct Lockce3660 {
    unsigned long owner;
    // volatile: Interlocked exchange and decrement share this lock state.
    volatile long state;
};

void Functionce3660(Lockce3660* const* handle);
