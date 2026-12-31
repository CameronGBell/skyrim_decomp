// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; sort helper from HeapSortArray_ce0f40.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Targets: sse-steam-1-7-104:0x984aa0
// 0x984aa0 Function984aa0
#include "FreeFunction_984aa0.h"

// Recursively quicksorts Entry_984aa0 elements in [a_low, a_high] with flagged items first then ascending key18.
void Function984aa0(HeapSortArray<Entry_984aa0>& a_array, const Compare_984aa0& a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::uint32_t pivot = PartitionBytes(a_array, a_compare, a_low, a_high);
        if (pivot > 0) {
            Function984aa0(a_array, a_compare, a_low, pivot - 1);
        }
        if (pivot < a_array.size - 1) {
            Function984aa0(a_array, a_compare, pivot + 1, a_high);
        }
    }
}
