// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond2dcc0, Buffer_d2dcc0, data, size, capacity, Reserve_d2dcc0: GUESS(low)
#pragma once

#include <cstddef>

struct Buffer_d2dcc0 {
    void* data;
    std::size_t size;
    std::size_t capacity;
};

void Reserve_d2dcc0(Buffer_d2dcc0* buffer, void* allocator, std::size_t capacity);

void Functiond2dcc0(Buffer_d2dcc0* buffer, void* allocator, std::size_t size);
