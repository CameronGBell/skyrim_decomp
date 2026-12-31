// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and type information, community declarations through the shared headers; included: bshavok/hkpConvexListFilter.h, bshavok/hkpSymmetricAgent_c7bb30.h, bshavok/hkpSymmetricAgentLinearCast_c7bc10.h, labelled there).
// Code origin: the form of the function adapted from bshavok/ConvexListConvexAgent_c8ca70.cpp; cases, classes and offsets are original reconstruction from the pinned image listing.
// ConvexListBVTreeAgent: STANDIN GUESS(low); named by the two kinds of shape its choice of agent is about
// Create, a_bodyA, a_bodyB, a_input, a_manager: GUESS(low); names as in BVTreeAnyAgent_c7bed0.h
// SelectAgent: from bshavok/hkpConvexListFilter.h, labelled there
// hkpSymmetricAgent: from bshavok/hkpSymmetricAgent_c7bb30.h, labelled there
// hkpCollisionAgent, hkpContactMgr, convexListFilter, hkpBvTreeStreamAgent, hkpShapeCollectionAgent, hkpCdBody, hkpCollisionInput: from bshavok/hkpSymmetricAgentLinearCast_c7bc10.h, labelled there
#pragma once

#include "hkpConvexListFilter.h"
#include "hkpSymmetricAgent_c7bb30.h"

// The agent for a convex list against a BVTree shape.
struct ConvexListBVTreeAgent
{
    static hkpCollisionAgent* Create(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
        const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
};
