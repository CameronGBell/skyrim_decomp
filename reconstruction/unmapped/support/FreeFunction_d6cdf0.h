// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Array_d6cdf0, entries, size, capacity, Owner_d6cdf0, unknown, array, Reserve_d6cdf0, storage, Functiond6cdf0, owner: GUESS(low)
#pragma once

#include <cstdint>

#include <cstddef>

struct Array_d6cdf0 {
    void** entries;
    std::size_t size;
    std::size_t capacity;
};

struct Owner_d6cdf0 {
    unsigned char unknown[0x70];
    Array_d6cdf0 array;
};

extern "C" void Reserve_d6cdf0(Array_d6cdf0* array, Array_d6cdf0* storage, std::size_t capacity);

void Functiond6cdf0(Owner_d6cdf0* owner);
