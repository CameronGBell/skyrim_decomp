// Source exposure: mixed (this project's unit for 0x3db5b0; the pinned image listing).
// Code origin: adapted from reconstruction/unmapped/support/FreeFunction_3db5b0.cpp and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: Function3af8f0, from Function3db5b0 (reconstruction/unmapped/support/FreeFunction_3db5b0.cpp)
// 0x3af8f0 Function3af8f0
// CI hash: 0x3af8f0 ?Function3af8f0@@YAXAEAV?$HeapSortArray@PEAUItem3af8f0@@@@AEBUOrder3af8f0@@II@Z
#include "FreeFunction_3af8f0.h"

// guess: sorts a range of items by their rank.
void Function3af8f0(HeapSortArray<Item3af8f0*>& a_array, const Order3af8f0& a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::uint32_t middle = Partition<const Order3af8f0&>(a_array, a_compare, a_low, a_high);
        if (middle > 0) {
            Function3af8f0(a_array, a_compare, a_low, middle - 1);
        }
        if (middle < a_array.size - 1) {
            Function3af8f0(a_array, a_compare, middle + 1, a_high);
        }
    }
}
