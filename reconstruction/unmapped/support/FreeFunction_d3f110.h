// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond3f110, Entryd3f110, key, value, Tabled3f110, entries, count, Allocatord3f110, Operationsd3f110, unknown, release, ops, allocatord3f110, destroyd3f110: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entryd3f110 {
    std::uint64_t key;
    void* value;
};

struct Tabled3f110 {
    Entryd3f110* entries;
    std::size_t count;
};

struct Allocatord3f110;
struct Operationsd3f110 {
    void (*unknown[12])();
    void (*release)(Allocatord3f110*, Entryd3f110*);
};

struct Allocatord3f110 {
    Operationsd3f110* ops;
};

extern "C" Allocatord3f110* allocatord3f110;
extern "C" void destroyd3f110(void*);

void Functiond3f110(Tabled3f110* table);
