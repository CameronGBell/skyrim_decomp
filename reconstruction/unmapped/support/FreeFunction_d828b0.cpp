// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd828b0 Functiond828b0
// Adapted bodies: none.
#include "FreeFunction_d828b0.h"

// Allocate storage and copy the source only when allocation succeeds.
void Functiond828b0(BufferD828b0* buffer, const void* source, unsigned size)
{
    auto* allocator = buffer->allocator;
    buffer->data = allocator->operations->AllocateD828b0(allocator, size, 0);
    if (buffer->data) {
        buffer->size = size;
        std::memcpy(buffer->data, source, size);
    }
}
