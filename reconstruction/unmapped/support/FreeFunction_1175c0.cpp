// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1175c0 Function1175c0
// Adapted bodies: none.
#include "FreeFunction_1175c0.h"

// Destroy the elements, validate large allocation padding and release the buffer.
void Function1175c0(Vector1175c0* vector)
{
    if (vector->first) {
        destroy1175c0(vector->first, vector->last);
        std::allocator<Element1175c0>().deallocate(vector->first, vector->limit - vector->first);
        vector->first = nullptr;
        vector->last = nullptr;
        vector->limit = nullptr;
    }
}
