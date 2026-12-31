// Source exposure: mixed (the pinned image listing and its run-time type information; through bscore/AutoMemContext.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkFilteredCdBodyCollector: EXE_RTTI
// hkpAllCdBodyPairCollector: EXE_RTTI STANDIN; only what these functions need is declared
// AddCdBodyPair, GetNumHits, GetHits, hits, GetHit: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"
#include "bscore/AutoMemContext.h"

class hkpAllCdBodyPairCollector : public hkpCdBodyPairCollector
{
public:
    void AddCdBodyPair(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB) override;  // callee at 0xb3b0d0

    std::int32_t                      GetNumHits() const { return hits._size; }
    const hkArray<hkpRootCdBodyPair>& GetHits() const { return hits; }

    hkArray<hkpRootCdBodyPair> hits;  // 10
};

// One of the hits.
inline const hkpRootCdBodyPair& GetHit(const hkArray<hkpRootCdBodyPair>& a_hits, std::int32_t a_index)
{
    return a_hits._data[a_index];
}

class bhkFilteredCdBodyCollector : public hkpAllCdBodyPairCollector
{
public:
    void AddCdBodyPair(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB) override;
};
