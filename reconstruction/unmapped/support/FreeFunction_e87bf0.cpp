// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe87bf0 Functione87bf0
// Adapted bodies: none.
#include "FreeFunction_e87bf0.h"

// Append a point to a paged buffer and return its index.
unsigned Functione87bf0(Buffer_e87bf0* buffer, float x, float y, unsigned value)
{
    Point_e87bf0 point{x, y, value};
    auto& storage = buffer->storage;
    const auto page = storage.count >> 8;
    if (page >= storage.capacity)
        Grow_e87bf0(&storage, page);
    storage.pages[page][storage.count & 255] = point;
    ++storage.count;
    return static_cast<unsigned>(storage.count - 1);
}
