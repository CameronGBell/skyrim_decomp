// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; the public New Vegas and Fallout 3 sibling decompilations, community headers and CrashLogger PDB names through the included headers).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: NiCollisionTraversals_f21690::FindCollisions and the constructor of EmptyCollisionPair.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf21690 NiCollisionTraversals_f21690::FindCollisions
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_d_o2.cpp:566
// Adapted bodies: NiCollisionTraversals_f21690::FindCollisions and EmptyCollisionPair::EmptyCollisionPair, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// first, second, mode0, mode1, result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "NiCollisionTraversals_f21690.h"

// Tests two objects against each other and then goes on to the objects below them.
int NiCollisionTraversals_f21690::FindCollisions(float fDeltaTime, NiCollisionGroup::Record& kRecord0, NiCollisionGroup::Record& kRecord1)
{
    NiCollisionData* first = static_cast<NiCollisionData*>(kRecord0.GetAVObject()->m_spCollisionObject._ptr);
    NiCollisionData* second = static_cast<NiCollisionData*>(kRecord1.GetAVObject()->m_spCollisionObject._ptr);
    if (!first || !second) {
        // One of them has no collision data, so look for it further down.
        return FindCollisionDataAndCollisions(fDeltaTime, kRecord0, kRecord1);
    }

    std::int32_t mode0 = first->m_eCollisionMode;
    std::int32_t mode1 = second->m_eCollisionMode;
    bool bCollision = false;
    if (mode0 == kModeNotTested || mode1 == kModeNotTested) {
        // The two themselves are not tested; what lies below them still has to be looked at.
        bCollision = true;
    } else {
        EmptyCollisionPair kIntr;
        int result = HandleCollisions(fDeltaTime, kRecord0, kRecord1, kIntr, bCollision);
        if (result == kStopTraversal) {
            return result;
        }
    }
    return PropagateCollisions(fDeltaTime, kRecord0, kRecord1, bCollision);
}
