// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x128eb40 Function128eb40
// Adapted bodies: none.
#include "FreeFunction_128eb40.h"

// Return the measured size less one, or the unsigned error sentinel on failure.
Size128eb40 Function128eb40(void* output, Size128eb40 capacity, void* input, Size128eb40 length)
{
    Size128eb40 size = 0;
    if (Measure128eb40(&size, output, capacity, &input, length, nullptr))
        return static_cast<Size128eb40>(-1);
    return size - 1;
}
