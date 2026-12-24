// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1ceb90 Function1ceb90
// Adapted bodies: none.
#include "FreeFunction_1ceb90.h"

// Initialize a buffer with its cursor at the start of the allocation.
extern "C" Buffer_1ceb90* Function1ceb90(Buffer_1ceb90* buffer, unsigned long long size)
{
    buffer->begin = nullptr;
    buffer->cursor = nullptr;
    buffer->flags = 1;
    buffer->reserved = 0;
    buffer->size = size;
    if (state_1ceb90 != 2) {
        Initialize_1ceb90(&manager_1ceb90, &state_1ceb90);
    }
    void* memory = Allocate_1ceb90(SelectHeap_1ceb90(&manager_1ceb90, 0), buffer->size, 8);
    buffer->begin = memory;
    buffer->cursor = memory;
    return buffer;
}
