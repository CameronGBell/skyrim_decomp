// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x94c420 Function94c420
#include "FreeFunction_94c420.h"

// Recursively quicksorts a_array[a_low..a_high] using a_comp.
void Function94c420(HeapSortArray<Item_94c420*>& a_array, const Compare_94c420& a_comp, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::uint32_t middle = Partition<const Compare_94c420&>(a_array, a_comp, a_low, a_high);
        if (middle > 0) {
            Function94c420(a_array, a_comp, a_low, middle - 1);
        }
        if (middle < a_array.size - 1) {
            Function94c420(a_array, a_comp, middle + 1, a_high);
        }
    }
}
