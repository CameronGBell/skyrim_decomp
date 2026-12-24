// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x15a6a00 (unmapped/support/FreeFunction_15a6a00.h); this array uses the other allocator.
// Element_15a6ad0, Array_15a6ad0, ResizeArray_15a6ad0, Construct_15a6640, ConstructInPlace: GUESS(low)
// BSTArrayHeap, ArrayAlloc_ce0cd0, ArrayRealloc_ce0d50: declared and labelled in the included merged header
// SPDX-License-Identifier: CC0-1.0
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../wrappers/BSTArrayResizeConstruct.h"

struct Element_15a6ad0
{
    Element_15a6ad0() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(Element_15a6ad0) == 0xC, "Element_15a6ad0 size");

// The merged array type leaves the element type open.
struct Array_15a6ad0 : BSTArrayHeap
{
    // Default-constructs a_count elements from index a_start; the growing path calls this copy.
    void Construct_15a6640(std::uint32_t a_start, std::uint32_t a_count);

    // The same work, for storage that is already large enough.
    void ConstructInPlace(std::uint32_t a_start, std::uint32_t a_count)
    {
        Element_15a6ad0* element = static_cast<Element_15a6ad0*>(data) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i, ++element) {
            new (element) Element_15a6ad0();
        }
    }
};
static_assert(offsetof(Array_15a6ad0, data) == 0x0, "Array_15a6ad0::data offset");
static_assert(offsetof(Array_15a6ad0, capacity) == 0x8, "Array_15a6ad0::capacity offset");
static_assert(offsetof(Array_15a6ad0, size) == 0x10, "Array_15a6ad0::size offset");

// Returns false, leaving the size alone, only when the storage could not grow.
bool ResizeArray_15a6ad0(Array_15a6ad0* a_array, std::uint32_t a_newSize);  // compared: 0x15a6ad0
