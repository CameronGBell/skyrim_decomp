// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd6cdf0 Functiond6cdf0
// Adapted bodies: none.
#include "FreeFunction_d6cdf0.h"

// Append a null entry and adjust the allocation when the size crosses a threshold.
void Functiond6cdf0(Owner_d6cdf0* owner)
{
    auto& array = owner->array;
    const auto size = array.size + 1;
    if (size < array.size) {
        if (size < array.capacity / 2)
            Reserve_d6cdf0(&array, &array, size);
    } else if (size >= array.capacity) {
        Reserve_d6cdf0(&array, &array, size + size / 4);
    }
    array.size = size;
// NOTE: The caller must leave room for one more entry without size wraparound.
    array.entries[size - 1] = nullptr;
}
