// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1e2d10 Function1e2d10
// Adapted bodies: none.
#include "FreeFunction_1e2d10.h"

// Allocate pointer storage on demand and leave empty buffers unallocated.
void Function1e2d10(Buffer1e2d10* buffer)
{
    if (buffer->count) {
        const auto bytes = buffer->count * sizeof(void*);
        if (state1e2d10 != 2)
            initialize1e2d10(pool1e2d10, &state1e2d10);
        buffer->data = allocate1e2d10(pool1e2d10, bytes, 0, false);
    } else {
        buffer->data = nullptr;
    }
}
