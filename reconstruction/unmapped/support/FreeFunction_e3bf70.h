// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recorde3bf70, slots, id, flags, Allocatore3bf70, Methodse3bf70, unknown, acquireRecord, methods, Poole3bf70, nextId, allocator, Functione3bf70, pool, record: GUESS(low)
#pragma once

#include <cstdint>

struct Recorde3bf70 {
    std::uint64_t slots[8];
    unsigned id;
    unsigned short flags;
};

struct Allocatore3bf70;
struct Methodse3bf70 {
    void* unknown[10];
    Recorde3bf70* (*acquireRecord)(Allocatore3bf70*, unsigned, unsigned);
};

struct Allocatore3bf70 {
    Methodse3bf70* methods;
};

struct Poole3bf70 {
    char unknown[0x28];
    unsigned nextId;
    Allocatore3bf70* allocator;
};

Recorde3bf70* Functione3bf70(Poole3bf70* pool);
