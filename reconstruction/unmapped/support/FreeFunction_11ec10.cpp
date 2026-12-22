// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11ec10 Function11ec10
// Adapted bodies: none.
#include "FreeFunction_11ec10.h"

// Grow capacity by half when it fits and meets the requested minimum.
std::size_t Function11ec10(const Storage11ec10* storage, std::size_t required)
{
    const std::size_t capacity = storage->limit - storage->first;
    const std::size_t half = capacity / 2;
    const std::size_t maximum = static_cast<std::size_t>(-1) / sizeof(Entry11ec10);
    if (capacity <= maximum - half)
    {
        const std::size_t grown = capacity + half;
        if (grown >= required)
            return grown;
    }
    return required;
}
