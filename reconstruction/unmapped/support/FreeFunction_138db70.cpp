// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x138db70 Function138db70
// Adapted bodies: none.
#include "FreeFunction_138db70.h"

// Clear the destination before copying the source storage.
static inline void InitStorage138db70(Storage138db70* out, const Storage138db70* source)
{
    out->data = nullptr;
    out->size = 0;
    out->capacity = 0;
    out->context = nullptr;
    CopyStorage138db70(out, source);
}

// Copy the three coordinates and owner, then populate freshly cleared storage.
Entry138db70* Function138db70(Entry138db70* dest, const Entry138db70* source)
{
    dest->x = source->x;
    dest->y = source->y;
    dest->z = source->z;
    dest->owner = source->owner;
    InitStorage138db70(&dest->storage, &source->storage);
    return dest;
}
