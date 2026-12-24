// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4d1790 Function4d1790
// Adapted bodies: none.
#include "FreeFunction_4d1790.h"

// Append the pointer only if it is absent from the array.
unsigned Function4d1790(Array4d1790* array, void* const* value)
{
    unsigned index = array->Find4d1790(value);
    if (index == ~0u) {
        index = Append4d1790(array, value);
    }
    return index;
}
