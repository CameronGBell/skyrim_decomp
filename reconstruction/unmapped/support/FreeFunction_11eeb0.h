// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11eeb0, Buffer11eeb0, Entry11eeb0, storage, first, last, limit: GUESS(low)
#pragma once

#include <cstddef>

struct Entry11eeb0
{
    unsigned char storage[368];
};

struct Buffer11eeb0
{
    Entry11eeb0* first;
    Entry11eeb0* last;
    Entry11eeb0* limit;
};

std::size_t Function11eeb0(const Buffer11eeb0* buffer, std::size_t required);
