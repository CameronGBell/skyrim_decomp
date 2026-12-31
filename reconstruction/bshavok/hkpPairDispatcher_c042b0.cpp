// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc042b0 hkpPairDispatcher::Dispatch
// CI hash: 0xc042b0 ?Dispatch@hkpPairDispatcher@@QEAAXPEBUObjectPair@@H@Z
// Adapted bodies: none
#include "hkpPairDispatcher_c042b0.h"

// Hands each pair to the handler for its two kinds.
void hkpPairDispatcher::Dispatch(const ObjectPair* a_pairs, std::int32_t a_numPairs)
{
    while (--a_numPairs >= 0) {
        handlers[a_pairs->first->kind][a_pairs->second->kind]->Handle(*a_pairs);
        a_pairs++;
    }
}
