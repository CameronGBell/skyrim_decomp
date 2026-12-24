// Source exposure: mixed (sibling game-code names of the included merged header; the pinned image listing).
// Code origin: stamped as a twin of 0x29e060 (unmapped/support/FreeFunction_29e060.cpp, pull request 3682); it resizes another array of the same items.
// SPDX-License-Identifier: CC0-1.0
// BSTArray, BSTArrayHeapAllocator, ReferenceCountedPerk, ConstructDefaultItems, ArrayAlloc_ce0cd0, ArrayRealloc_ce0d50: declared and labelled in the included merged headers
// Resize_772ef0, Array772ef0, size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_76a720.h"
#include "../wrappers/BSTArrayResizeConstruct.h"

// The merged BSTArray_76a720.cpp holds this instantiation.
extern template void BSTArray<ReferenceCountedPerk, BSTArrayHeapAllocator>::ConstructDefaultItems(unsigned int, unsigned int);

// The merged BSTArray_76a720.h declares the array without its number of items.
struct Array772ef0 : BSTArray<ReferenceCountedPerk, BSTArrayHeapAllocator>
{
    // The same work as ConstructDefaultItems, written out where the storage is already large enough.
    void ConstructInPlace(std::uint32_t a_start, std::uint32_t a_count)
    {
        ReferenceCountedPerk* item = static_cast<ReferenceCountedPerk*>(QBuffer()) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (item) ReferenceCountedPerk;
            ++item;
        }
    }

    std::uint32_t size;  // 10
};
static_assert(sizeof(ReferenceCountedPerk) == 0x10, "ReferenceCountedPerk size");
static_assert(offsetof(Array772ef0, iAllocSize) == 0x8, "iAllocSize offset");
static_assert(offsetof(Array772ef0, size) == 0x10, "size offset");

// Returns false, leaving the size alone, only when the storage could not grow.
bool Resize_772ef0(Array772ef0* a_array, std::uint32_t a_newSize);  // compared: 0x772ef0
