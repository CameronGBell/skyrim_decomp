// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and type information, community declarations, CrashLogger PDB names and sibling declarations through the shared headers).
// Code origin: original reconstruction from the pinned image listing using the existing factory declarations.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc8cbd0 ConvexListConvexAgent::CreateFlipped
// Adapted bodies: none.
#include "ConvexListConvexAgent_c8cbd0.h"

// Choose an agent when the second body is the convex list.
hkpCollisionAgent* ConvexListConvexAgent::CreateFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
    const hkpCollisionInput& a_input, hkpContactMgr* a_manager)
{
    if (a_manager) {
        switch (a_input.convexListFilter->SelectAgent(a_bodyA, a_bodyB, a_input)) {
        case 0:
            return new hkpSymmetricAgent<hkpConvexListAgent>(a_bodyA, a_bodyB, a_input, a_manager);
        case 1:
            return new hkpShapeCollectionAgent(a_bodyA, a_bodyB, a_input, a_manager);
        case 2:
            return new hkpPredGskfAgent(&a_bodyA, &a_bodyB, a_manager);
        default:
            return nullptr;
        }
    }
    return new hkpShapeCollectionAgent(a_bodyA, a_bodyB, a_input, nullptr);
}
