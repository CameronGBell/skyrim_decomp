// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and type information, community declarations through the shared headers; included: bshavok/hkpConvexListFilter.h, bshavok/hkpSymmetricAgent_c7bb30.h, bshavok/hkpSymmetricAgentLinearCast_c7bc10.h, labelled there).
// Code origin: the form of the function adapted from bshavok/ConvexListConvexAgent_c8ca70.cpp; cases, classes and offsets are original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc7f780 ConvexListBVTreeAgent::Create
// CI hash: 0xc7f780 ?Create@ConvexListBVTreeAgent@@SAPEAVhkpCollisionAgent@@AEBUhkpCdBody@@0AEBUhkpCollisionInput@@PEAVhkpContactMgr@@@Z
// Labels: the header of this unit.
// Adapted bodies: bshavok/ConvexListConvexAgent_c8ca70.cpp (Create).
#include "ConvexListBVTreeAgent_c7f780.h"

// 0xc7f780
// Chooses an agent when the first body is a convex list.
hkpCollisionAgent* ConvexListBVTreeAgent::Create(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
    const hkpCollisionInput& a_input, hkpContactMgr* a_manager)
{
    if (a_manager) {
        switch (a_input.convexListFilter->SelectAgent(a_bodyB, a_bodyA, a_input)) {
        case 0:
        case 2:
            return new hkpSymmetricAgent<hkpBvTreeStreamAgent>(a_bodyA, a_bodyB, a_input, a_manager);
        case 1:
            return new hkpSymmetricAgent<hkpShapeCollectionAgent>(a_bodyA, a_bodyB, a_input, a_manager);
        default:
            return nullptr;
        }
    }
    return new hkpSymmetricAgent<hkpBvTreeStreamAgent>(a_bodyA, a_bodyB, a_input, nullptr);
}
