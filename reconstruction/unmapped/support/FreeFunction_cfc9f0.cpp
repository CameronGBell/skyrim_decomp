// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcfc9f0 Functioncfc9f0
// Adapted bodies: none.
#include "FreeFunction_cfc9f0.h"

// Initialize a buffer with the supplied allocator and copy the source text and flags.
Buffercfc9f0* Functioncfc9f0(Buffercfc9f0* output, const Buffercfc9f0* source, void* allocator)
{
    output->data = nullptr;
    output->length = 0;
    output->capacity = source->reserved;
    output->reserved = 512;
    output->flags = 0;
    output->allocator = allocator;
    Assigncfc9f0(output, source->data ? source->data : g_emptycfc9f0, source->length);
    output->flags = source->flags;
    return output;
}
