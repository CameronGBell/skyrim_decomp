// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11eeb0 Function11eeb0
// Adapted bodies: none.
#include "FreeFunction_11eeb0.h"

// Grow capacity by half when the result fits and covers the request.
std::size_t Function11eeb0(const Buffer11eeb0* buffer, std::size_t required)
{
    const std::size_t capacity = buffer->limit - buffer->first;
    const std::size_t maximum = static_cast<std::size_t>(-1) / sizeof(Entry11eeb0);
    if (capacity > maximum - capacity / 2)
        return required;

    const auto grown = capacity + capacity / 2;
    if (grown < required)
        return required;
    return grown;
}
