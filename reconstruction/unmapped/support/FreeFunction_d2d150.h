// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond2d150, Paird2d150, Bufferd2d150, Ownerd2d150, prefix, buffer, data, size, capacity, values, resized2d150: GUESS(low)
#pragma once

#include <cstddef>

struct Paird2d150 {
    std::size_t values[2];
};

struct Bufferd2d150 {
    Paird2d150* data;
    std::size_t size;
    std::size_t capacity;
};

struct Ownerd2d150 {
    char prefix[0x148];
    Bufferd2d150 buffer;
};

extern "C" void resized2d150(Bufferd2d150*, Bufferd2d150*, std::size_t);

void Functiond2d150(Ownerd2d150* owner, const Paird2d150* value);
