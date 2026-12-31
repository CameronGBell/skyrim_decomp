// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (binary-analysis of the pinned image; community declarations and sibling declarations through ArraySort_1c5400.h).
// Code origin: original reconstruction of a recursive quicksort over a scrap-allocated BSTArray of Item_94c260 pointers using ArraySort_1c5400::Partition.
// Function94c260, Item_94c260, Compare_94c260: GUESS(low) STANDIN; original names unknown.
// ArraySort_1c5400, BSTArray, BSScrapArrayAllocator: from ArraySort_1c5400.h, labelled there.
// Adapted bodies: none
// 0x94c260 Function94c260

#include "FreeFunction_94c260.h"

// Sorts the inclusive index range [a_low, a_high] of a_array using a_compare.
void Function94c260(
    BSTArray<Item_94c260*, BSScrapArrayAllocator>& a_array,
    const Compare_94c260& a_compare,
    std::uint32_t a_low,
    std::uint32_t a_high) {
    if (a_low < a_high) {
        const std::uint32_t middle = ArraySort_1c5400::Partition(a_array, a_compare, a_low, a_high);
        if (middle > 0u) {
            Function94c260(a_array, a_compare, a_low, middle - 1u);
        }
        if (middle < a_array.iSize - 1u) {
            Function94c260(a_array, a_compare, middle + 1u, a_high);
        }
    }
}
