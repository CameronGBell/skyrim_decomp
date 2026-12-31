// Source exposure: mixed (this project's unit for 0x124ff20; the pinned image listing).
// Code origin: original, from the pinned image listing; adapted from reconstruction/unmapped/support/FreeFunction_124ff20.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: Function154ce20, from Function124ff20 (reconstruction/unmapped/support/FreeFunction_124ff20.cpp)
// 0x154ce20 Function154ce20
// CI hash: 0x154ce20 ?Function154ce20@@YAXAEAV?$HeapSortArray@I@@AEBUOrder124ff20@@II@Z
#include "FreeFunction_154ce20.h"

// guess: sorts a range of numbers.
void Function154ce20(HeapSortArray<std::uint32_t>& a_array, const Order124ff20& a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::uint32_t middle = Partition<const Order124ff20&>(a_array, a_compare, a_low, a_high);
        if (middle > 0) {
            Function154ce20(a_array, a_compare, a_low, middle - 1);
        }
        if (middle < a_array.size - 1) {
            Function154ce20(a_array, a_compare, middle + 1, a_high);
        }
    }
}
