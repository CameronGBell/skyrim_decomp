// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// HeapSortArray, Partition: from HeapSortArray_ce0f40.h, labelled there
// Function94c420, Item_94c420, Compare_94c420: GUESS(low); inferred from the pinned image listing
#pragma once

#include "HeapSortArray_ce0f40.h"

#include <cstdint>

struct Item_94c420
{
    bool HasFlag341670() const;  // external: 0x341670
};

struct Compare_94c420
{
    std::int32_t operator()(Item_94c420* const& a_lhs, Item_94c420* const& a_rhs) const
    {
        if (a_lhs->HasFlag341670() && !a_rhs->HasFlag341670()) {
            return 1;
        }
        if (!a_lhs->HasFlag341670() && a_rhs->HasFlag341670()) {
            return -1;
        }
        return 0;
    }
};

void Function94c420(HeapSortArray<Item_94c420*>& a_array, const Compare_94c420& a_comp, std::uint32_t a_low, std::uint32_t a_high);
