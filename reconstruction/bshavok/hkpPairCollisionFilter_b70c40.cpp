// Source exposure: mixed (the pinned image listing; through PairMap_b70bb0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb70c40 hkpPairCollisionFilter::IsEnabled
// CI hash: 0xb70c40 ?IsEnabled@hkpPairCollisionFilter@@QEBA?AUhkBool@@_K0@Z
// Adapted bodies: none
#include "hkpPairCollisionFilter_b70c40.h"

// Whether nothing has disabled the pair.
hkBool hkpPairCollisionFilter::IsEnabled(std::uint64_t a_first, std::uint64_t a_second) const
{
    if (!a_first || !a_second) {
        return true;
    }
    const PairKey  key(a_first, a_second);
    const PairMap& pairs = disabledPairs;
    if (pairs.FindKey(key) <= pairs.hashMod) {
        return false;
    }
    return true;
}
