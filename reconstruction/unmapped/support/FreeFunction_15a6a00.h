// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Element_15a6a00, Array_15a6a00, ResizeArray_15a6a00, Construct_15a6600, ConstructInPlace: GUESS(low)
// BSTArrayScrap, ArrayAlloc_ce1010, ArrayRealloc_ce10a0: declared and labelled in the included merged header
// SPDX-License-Identifier: CC0-1.0
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../wrappers/BSTArrayResizeConstruct.h"

struct Element_15a6a00
{
    Element_15a6a00() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(Element_15a6a00) == 0xC, "Element_15a6a00 size");

// The merged array type leaves the element type open.
struct Array_15a6a00 : BSTArrayScrap
{
    // Default-constructs a_count elements from index a_start; the growing path calls this copy.
    void Construct_15a6600(std::uint32_t a_start, std::uint32_t a_count);

    // The same work, for storage that is already large enough.
    void ConstructInPlace(std::uint32_t a_start, std::uint32_t a_count)
    {
        Element_15a6a00* element = static_cast<Element_15a6a00*>(data) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i, ++element) {
            new (element) Element_15a6a00();
        }
    }
};
static_assert(offsetof(Array_15a6a00, data) == 0x8, "Array_15a6a00::data offset");
static_assert(offsetof(Array_15a6a00, capacity) == 0x10, "Array_15a6a00::capacity offset");
static_assert(offsetof(Array_15a6a00, size) == 0x18, "Array_15a6a00::size offset");

// Returns false, leaving the size alone, only when the storage could not grow.
bool ResizeArray_15a6a00(Array_15a6a00* a_array, std::uint32_t a_newSize);  // compared: 0x15a6a00
