// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function19c920, Entry_19c920, Buffer_19c920, Owner_19c920, opaque, flags, heap, local, count, prefix, entries, data_19c920, destroy_19c920, release_19c920: GUESS(low)
#pragma once

#include <cstdint>

struct Entry_19c920 {
    std::uint64_t opaque[2];
};

struct Buffer_19c920 {
    int flags;
    union {
        Entry_19c920* heap;
        Entry_19c920 local[42];
    };
    unsigned count;

    Entry_19c920* data_19c920()
    {
        return flags < 0 ? local : heap;
    }
};

struct Owner_19c920 {
    std::uint64_t prefix[11];
    Buffer_19c920 entries;
};

void destroy_19c920(Entry_19c920*);
void release_19c920(Buffer_19c920*);

void Function19c920(Owner_19c920* owner);
