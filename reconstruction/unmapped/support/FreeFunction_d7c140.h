// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond7c140, Tabled7c140, tabled7c140, Blockd7c140, Allocatord7c140, Recordd7c140, refsd7c140, unknownd7c140, slotsd7c140, released7c140, firstd7c140, secondd7c140, bufferd7c140, allocatord7c140, dropd7c140: GUESS(low)
#pragma once

#include <cstdint>

#include <intrin.h>

struct Blockd7c140 {
    std::uint64_t unknownd7c140;
// volatile: shared reference count updated by interlocked operations.
    volatile long refsd7c140;
};

struct Allocatord7c140 {
    struct Tabled7c140 {
        void (*slotsd7c140[12])();
        void (*released7c140)(Allocatord7c140*, void*);
    }* tabled7c140;
};

struct Recordd7c140 {
    std::uint64_t unknownd7c140[4];
    std::uintptr_t firstd7c140;
    std::uintptr_t secondd7c140;
    void* bufferd7c140;
};

extern "C" Allocatord7c140* allocatord7c140;

static inline void dropd7c140(std::uintptr_t tagged)
{
    auto* block = reinterpret_cast<Blockd7c140*>(tagged & ~std::uintptr_t(3));
// Only the last owner releases shared storage.
    if (_InterlockedExchangeAdd(&block->refsd7c140, -1) == 1)
        allocatord7c140->tabled7c140->released7c140(allocatord7c140, block);
}

void Functiond7c140(Recordd7c140* record);
