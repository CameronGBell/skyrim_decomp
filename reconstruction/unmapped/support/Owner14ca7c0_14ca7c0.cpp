// Source exposure: mixed (the pinned image listing; FreeFunction_10c240.h on main, which names the bounded copy).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1490290 (unmapped/support/Owner1490290_1490290): source copied, names replaced by placeholders.
// 0x14ca7c0 Owner14ca7c0::Function14ca7c0
// Adapted bodies: none.
// CI hash: 0x14ca7c0 ?Function14ca7c0@Owner14ca7c0@@SAXPEA_KIPEB_KII@Z
#include "Owner14ca7c0_14ca7c0.h"

#include "FreeFunction_10c240.h"

// Copies the run of elements, then the run that starts one stride later; copies nothing when the count is zero.
void Owner14ca7c0::Function14ca7c0(std::uint64_t* a_dst, std::uint32_t a_dstIndex, const std::uint64_t* a_src, std::uint32_t a_srcIndex, std::uint32_t a_count)
{
    if (a_count) {
        const std::size_t bytes = static_cast<std::size_t>(a_count) * sizeof(std::uint64_t);
        std::size_t dst = a_dstIndex;
        std::size_t src = a_srcIndex;
        Function10c240(a_dst + dst, bytes, a_src + src, bytes);
        Function10c240(a_dst + (dst + kStride), bytes, a_src + (src + kStride), bytes);
    }
}