// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x643c30 RingOwner_643c30::Function643c30
// CI hash: 0x643c30 ?Function643c30@RingOwner_643c30@@QEAA_NPEBUPairKey_643c30@@I@Z
// Adapted bodies: none.
#include "RingOwner_643c30.h"

// Checks whether a_pair (in either order) appears in the ring with an age within the configured limit.
bool RingOwner_643c30::Function643c30(const PairKey_643c30* a_pair, std::uint32_t a_now)
{
    RingIter_643c30 found = list.Find(a_pair);
    if (found == list.End()) {
        return false;
    }
    if (a_now - found.cur->timestamp > g_maxAge_643c30) {
        return false;
    }
    return true;
}
