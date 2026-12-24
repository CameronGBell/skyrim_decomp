// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcfcac0 Functioncfcac0
// Adapted bodies: none.
#include "FreeFunction_cfcac0.h"

// Initialize a growable buffer with the supplied or default text.
Buffercfcac0* Functioncfcac0(Buffercfcac0* buffer, const char* text, void* allocator)
{
    buffer->data = nullptr;
    buffer->length = 0;
    buffer->capacity = 0;
    buffer->growth = 512;
    buffer->flags = 0;
    buffer->allocator = allocator;
    const char* source = text ? text : g_defaultcfcac0;
    const auto length = std::strlen(source);
    Resizecfcac0(buffer, length);
    std::memcpy(buffer->data, source, length);
    return buffer;
}
