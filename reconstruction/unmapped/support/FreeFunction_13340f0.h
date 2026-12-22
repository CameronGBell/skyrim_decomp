// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13340f0, Text_13340f0, Pair_13340f0, unknown, length, buffer, first, second, Assign_13340f0: GUESS(low)
#pragma once

#include <cstddef>

struct Text_13340f0 {
    void* unknown;
    std::size_t length;
    char buffer[200];
};

struct Pair_13340f0 {
    Text_13340f0 first;
    Text_13340f0 second;
};

extern "C" void Assign_13340f0(Text_13340f0*, const char*, std::size_t);

Pair_13340f0* Function13340f0(Pair_13340f0* dest, const Pair_13340f0* source);
