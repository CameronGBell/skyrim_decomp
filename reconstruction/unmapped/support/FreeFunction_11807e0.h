// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11807e0, Handle11807e0, Block11807e0, unknown11807e0, references11807e0, entry11807e0, owned11807e0, Pool11807e0, PoolMethods11807e0, reserved11807e0, release11807e0, methods11807e0, pool11807e0: GUESS(low)
#pragma once

#include <cstdint>

#include <intrin.h>

struct Block11807e0 {
    std::uint64_t unknown11807e0;
// volatile: Shared references require atomic updates.
    volatile long references11807e0;
};

struct Handle11807e0 {
    std::uintptr_t* entry11807e0;
    bool owned11807e0;
};

struct Pool11807e0;
struct PoolMethods11807e0 {
    void* reserved11807e0[12];
    void (*release11807e0)(Pool11807e0*, void*);
};

struct Pool11807e0 {
    PoolMethods11807e0* methods11807e0;
};

extern Pool11807e0* pool11807e0;

void Function11807e0(Handle11807e0* handle);
