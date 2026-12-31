// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xca31a0 CollisionPairList::Add
// CI hash: 0xca31a0 ?Add@CollisionPairList@@QEAAXHH@Z
// Adapted bodies: none
#include "CollisionPairList_ca31a0.h"

// Adds a pair whose first index is not listed yet.
void CollisionPairList::Add(std::int32_t a_first, std::int32_t a_second)
{
    if (!Contains(a_first)) {
        IndexPair* pair = ExpandBy(pairs, 1);
        pair->first = a_first;
        pair->second = a_second;
    }
}
