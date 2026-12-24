// Source exposure: mixed (community and sibling game-code names of the included merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSScrapArrayAllocator, Element1593bb0, ConstructDefaultItems, BSTArrayScrap, ArrayAlloc_ce1010, ArrayRealloc_ce10a0: declared and labelled in the included merged headers
// ResizeArray_1593c70, Array_1593c70, ConstructInPlace, capacity, size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_4f8890.h"
#include "../wrappers/BSTArrayResizeConstruct.h"

// The merged BSTArray_4f8890.cpp holds this instantiation.
extern template void BSTArray<Element1593bb0, BSScrapArrayAllocator>::ConstructDefaultItems(std::uint32_t, std::uint32_t);

// The merged BSTArray_4f8890.h declares the array without its capacity and its number of elements.
struct Array_1593c70 : BSTArray<Element1593bb0, BSScrapArrayAllocator>
{
    // The same work as ConstructDefaultItems, written out where the storage is already large enough.
    void ConstructInPlace(std::uint32_t a_start, std::uint32_t a_count)
    {
        Element1593bb0* element = static_cast<Element1593bb0*>(QBuffer()) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i, ++element) {
            new (element) Element1593bb0;
        }
    }

    std::uint32_t capacity;  // 10
    std::uint32_t unk14;     // 14
    std::uint32_t size;      // 18
};
static_assert(sizeof(Element1593bb0) == 0xC, "Element1593bb0 size");
static_assert(offsetof(Array_1593c70, capacity) == 0x10, "Array_1593c70::capacity offset");
static_assert(offsetof(Array_1593c70, size) == 0x18, "Array_1593c70::size offset");

// Returns false, leaving the size alone, only when the storage could not grow.
bool ResizeArray_1593c70(Array_1593c70* a_array, std::uint32_t a_newSize);  // compared: 0x1593c70
