// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe3bfe0 Functione3bfe0
// Adapted bodies: none.
#include "FreeFunction_e3bfe0.h"

// Reserve room for six more units before appending a single value.
void Functione3bfe0(Buffere3bfe0* buffer, unsigned value)
{
    if (buffer->size + 6 > buffer->capacity) {
        buffer->capacity += 6;
        auto bytes = buffer->capacity * sizeof(*buffer->data);
        if (!buffer->data)
            buffer->data = buffer->heap->operations->createBuffer(buffer->heap, bytes, nullptr);
        else
            buffer->data = globalHeape3bfe0->operations->resize(globalHeape3bfe0, buffer->data, bytes);
    }
    buffer->data[buffer->size] = static_cast<std::uint16_t>(value);
    ++buffer->size;
}
