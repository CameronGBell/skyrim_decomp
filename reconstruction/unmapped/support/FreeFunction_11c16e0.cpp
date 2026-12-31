// Source exposure: mixed (pinned image listing and the project units named below).
// Code origin: adapted from FreeFunction_154ce20 and FreeFunction_124ff20 in this project.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: SortIndices11c16e0 from Function154ce20 and Compare11c16e0::operator() from Order124ff20::operator() (unmapped/support, CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11c16e0 SortIndices11c16e0
// CI hash: 0x11c16e0 ?SortIndices11c16e0@@YAXAEAV?$ScrapSortArray@I@@AEBUCompare11c16e0@@II@Z
#include "FreeFunction_11c16e0.h"

// Sorts the indices in an inclusive range by the scores in a separate array.
void SortIndices11c16e0(ScrapSortArray<std::uint32_t>& a_array, const Compare11c16e0& a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::uint32_t middle = Partition<const Compare11c16e0&>(a_array, a_compare, a_low, a_high);
        if (middle > 0) {
            SortIndices11c16e0(a_array, a_compare, a_low, middle - 1);
        }
        if (middle < a_array.size - 1) {
            SortIndices11c16e0(a_array, a_compare, middle + 1, a_high);
        }
    }
}
