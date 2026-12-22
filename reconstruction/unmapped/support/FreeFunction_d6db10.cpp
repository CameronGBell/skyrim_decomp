// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd6db10 Functiond6db10
// Adapted bodies: none.
#include "FreeFunction_d6db10.h"

// Resize the destination buffer and copy the source pointers in order.
void Functiond6db10(ObjectD6db10* destination, const ObjectD6db10* source)
{
    ResizeD6db10(&destination->buffer, source->buffer.count);
    const auto count = destination->buffer.count;
    for (std::size_t i = 0; i < count; ++i) {
        destination->buffer.data[i] = source->buffer.data[i];
    }
}
