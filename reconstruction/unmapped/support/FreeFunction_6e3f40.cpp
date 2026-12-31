// Source exposure: mixed (the pinned image listing; the merged unmapped/support/FreeFunction_4bec80.cpp, which follows the public Fallout 4 sibling decompilation; community declarations through bscore/BSTArray.h).
// Code origin: the bodies are those of the merged unit for the scratch-heap array of numbers, taken over for an array of bytes and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ArrayQuickSortRecursive, ArrayPartitionRecursive, Swap and At, from the merged unmapped/support/FreeFunction_4bec80.cpp, and ByteQuickSortFunctor::operator(), from the merged skyrim_shared/pathfinding/FreeFunction_11ddf30.h; those units took them from momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_7_f4_mbsscraparray-bstarrayheap-bstarray.cpp:15
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b20000_9_f4.cpp:136
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_e_o2.cpp:265
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14160a6a0.cpp:97
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6e3f40 ArrayQuickSortRecursive
// CI hash: 0x6e3f40 ?ArrayQuickSortRecursive@@YAXAEAV?$BSScrapArray@E@@AEBUByteQuickSortFunctor@@II@Z
#include "FreeFunction_6e3f40.h"

// The byte at a place of the array.
inline std::uint8_t& At(ByteArray6e3f40& a_array, std::uint32_t a_index)
{
    return static_cast<std::uint8_t*>(a_array.data)[a_index];
}

// Exchanges two bytes.
inline void Swap(ByteArray6e3f40& a_array, std::uint32_t a_left, std::uint32_t a_right)
{
    std::uint8_t&      left = At(a_array, a_left);
    std::uint8_t&      right = At(a_array, a_right);
    const std::uint8_t item = left;
    left = right;
    right = item;
}

// Moves the bytes above the first one behind the others and tells where that byte is now.
inline std::uint32_t ArrayPartitionRecursive(ByteArray6e3f40& a_array, const ByteQuickSortFunctor& a_functor, std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t       low = a_low;
    std::uint32_t       high = a_high;
    const std::uint8_t& pivot = At(a_array, a_low);
    while (low < high) {
        while (low < high && a_functor(At(a_array, high), pivot) > 0) {
            --high;
        }
        while (low < high && a_functor(At(a_array, low), pivot) <= 0) {
            ++low;
        }
        if (low < high) {
            Swap(a_array, low, high);
        }
    }
    Swap(a_array, a_low, high);
    return high;
}

// Sorts the bytes between two places, both included.
void ArrayQuickSortRecursive(ByteArray6e3f40& a_array, const ByteQuickSortFunctor& a_functor, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::size_t middle = ArrayPartitionRecursive(a_array, a_functor, a_low, a_high);
        if (middle != 0) {
            ArrayQuickSortRecursive(a_array, a_functor, a_low, static_cast<std::uint32_t>(middle - 1));
        }
        if (middle < a_array.size - 1) {
            ArrayQuickSortRecursive(a_array, a_functor, static_cast<std::uint32_t>(middle + 1), a_high);
        }
    }
}
