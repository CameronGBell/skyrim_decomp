// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond6db10, BufferD6db10, ObjectD6db10, ResizeD6db10, data, count, unknown, buffer: GUESS(low)
#pragma once

#include <cstddef>

struct BufferD6db10 {
    void** data;
    std::size_t count;
};

struct ObjectD6db10 {
    unsigned char unknown[0x70];
    BufferD6db10 buffer;
};

extern "C" void ResizeD6db10(BufferD6db10* buffer, std::size_t count);

void Functiond6db10(ObjectD6db10* destination, const ObjectD6db10* source);
