// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe7a9e0 Functione7a9e0
// Adapted bodies: none.
#include "FreeFunction_e7a9e0.h"

// Resize the array and initialize each newly added item.
void Functione7a9e0(Arraye7a9e0* array, std::size_t size)
{
    const auto oldSize = array->count;
    resizee7a9e0(array, array, size);
    if (size > oldSize) {
        auto* next = array->items + oldSize;
        for (auto remaining = size - oldSize; remaining; --remaining)
            constructe7a9e0(next++);
    }
}
