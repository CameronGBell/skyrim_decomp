// Source exposure: mixed (the pinned image listing; FreeFunction_10c240.h on main, which names the bounded copy).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x1490290 Owner1490290::Function1490290
// Adapted bodies: none.
// CI hash: 0x1490290 ?Function1490290@Owner1490290@@SAXPEA_KIPEB_KII@Z
#include "Owner1490290_1490290.h"

#include "FreeFunction_10c240.h"

// Copies the run of elements, then the run that starts one stride later; copies nothing when the count is zero.
void Owner1490290::Function1490290(std::uint64_t* a_dst, std::uint32_t a_dstIndex, const std::uint64_t* a_src, std::uint32_t a_srcIndex, std::uint32_t a_count)
{
    if (a_count) {
        const std::size_t bytes = static_cast<std::size_t>(a_count) * sizeof(std::uint64_t);
        std::size_t dst = a_dstIndex;
        std::size_t src = a_srcIndex;
        Function10c240(a_dst + dst, bytes, a_src + src, bytes);
        Function10c240(a_dst + (dst + kStride), bytes, a_src + (src + kStride), bytes);
    }
}