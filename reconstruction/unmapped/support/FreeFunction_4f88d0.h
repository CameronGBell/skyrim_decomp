// Source exposure: mixed (community and sibling game-code names of the included merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator, Element4f8890, ConstructDefaultItems, BSTArrayHeap, ArrayAlloc_ce0cd0, ArrayRealloc_ce0d50: declared and labelled in the included merged headers
// ResizeArray_4f88d0, Array_4f88d0, ConstructInPlace, capacity, size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_4f8890.h"
#include "../wrappers/BSTArrayResizeConstruct.h"

// The merged BSTArray_4f8890.cpp holds this instantiation.
extern template void BSTArray<Element4f8890, BSTArrayHeapAllocator>::ConstructDefaultItems(std::uint32_t, std::uint32_t);

// The merged BSTArray_4f8890.h declares the array without its capacity and its number of elements.
struct Array_4f88d0 : BSTArray<Element4f8890, BSTArrayHeapAllocator>
{
    // The same work as ConstructDefaultItems, written out where the storage is already large enough.
    void ConstructInPlace(std::uint32_t a_start, std::uint32_t a_count)
    {
        Element4f8890* element = static_cast<Element4f8890*>(QBuffer()) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i, ++element) {
            new (element) Element4f8890;
        }
    }

    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};
static_assert(sizeof(Element4f8890) == 0xC, "Element4f8890 size");
static_assert(offsetof(Array_4f88d0, capacity) == 0x8, "Array_4f88d0::capacity offset");
static_assert(offsetof(Array_4f88d0, size) == 0x10, "Array_4f88d0::size offset");

// Returns false, leaving the size alone, only when the storage could not grow.
bool ResizeArray_4f88d0(Array_4f88d0* a_array, std::uint32_t a_newSize);  // compared: 0x4f88d0
