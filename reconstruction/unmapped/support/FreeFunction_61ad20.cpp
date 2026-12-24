// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x61ad20 Function61ad20
// Adapted bodies: none.
#include "FreeFunction_61ad20.h"

// Use inline storage for small buffers and heap storage for larger ones.
Buffer61ad20* Function61ad20(Buffer61ad20* buffer, unsigned size)
{
    void* data;
    if (size > sizeof(buffer->local)) {
        if (state61ad20 != 2)
            initialize61ad20(manager61ad20, &state61ad20);
        data = allocate61ad20(getHeap61ad20(manager61ad20, 0), size, 8);
    } else {
        data = buffer->local;
    }
    buffer->data = data;
    return buffer;
}
