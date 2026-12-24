// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfd7e20, Entryfd7e20, Arrayfd7e20, Ownerfd7e20, object, name, flags, local, heap, count, reserved, array, data, dropNamefd7e20, releasefd7e20, resetfd7e20: GUESS(low)
#pragma once

#include <cstdint>

struct Entryfd7e20 {
    void* object;
    const char* name;
};

struct Arrayfd7e20 {
    int flags;
    union {
        Entryfd7e20 local[2];
        Entryfd7e20* heap;
    };
    unsigned count;

    Entryfd7e20* data() {
        return flags < 0 ? local : heap;
    }
};

struct Ownerfd7e20 {
    std::uint64_t reserved[11];
    Arrayfd7e20 array;
};

extern "C" void dropNamefd7e20(const char**);
extern "C" void releasefd7e20(void*);
extern "C" void resetfd7e20(Arrayfd7e20*);

void Functionfd7e20(Ownerfd7e20* owner);
