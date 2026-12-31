// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb31900 PairList::Add
// CI hash: 0xb31900 ?Add@PairList@@QEAAXHH@Z
// Adapted bodies: none
#include "PairList_b31900.h"

// Adds a pair at the end.
void PairList::Add(std::int32_t a_first, std::int32_t a_second)
{
    IntPair pair;
    pair.first = a_first;
    pair.second = a_second;
    PushBackCopy(pairs, pair);
}
