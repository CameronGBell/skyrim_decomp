// Source exposure: binary-analysis (the pinned image listing; through unmapped/support/FreeFunction_440ba0.h).
// Code origin: adapted from reconstruction/unmapped/support/FreeFunction_440ba0.cpp and the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CompareFn_440ba0: from unmapped/support/FreeFunction_440ba0.h, labelled there
// PtrArray_6ef850: GUESS(low) STANDIN
// unk00, data, Buffer: GUESS(low)
// Function6ef850, a_array, a_compare, a_low, a_high, left, pivot, right, lower, upper, tmp, first, end: GUESS(low)
// a_index: GUESS(low)
#pragma once

#include "unmapped/support/FreeFunction_440ba0.h"

#include <cstdint>

// Not the merged PtrArray_440ba0: there the pointer to the items comes first, here it stands at 0x08.
struct PtrArray_6ef850
{
    std::uint64_t unk00;  // 00
    void**        data;   // 08

    // The first item of the array.
    void** Buffer()
    {
        return data;
    }

    // The item at an index.
    void*& operator[](std::uint32_t a_index)
    {
        return Buffer()[a_index];
    }
};
static_assert(sizeof(PtrArray_6ef850) == 0x10, "PtrArray_6ef850 size");

std::uint32_t Function6ef850(PtrArray_6ef850& a_array, CompareFn_440ba0 a_compare, std::uint32_t a_low, std::uint32_t a_high);
