// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc7b460 ListBvAgent::Register
// CI hash: 0xc7b460 ?Register@ListBvAgent@@SAXAEAVhkpCollisionDispatcher@@@Z
// 0xc7ecc0 BVTreeConvexAgent::Register
// CI hash: 0xc7ecc0 ?Register@BVTreeConvexAgent@@SAXAEAVhkpCollisionDispatcher@@@Z
// 0xc7ed70 BVTreeConvexListAgent::Register
// CI hash: 0xc7ed70 ?Register@BVTreeConvexListAgent@@SAXAEAVhkpCollisionDispatcher@@@Z
// 0xc7ee20 BVTreeMultiRayAgent::Register
// CI hash: 0xc7ee20 ?Register@BVTreeMultiRayAgent@@SAXAEAVhkpCollisionDispatcher@@@Z
// 0xc81bc0 CapsuleSphereAgent::Register
// CI hash: 0xc81bc0 ?Register@CapsuleSphereAgent@@SAXAEAVhkpCollisionDispatcher@@@Z
// 0xc87770 TriangleMultiSphereAgent::Register
// CI hash: 0xc87770 ?Register@TriangleMultiSphereAgent@@SAXAEAVhkpCollisionDispatcher@@@Z
// 0xc88a10 ConvexMultiRayAgent::Register
// CI hash: 0xc88a10 ?Register@ConvexMultiRayAgent@@SAXAEAVhkpCollisionDispatcher@@@Z
// 0x10d2620 HeightFieldSphereRepAgent::Register
// CI hash: 0x10d2620 ?Register@HeightFieldSphereRepAgent@@SAXAEAVhkpCollisionDispatcher@@@Z
// Adapted bodies: none.
#include "hkpCollisionDispatcher_c7b460.h"

// Registers the agent for both orders of the two shapes, the exchanged order first.
void ListBvAgent::Register(hkpCollisionDispatcher& a_dispatcher)
{
    hkpCollisionDispatcher::AgentFuncs funcs;
    funcs.createFunc = CreateFlipped;
    funcs.getPenetrationsFunc = GetPenetrationsFlipped;
    funcs.getClosestPointFunc = GetClosestPointsFlipped;
    funcs.linearCastFunc = LinearCastFlipped;
    funcs.isFlipped = true;
    funcs.isPredictive = true;
    a_dispatcher.RegisterCollisionAgent(funcs, hkpShapeType::kList, hkpShapeType::kBV);

    funcs.createFunc = Create;
    funcs.getPenetrationsFunc = GetPenetrations;
    funcs.getClosestPointFunc = GetClosestPoints;
    funcs.linearCastFunc = LinearCast;
    funcs.isFlipped = false;
    funcs.isPredictive = true;
    a_dispatcher.RegisterCollisionAgent(funcs, hkpShapeType::kBV, hkpShapeType::kList);
}

// Registers the agent for both orders of the two shapes, the exchanged order first.
void BVTreeConvexAgent::Register(hkpCollisionDispatcher& a_dispatcher)
{
    hkpCollisionDispatcher::AgentFuncs funcs;
    funcs.createFunc = CreateFlipped;
    funcs.getPenetrationsFunc = GetPenetrationsFlipped;
    funcs.getClosestPointFunc = GetClosestPointsFlipped;
    funcs.linearCastFunc = LinearCastFlipped;
    funcs.isFlipped = true;
    funcs.isPredictive = true;
    a_dispatcher.RegisterCollisionAgent(funcs, hkpShapeType::kBVTree, hkpShapeType::kConvex);

    funcs.createFunc = Create;
    funcs.getPenetrationsFunc = GetPenetrations;
    funcs.getClosestPointFunc = GetClosestPoints;
    funcs.linearCastFunc = LinearCast;
    funcs.isFlipped = false;
    funcs.isPredictive = true;
    a_dispatcher.RegisterCollisionAgent(funcs, hkpShapeType::kConvex, hkpShapeType::kBVTree);
}

// Registers the agent for both orders of the two shapes, the exchanged order first.
void BVTreeConvexListAgent::Register(hkpCollisionDispatcher& a_dispatcher)
{
    hkpCollisionDispatcher::AgentFuncs funcs;
    funcs.createFunc = CreateFlipped;
    funcs.getPenetrationsFunc = GetPenetrationsFlipped;
    funcs.getClosestPointFunc = GetClosestPointsFlipped;
    funcs.linearCastFunc = LinearCastFlipped;
    funcs.isFlipped = true;
    funcs.isPredictive = true;
    a_dispatcher.RegisterCollisionAgent(funcs, hkpShapeType::kBVTree, hkpShapeType::kConvexList);

    funcs.createFunc = Create;
    funcs.getPenetrationsFunc = GetPenetrations;
    funcs.getClosestPointFunc = GetClosestPoints;
    funcs.linearCastFunc = LinearCast;
    funcs.isFlipped = false;
    funcs.isPredictive = true;
    a_dispatcher.RegisterCollisionAgent(funcs, hkpShapeType::kConvexList, hkpShapeType::kBVTree);
}

