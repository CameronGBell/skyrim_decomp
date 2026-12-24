// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x18daa0 Function18daa0
// CI hash: 0x18daa0 ?Function18daa0@@YAIAEBV?$BSTArray@UElement18daa0@@@@AEBUKey18daa0@@AEBQ6AH1AEBUElement18daa0@@@ZAEA_N@Z
// Adapted bodies: none
#include "FreeFunction_18daa0.h"

// Binary search with a caller-supplied three-way comparison.
std::uint32_t Function18daa0(const BSTArray<Element18daa0>& a_array, const Key18daa0& a_key, int (*const& a_compare)(const Key18daa0&, const Element18daa0&), bool& a_found)
{
    std::uint32_t index = ~0u;
    a_found = false;
    const std::uint32_t count = a_array.size;
    std::int32_t low = 0;
    if (count == 0) {
        index = 0;
    } else {
        std::int32_t high = static_cast<std::int32_t>(count) - 1;
        while (low <= high && index == ~0u) {
            const std::int32_t mid = ((high - low) >> 1) + low;
            const Element18daa0* elements = static_cast<const Element18daa0*>(a_array.data);
            const int order = a_compare(a_key, elements[static_cast<std::uint32_t>(mid)]);
            if (order > 0) {
                low = mid + 1;
            } else if (order < 0) {
                high = mid - 1;
            } else {
                index = static_cast<std::uint32_t>(mid);
                a_found = true;
            }
        }
        if (index == ~0u) {
            index = static_cast<std::uint32_t>(low);
        }
    }
    return index;
}
