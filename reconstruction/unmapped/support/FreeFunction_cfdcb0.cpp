// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xcfdcb0 Functioncfdcb0
// Adapted bodies: none.
#include "FreeFunction_cfdcb0.h"

// Append the encoded value after expanding the buffer to fit it.
void Functioncfdcb0(Buffer_cfdcb0* buffer, unsigned value)
{
    const auto previous = buffer->size;
    std::size_t count = 0;
    unsigned char encoded[8];
    encode_cfdcb0(encoded, &count, value);
    resize_cfdcb0(buffer, previous + count);
    std::memcpy(buffer->data + previous, encoded, count);
}
