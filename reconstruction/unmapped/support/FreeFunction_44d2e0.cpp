// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x44d2e0 Function44d2e0
// CI hash: 0x44d2e0 ?Function44d2e0@@YAIAEAV?$BSTArray@UElement44d2e0@@@@@Z
// Adapted bodies: none
#include "FreeFunction_44d2e0.h"

// Appends an empty element and returns its index, or all bits set when the array cannot grow.
std::uint32_t Function44d2e0(BSTArray<Element44d2e0>& a_array)
{
    const std::uint32_t index = a_array.AppendSlot(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_array), a_array._capacity, sizeof(Element44d2e0));
    if (index != 0xFFFFFFFF) {
        Element44d2e0& element = a_array.Data()[index];
        element.unk00 = nullptr;
        element.unk08 = kEmptyIdentifier;
        element.unk09 = kEmptyState;
    }
    return index;
}
