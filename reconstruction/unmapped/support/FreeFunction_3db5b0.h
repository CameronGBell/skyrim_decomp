// Source exposure: mixed (this project's unit for 0xed9ff0; HeapSortArray_ce0f40.h, labelled there; the pinned image listing).
// Code origin: original, from the pinned image listing; adapted from reconstruction/unmapped/support/FreeFunction_ed9ff0.cpp.
// SPDX-License-Identifier: CC0-1.0
// Item3db5b0, Order3db5b0: GUESS(low) STANDIN
// unk00, rank, Function3db5b0, a_left, a_right, a_array, a_compare, a_low, a_high, middle: GUESS(low)
// ScrapSortArray, Partition, size: from unmapped/support/HeapSortArray_ce0f40.h, labelled there
#pragma once

#include "unmapped/support/HeapSortArray_ce0f40.h"

#include <cstdint>

struct Item3db5b0
{
    std::uint32_t unk00[5];  // 00
    std::uint32_t rank;      // 14
};

// guess: orders two items by their rank.
struct Order3db5b0
{
    // Gives 1, -1 or 0 as the left rank is higher than, lower than or the same as the right one.
    int operator()(const Item3db5b0* a_left, const Item3db5b0* a_right) const
    {
        if (a_left->rank > a_right->rank) {
            return 1;
        }
        if (a_left->rank < a_right->rank) {
            return -1;
        }
        return 0;
    }
};

void Function3db5b0(ScrapSortArray<Item3db5b0*>& a_array, const Order3db5b0& a_compare, std::uint32_t a_low, std::uint32_t a_high);
