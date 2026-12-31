// Source exposure: mixed (the pinned image listing; through PairMap_b70bb0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb70bb0 hkpPairCollisionFilter::DisableCollisionsBetween
// CI hash: 0xb70bb0 ?DisableCollisionsBetween@hkpPairCollisionFilter@@QEAAH_K0@Z
// Adapted bodies: none
#include "hkpPairCollisionFilter_b70bb0.h"

// Counts one more reason to ignore the pair; the result is the new count.
std::int32_t hkpPairCollisionFilter::DisableCollisionsBetween(std::uint64_t a_first, std::uint64_t a_second)
{
    const PairKey      key(a_first, a_second);
    const std::int64_t count = disabledPairs.GetWithDefault(key, 0);
    disabledPairs.Insert(g_containerHeapAllocator, key, count + 1);
    return static_cast<std::int32_t>(count) + 1;
}
