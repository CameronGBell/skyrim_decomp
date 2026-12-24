// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe651e0 Functione651e0
// Adapted bodies: none.

#include "FreeFunction_e651e0.h"

// Replace external storage when capacity changes across or above the inline limit.
void Functione651e0(Buffer_e651e0* buffer, unsigned capacity)
{
    if (capacity == buffer->capacity)
        return;

    if (buffer->capacity > 14)
        manager_e651e0->ops->release(manager_e651e0, buffer->data);
    if (capacity > 14)
        buffer->data = manager_e651e0->ops->requestStorage(manager_e651e0, buffer, capacity, 0);
    buffer->capacity = static_cast<unsigned char>(capacity);
}
