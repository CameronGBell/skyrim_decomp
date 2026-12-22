// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce5840, Poolce5840, unknown, lock, storage, owner, gap, capacity, GetCurrentThreadId, Processce5840, TryLockce5840: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstddef>

struct Poolce5840
{
    unsigned char unknown[8];
// volatile: Shared lock acquired by atomic compare and exchange.
    volatile long lock;
    unsigned char storage[0x264];
    unsigned long owner;
    unsigned char gap[0x14];
    std::size_t capacity;
};

extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId();
extern "C" void Processce5840(Poolce5840*, std::size_t);

void Functionce5840(Poolce5840* pool, std::size_t size);
