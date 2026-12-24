// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2015f0, Batch_2015f0, Storage_2015f0, storage, clear, kind, entries, capacity, count, g_receiver_2015f0, submit_2015f0, release_2015f0: GUESS(low)
#pragma once

#include <cstdint>

struct Storage_2015f0 {
    unsigned* entries;
    std::uint64_t capacity;
    unsigned count;

    void clear();
};

struct Batch_2015f0 {
    unsigned char kind;
    Storage_2015f0 storage;
};

extern "C" {
    extern void* g_receiver_2015f0;
    void submit_2015f0(void* receiver, unsigned entry, unsigned char kind);
    void release_2015f0(Storage_2015f0* storage);
}

void Function2015f0(Batch_2015f0* batch);

inline void Storage_2015f0::clear()
{
    if (entries) {
        release_2015f0(this);
        count = 0;
    }
}
