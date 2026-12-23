// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdcdcc0 Functiondcdcc0
// Adapted bodies: none.
#include "FreeFunction_dcdcc0.h"

// Append a pointer and grow the array by a quarter when it fills.
void Functiondcdcc0(Array_dcdcc0* array, void* const* value)
{
    const auto next = array->count + 1;
    if (next < array->count) {
        if (next < array->capacity / 2)
            Resize_dcdcc0(array, array, next);
    } else if (next >= array->capacity) {
        Resize_dcdcc0(array, array, next + next / 4);
    }

    array->count = next;
// NOTE: A valid array has room for the new element after resizing.
    array->data[next - 1] = *value;
}
