// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and run-time type information, community declarations, CrashLogger PDB names and sibling declarations through the shared headers).
// Code origin: original reconstruction from the pinned image listing using the existing factory declarations.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc8cd40 ConvexListConvexAgent::CreateForPair
// CI hash: 0xc8cd40 ?CreateForPair@ConvexListConvexAgent@@SAPEAVhkpCollisionAgent@@AEBUhkpCdBody@@0AEBUhkpCollisionInput@@PEAVhkpContactMgr@@@Z
// Adapted bodies: none.
#include "ConvexListConvexAgent_c8cd40.h"

// Choose an agent when both bodies are convex lists: the filter is asked for the first body, then for the second one.
hkpCollisionAgent* ConvexListConvexAgent::CreateForPair(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
    const hkpCollisionInput& a_input, hkpContactMgr* a_manager)
{
    if (a_manager) {
        switch (a_input.convexListFilter->SelectAgent(a_bodyA, a_bodyB, a_input)) {
        case 0:
            return new hkpSymmetricAgent<hkpConvexListAgent>(a_bodyA, a_bodyB, a_input, a_manager);
        case 1:
            return new hkpShapeCollectionAgent(a_bodyA, a_bodyB, a_input, a_manager);
        case 2:
            switch (a_input.convexListFilter->SelectAgent(a_bodyB, a_bodyA, a_input)) {
            case 0:
                return new hkpConvexListAgent(a_bodyA, a_bodyB, a_input, a_manager);
            case 1:
                return new hkpSymmetricAgent<hkpShapeCollectionAgent>(a_bodyA, a_bodyB, a_input, a_manager);
            case 2:
                return new hkpPredGskfAgent(&a_bodyA, &a_bodyB, a_manager);
            default:
                break;
            }
            break;
        default:
            break;
        }
        return nullptr;
    }
    return new hkpShapeCollectionAgent(a_bodyA, a_bodyB, a_input, nullptr);
}
