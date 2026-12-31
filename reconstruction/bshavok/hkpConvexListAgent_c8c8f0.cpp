// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc8c8f0 hkpConvexListAgent::hkpConvexListAgent
// CI hash: 0xc8c8f0 ??0hkpConvexListAgent@@QEAA@AEBVhkpCdBody@@0AEBUhkpCollisionInput@@PEAVhkpContactMgr@@@Z
// Adapted bodies: none
#include "hkpConvexListAgent_c8c8f0.h"

// Starts with a guess from the places of both shapes and without a separating plane.
hkpConvexListAgent::hkpConvexListAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager) :
    hkpGskfAgent(a_bodyA, a_bodyB, a_manager)
{
    dispatcher = a_input.dispatcher;
    inGskMode = true;
    isStreamModified = false;
    const hkpShape* shapeA = a_bodyA.shape;
    const hkpShape* shapeB = a_bodyB.shape;
    Transform       aFromB;
    aFromB.SetMulInverseMul(*static_cast<const hkTransform*>(a_bodyA.motion), *static_cast<const hkTransform*>(a_bodyB.motion));
    cache.Init(shapeA, shapeB, aFromB);
    separation = -1.0f;
    timeOfSeparatingNormal = -1.0f;
}
