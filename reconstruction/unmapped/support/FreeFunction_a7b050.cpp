// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa7b050 Functiona7b050
// Adapted bodies: none.
#include "FreeFunction_a7b050.h"

// Copy owned storage and normalize its mode while preserving the length.
Buffer_a7b050* Functiona7b050(Buffer_a7b050* destination, const Buffer_a7b050* source)
{
    destination->data = source->mode && source->data
        ? Copy_a7b050(source->data, source->length)
        : source->data;
    const auto mode = source->mode;
    destination->mode = source->data
        ? (mode ? Owned_a7b050 : Borrowed_a7b050)
        : mode;
    destination->length = source->length;
    return destination;
}
