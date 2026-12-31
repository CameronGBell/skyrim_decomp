// Source exposure: mixed (this project's units for 0x11ddf30 and 0x4bebd0, which follow the public Fallout 4 sibling decompilation; the pinned image listing; through FreeFunction_4bec80.h, labelled there).
// Code origin: adapted from those two units, for the scratch-heap array.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_7_f4_mbsscraparray-bstarrayheap-bstarray.cpp:15
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b20000_9_f4.cpp:136
// CI hash: 0x4bec80 ?ArrayQuickSortRecursive@@YAXAEAUScrapIndexArray4bebd0@@AEBUArrayQuickSortFunctor@@II@Z
// Adapted bodies: ArrayQuickSortRecursive, from skyrim_shared/pathfinding/FreeFunction_11ddf30.cpp, and ArrayPartitionRecursive, Swap and At, from unmapped/support/FreeFunction_4bebd0.cpp. Both units took them from the two cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// 0x4bec80 ArrayQuickSortRecursive
#include "FreeFunction_4bec80.h"

// The number at a place of the array.
inline std::uint16_t& At(ScrapIndexArray4bebd0& a_array, std::uint32_t a_index)
{
    return a_array.data[a_index];
}

// Exchanges two numbers.
inline void Swap(ScrapIndexArray4bebd0& a_array, std::uint32_t a_left, std::uint32_t a_right)
{
    std::uint16_t&      left = At(a_array, a_left);
    std::uint16_t&      right = At(a_array, a_right);
    const std::uint16_t item = left;
    left = right;
    right = item;
}

// Moves the numbers above the first one behind the others and tells where that number is now.
inline std::uint32_t ArrayPartitionRecursive(ScrapIndexArray4bebd0& a_array, const ArrayQuickSortFunctor& a_functor, std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t        low = a_low;
    std::uint32_t        high = a_high;
    const std::uint16_t& pivot = At(a_array, a_low);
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

// Sorts the numbers between two places, both included.
void ArrayQuickSortRecursive(ScrapIndexArray4bebd0& a_array, const ArrayQuickSortFunctor& a_functor, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::uint32_t middle = ArrayPartitionRecursive(a_array, a_functor, a_low, a_high);
        if (middle != 0) {
            ArrayQuickSortRecursive(a_array, a_functor, a_low, middle - 1);
        }
        if (middle < a_array.size - 1) {
            ArrayQuickSortRecursive(a_array, a_functor, middle + 1, a_high);
        }
    }
}
