// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (binary-analysis of the pinned image; community declarations and sibling declarations through ArraySort_1c5400.h).
// Code origin: original reconstruction of a recursive quicksort over a scrap-allocated BSTArray of Item_94c260 pointers using ArraySort_1c5400::Partition.
// Function94c260, Item_94c260, Compare_94c260, IsFlagged341670: GUESS(low) STANDIN; original names unknown.
// ArraySort_1c5400, BSTArray, BSScrapArrayAllocator: from ArraySort_1c5400.h, labelled there.
// Adapted bodies: none
#pragma once

#include <cstdint>

#include "ArraySort_1c5400.h"

struct Item_94c260 {
    bool IsFlagged341670() const;
};

struct Compare_94c260 {
    std::int32_t operator()(Item_94c260* const& a_left, Item_94c260* const& a_right) const {
        if (a_left->IsFlagged341670() && !a_right->IsFlagged341670()) {
            return 1;
        }
        if (!a_left->IsFlagged341670() && a_right->IsFlagged341670()) {
            return -1;
        }
        return 0;
    }
};

void Function94c260(
    BSTArray<Item_94c260*, BSScrapArrayAllocator>& a_array,
    const Compare_94c260& a_compare,
    std::uint32_t a_low,
    std::uint32_t a_high);
