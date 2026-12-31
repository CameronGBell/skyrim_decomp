// Source exposure: mixed (the pinned image listing; the merged unmapped/support/FreeFunction_4bec80.cpp, which follows the public Fallout 4 sibling decompilation; community declarations through bscore/BSTArray.h).
// Code origin: the bodies are those of the merged unit for the scratch-heap array of numbers, taken over for an array of bytes and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ArrayQuickSortRecursive, ArrayPartitionRecursive, Swap and At, from the merged unmapped/support/FreeFunction_4bec80.cpp, and ByteQuickSortFunctor::operator(), from the merged skyrim_shared/pathfinding/FreeFunction_11ddf30.h; those units took them from momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_7_f4_mbsscraparray-bstarrayheap-bstarray.cpp:15
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b20000_9_f4.cpp:136
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_e_o2.cpp:265
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14160a6a0.cpp:97
// ArrayQuickSortRecursive, ArrayPartitionRecursive, Swap, At: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ByteQuickSortFunctor: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is our own, the body is adapted from the sibling
// ByteArray6e3f40, a_array, a_index, a_left, a_right, a_functor, a_low, a_high, left, right, item, low, high, pivot, middle: GUESS(low)
// BSScrapArray, size, data: from bscore/BSTArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"

// A scratch array of bytes.
using ByteArray6e3f40 = BSScrapArray<std::uint8_t>;

// Orders two bytes from low to high.
struct ByteQuickSortFunctor
{
    // Gives 1, -1 or 0 as the left byte is above, below or equal to the right one.
    int operator()(const std::uint8_t& a_left, const std::uint8_t& a_right) const
    {
        if (a_left > a_right) {
            return 1;
        }
        if (a_left < a_right) {
            return -1;
        }
        return 0;
    }
};

// Sorts the bytes between two places, both included.
void ArrayQuickSortRecursive(ByteArray6e3f40& a_array, const ByteQuickSortFunctor& a_functor, std::uint32_t a_low, std::uint32_t a_high);  // compared: 0x6e3f40
