// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function545120, Prefix545120, Suffix545120, Entry545120, prefix, suffix, storage, Buffer545120, capacity, local, heap: GUESS(low)
#pragma once

#include <cstdint>

struct Prefix545120 {
    std::uint64_t storage[2];
    Prefix545120();
    ~Prefix545120();
};

struct Suffix545120 {
    std::uint64_t storage;
    Suffix545120();
};

struct Entry545120 {
    Prefix545120 prefix;
    Suffix545120 suffix;
};

struct Buffer545120 {
    int capacity;
    union {
        alignas(Entry545120) unsigned char local[sizeof(Entry545120)];
        Entry545120* heap;
    };
};

void Function545120(Buffer545120* buffer, unsigned first, unsigned count);
