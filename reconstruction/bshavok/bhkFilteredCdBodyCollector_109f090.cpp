// Source exposure: mixed (the pinned image listing and its run-time type information; through bscore/AutoMemContext.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x109f090 bhkFilteredCdBodyCollector::AddCdBodyPair
// CI hash: 0x109f090 ?AddCdBodyPair@bhkFilteredCdBodyCollector@@UEAAXAEBVhkpCdBody@@0@Z
// Adapted bodies: none
#include "bhkFilteredCdBodyCollector_109f090.h"

// Keeps only one hit for each body.
void bhkFilteredCdBodyCollector::AddCdBodyPair(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB)
{
    AutoMemContext context(0x37);
    bool           isKnown = false;
    for (std::int32_t i = 0; i < GetNumHits() && !isKnown; i++) {
        const hkpCdBody* root = &a_bodyB;
        while (root->parent) {
            root = root->parent;
        }
        const hkpRootCdBody& hit = GetHit(GetHits(), i).rootBodyB;
        if (root == hit.rootCollidable) {
            isKnown = true;
        }
    }
    if (!isKnown) {
        hkpAllCdBodyPairCollector::AddCdBodyPair(a_bodyA, a_bodyB);
    }
}
