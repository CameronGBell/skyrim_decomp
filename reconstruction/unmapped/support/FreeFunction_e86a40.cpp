// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe86a40 Functione86a40
// Adapted bodies: none.
#include "FreeFunction_e86a40.h"

// Select an owner and initialize an empty buffer before copying the source.
BufferE86a40* Functione86a40(BufferE86a40* dest, void* owner, const BufferE86a40* source)
{
    dest->owner = owner ? owner : g_providerE86a40->slots->lookup(g_providerE86a40, dest);
    dest->data = nullptr;
    dest->size = 0;
    dest->metadata = source->metadata;
    CopyE86a40(dest, source);
    return dest;
}
