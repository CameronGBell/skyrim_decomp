// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcfcb80 Functioncfcb80
// Adapted bodies: none.
#include "FreeFunction_cfcb80.h"

// Initialize the buffer and copy the supplied text or its fallback.
Buffercfcb80* Functioncfcb80(Buffercfcb80* buffer, const char* text, void* context)
{
    buffer->data = nullptr;
    buffer->size = 0;
    buffer->capacity = 0;
    buffer->blockSize = 512;
    buffer->owned = false;
    buffer->context = context;

    const char* source = text ? text : g_defaultcfcb80;
    Resizecfcb80(buffer, Lengthcfcb80(source, std::size_t(-1)));
    Copycfcb80(buffer->data, source, std::size_t(-1));
    return buffer;
}
