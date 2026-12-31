// Source exposure: mixed (this project's unit for 0xed9ff0; the pinned image listing).
// Code origin: original, from the pinned image listing; adapted from reconstruction/unmapped/support/FreeFunction_ed9ff0.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: Function3db5b0, from Functioned9ff0 (reconstruction/unmapped/support/FreeFunction_ed9ff0.cpp)
// 0x3db5b0 Function3db5b0
// CI hash: 0x3db5b0 ?Function3db5b0@@YAXAEAV?$ScrapSortArray@PEAUItem3db5b0@@@@AEBUOrder3db5b0@@II@Z
#include "FreeFunction_3db5b0.h"

// guess: sorts a range of items by their rank.
void Function3db5b0(ScrapSortArray<Item3db5b0*>& a_array, const Order3db5b0& a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::uint32_t middle = Partition<const Order3db5b0&>(a_array, a_compare, a_low, a_high);
        if (middle > 0) {
            Function3db5b0(a_array, a_compare, a_low, middle - 1);
        }
        if (middle < a_array.size - 1) {
            Function3db5b0(a_array, a_compare, middle + 1, a_high);
        }
    }
}
