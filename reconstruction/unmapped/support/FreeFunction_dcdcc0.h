// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondcdcc0, Array_dcdcc0, data, count, capacity, Resize_dcdcc0: GUESS(low)
#pragma once

#include <cstddef>

struct Array_dcdcc0
{
    void** data;
    std::size_t count;
    std::size_t capacity;
};

extern "C" void Resize_dcdcc0(Array_dcdcc0*, Array_dcdcc0*, std::size_t);

void Functiondcdcc0(Array_dcdcc0* array, void* const* value);
