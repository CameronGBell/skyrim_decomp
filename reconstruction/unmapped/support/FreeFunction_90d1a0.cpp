// Source exposure: mixed (through ActorKnowledge_7c4750.h, community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin at 0x44d2e0 and the array types come from ActorKnowledge_7c4750.h
// SPDX-License-Identifier: CC0-1.0
// 0x90d1a0 Function90d1a0
// CI hash: 0x90d1a0 ?Function90d1a0@@YAIAEAV?$BSTArray@UElement90d1a0@@@@@Z
// Adapted bodies: the compared body, from its twin 0x44d2e0 (unmapped/support/FreeFunction_44d2e0.cpp)
#include "FreeFunction_90d1a0.h"

// Appends an empty element and returns its index, or all bits set when the array cannot grow.
std::uint32_t Function90d1a0(BSTArray<Element90d1a0>& a_array)
{
    const std::uint32_t index = a_array.AppendSlot(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_array), a_array._capacity, sizeof(Element90d1a0));
    if (index != 0xFFFFFFFF) {
        new (a_array.Data() + index) Element90d1a0();
    }
    return index;
}
