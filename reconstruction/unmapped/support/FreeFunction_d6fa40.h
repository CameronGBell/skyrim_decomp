// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond6fa40, ArenaD6fa40, AllocatorD6fa40, DefaultD6fa40, slots, reserve, allocator, storage, cursor, remaining: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct AllocatorD6fa40 {
    void (*slots[9])();
    void* (*reserve)(AllocatorD6fa40**, std::size_t, unsigned, unsigned);
};

struct ArenaD6fa40 {
    AllocatorD6fa40** allocator;
    unsigned char storage[512];
    unsigned char* cursor;
    std::size_t remaining;
};

extern "C" AllocatorD6fa40** DefaultD6fa40;

void* Functiond6fa40(std::size_t size, ArenaD6fa40* arena);
