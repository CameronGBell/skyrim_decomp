// Source exposure: mixed (other repo units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7bb900 ArrayConstruct_7bb900
// CI hash: 0x7bb900 ?ArrayConstruct_7bb900@@YAXPEAUBSTArrayHeap@@II@Z
// Adapted bodies: ArrayConstruct_794bf0, from unmapped/wrappers/FreeFunction_794bf0.cpp (0x794bf0)
#include "FreeFunction_7bb900.h"

// Constructs a number of elements in the array's storage, from an index on.
void ArrayConstruct_7bb900(BSTArrayHeap* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    Element7bb900* element = static_cast<Element7bb900*>(a_array->data) + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        new (element) Element7bb900;
        ++element;
    }
}