// Registers the agent for both orders of the two shapes, the exchanged order first.
void BVTreeMultiRayAgent::Register(hkpCollisionDispatcher& a_dispatcher)
{
    hkpCollisionDispatcher::AgentFuncs funcs;
    funcs.createFunc = CreateFlipped;
    funcs.getPenetrationsFunc = GetPenetrationsFlipped;
    funcs.getClosestPointFunc = GetClosestPointsFlipped;
    funcs.linearCastFunc = LinearCastFlipped;
    funcs.isFlipped = true;
    funcs.isPredictive = true;
    a_dispatcher.RegisterCollisionAgent(funcs, hkpShapeType::kBVTree, hkpShapeType::kMultiRay);

    funcs.createFunc = Create;
    funcs.getPenetrationsFunc = GetPenetrations;
    funcs.getClosestPointFunc = GetClosestPoints;
    funcs.linearCastFunc = LinearCast;
    funcs.isFlipped = false;
    funcs.isPredictive = true;
    a_dispatcher.RegisterCollisionAgent(funcs, hkpShapeType::kMultiRay, hkpShapeType::kBVTree);
}

// Registers the agent for both orders of the two shapes, the exchanged order first.
void CapsuleSphereAgent::Register(hkpCollisionDispatcher& a_dispatcher)
{
    hkpCollisionDispatcher::AgentFuncs funcs;
    funcs.createFunc = CreateFlipped;
    funcs.getPenetrationsFunc = GetPenetrationsFlipped;
    funcs.getClosestPointFunc = GetClosestPointsFlipped;
    funcs.linearCastFunc = LinearCastFlipped;
    funcs.isFlipped = true;
    funcs.isPredictive = false;
    a_dispatcher.RegisterCollisionAgent(funcs, hkpShapeType::kCapsule, hkpShapeType::kSphere);

    funcs.createFunc = Create;
    funcs.getPenetrationsFunc = GetPenetrations;
    funcs.getClosestPointFunc = GetClosestPoints;
    funcs.linearCastFunc = LinearCast;
    funcs.isFlipped = false;
    funcs.isPredictive = false;
    a_dispatcher.RegisterCollisionAgent(funcs, hkpShapeType::kSphere, hkpShapeType::kCapsule);
}

// Registers the agent for both orders of the two shapes, the exchanged order first.
void TriangleMultiSphereAgent::Register(hkpCollisionDispatcher& a_dispatcher)
{
    hkpCollisionDispatcher::AgentFuncs funcs;
    funcs.createFunc = CreateFlipped;
    funcs.getPenetrationsFunc = GetPenetrationsFlipped;
    funcs.getClosestPointFunc = GetClosestPointsFlipped;
    funcs.linearCastFunc = LinearCastFlipped;
    funcs.isFlipped = true;
    funcs.isPredictive = false;
    a_dispatcher.RegisterCollisionAgent(funcs, hkpShapeType::kTriangle, hkpShapeType::kMultiSphere);

    funcs.createFunc = Create;
    funcs.getPenetrationsFunc = GetPenetrations;
    funcs.getClosestPointFunc = GetClosestPoints;
    funcs.linearCastFunc = LinearCast;
    funcs.isFlipped = false;
    funcs.isPredictive = false;
    a_dispatcher.RegisterCollisionAgent(funcs, hkpShapeType::kMultiSphere, hkpShapeType::kTriangle);
}

// Registers the agent for both orders of the two shapes, the exchanged order first.
void ConvexMultiRayAgent::Register(hkpCollisionDispatcher& a_dispatcher)
{
    hkpCollisionDispatcher::AgentFuncs funcs;
    funcs.createFunc = CreateFlipped;
    funcs.getPenetrationsFunc = GetPenetrationsFlipped;
    funcs.getClosestPointFunc = GetClosestPointsFlipped;
    funcs.linearCastFunc = LinearCastFlipped;
    funcs.isFlipped = true;
    funcs.isPredictive = true;
    a_dispatcher.RegisterCollisionAgent(funcs, hkpShapeType::kConvex, hkpShapeType::kMultiRay);

    funcs.createFunc = Create;
    funcs.getPenetrationsFunc = GetPenetrations;
    funcs.getClosestPointFunc = GetClosestPoints;
    funcs.linearCastFunc = LinearCast;
    funcs.isFlipped = false;
    funcs.isPredictive = true;
    a_dispatcher.RegisterCollisionAgent(funcs, hkpShapeType::kMultiRay, hkpShapeType::kConvex);
}

// Registers the agent for both orders of the two shapes, the exchanged order first.
void HeightFieldSphereRepAgent::Register(hkpCollisionDispatcher& a_dispatcher)
{
    hkpCollisionDispatcher::AgentFuncs funcs;
    funcs.createFunc = CreateFlipped;
    funcs.getPenetrationsFunc = GetPenetrationsFlipped;
    funcs.getClosestPointFunc = GetClosestPointsFlipped;
    funcs.linearCastFunc = LinearCastFlipped;
    funcs.isFlipped = true;
    funcs.isPredictive = true;
    a_dispatcher.RegisterCollisionAgent(funcs, hkpShapeType::kHeightField, hkpShapeType::kSphereRep);

    funcs.createFunc = Create;
    funcs.getPenetrationsFunc = GetPenetrations;
    funcs.getClosestPointFunc = GetClosestPoints;
    funcs.linearCastFunc = LinearCast;
    funcs.isFlipped = false;
    funcs.isPredictive = true;
    a_dispatcher.RegisterCollisionAgent(funcs, hkpShapeType::kSphereRep, hkpShapeType::kHeightField);
}
