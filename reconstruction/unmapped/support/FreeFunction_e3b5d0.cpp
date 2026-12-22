// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe3b5d0 Functione3b5d0
// Adapted bodies: none.
#include "FreeFunction_e3b5d0.h"

// Allocate an exact-size buffer and copy the source elements into it.
Buffer_e3b5d0* Functione3b5d0(Buffer_e3b5d0* out, const Buffer_e3b5d0* source, Context_e3b5d0* context)
{
    auto* allocator = context->allocator;
    out->data = allocator->table->allocate_e3b5d0(allocator, source->size * sizeof(unsigned short), 0);
    const auto count = source->size;
    out->size = count;
    out->capacity = count;
    copy_e3b5d0(out->data, source->data, source->size * sizeof(unsigned short));
    return out;
}
