// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11ec10, Entry11ec10, Storage11ec10, data, first, last, limit: GUESS(low)
#pragma once

#include <cstddef>

struct Entry11ec10
{
    unsigned char data[248];
};

struct Storage11ec10
{
    Entry11ec10* first;
    Entry11ec10* last;
    Entry11ec10* limit;
};

std::size_t Function11ec10(const Storage11ec10* storage, std::size_t required);
