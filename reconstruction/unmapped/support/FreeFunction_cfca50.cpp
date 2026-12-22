// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcfca50 Functioncfca50
// Adapted bodies: none.
#include "FreeFunction_cfca50.h"

// Initialize the buffer and copy the text using its unflagged length.
Buffercfca50* Functioncfca50(Buffercfca50* buffer, const Sourcecfca50* source, void* owner)
{
    buffer->storage = nullptr;
    buffer->size = 0;
    buffer->position = 0;
    buffer->capacity = 512;
    buffer->active = false;
    buffer->owner = owner;

    const auto* text = reinterpret_cast<const Textcfca50*>(source->tagged & ~std::uintptr_t{3});
    Assigncfca50(buffer, text->data, text->lengthFlags & 0x7fffffffffffffffULL);
    return buffer;
}
