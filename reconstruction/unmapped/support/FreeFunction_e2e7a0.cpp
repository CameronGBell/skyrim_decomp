// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe2e7a0 Functione2e7a0
// Adapted bodies: none.
#include "FreeFunction_e2e7a0.h"

// Resolve an optional string length and copy nonempty input after resizing.
void Functione2e7a0(Buffer_e2e7a0* buffer, const char* source, std::size_t length)
{
    if (length == static_cast<std::size_t>(-1)) {
        do {
            ++length;
        } while (source[length]);
    }
    if (Resize_e2e7a0(buffer, length) && length)
        Copy_e2e7a0(buffer->data, source, length);
}
