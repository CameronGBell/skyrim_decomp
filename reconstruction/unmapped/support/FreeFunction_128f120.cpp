// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x128f120 Function128f120
// Adapted bodies: none.
#include "FreeFunction_128f120.h"

// Return the converted length without the terminator, or the failure sentinel.
std::size_t Function128f120(void* output, std::size_t capacity, const char* source, std::size_t limit)
{
    std::size_t converted = 0;
    if (Convert128f120(&converted, output, capacity, &source, limit, nullptr))
        return static_cast<std::size_t>(-1);
    return converted - 1;
}
