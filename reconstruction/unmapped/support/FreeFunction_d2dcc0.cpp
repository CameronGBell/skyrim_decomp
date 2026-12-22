// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd2dcc0 Functiond2dcc0
// Adapted bodies: none.
#include "FreeFunction_d2dcc0.h"

// Shrink below half capacity or allow extra space when growing to capacity.
void Functiond2dcc0(Buffer_d2dcc0* buffer, void* allocator, std::size_t size)
{
    if (size < buffer->size) {
        if (size < buffer->capacity / 2)
            Reserve_d2dcc0(buffer, allocator, size);
    } else if (size >= buffer->capacity) {
        Reserve_d2dcc0(buffer, allocator, size + size / 4);
    }
    buffer->size = size;
}
