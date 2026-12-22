// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x159ba60 Function159ba60
// Adapted bodies: none.
#include "FreeFunction_159ba60.h"

// Check available space and return the converted length on success.
std::size_t Function159ba60(void* context, const void* input, std::size_t size,
    void* output, std::size_t capacity)
{
    if (capacity < size)
        return 0;

    unsigned written = static_cast<unsigned>(capacity);
    const int status = Convert159ba60(output, &written, input, static_cast<unsigned>(size), 1);
    return status ? 0 : written;
}
