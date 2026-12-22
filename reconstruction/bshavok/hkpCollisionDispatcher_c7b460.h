// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpCollisionDispatcher, AgentFuncs, createFunc, getPenetrationsFunc, getClosestPointFunc, linearCastFunc, isFlipped, isPredictive, hkpCdBody, hkpCollisionAgent, hkpContactMgr, hkpCdBodyPairCollector, hkpCdPointCollector, hkpCollisionInput, hkpLinearCastCollisionInput, hkpShapeType and its values: CRASHLOGGER_PDB(59818@2026.10.24)
// CreateFunc, GetPenetrationsFunc, GetClosestPointFunc, LinearCastFunc: GUESS(low); aliases for the four function types in that layout
// RegisterCollisionAgent, funcs, a_funcs, a_typeA, a_typeB: GUESS(low)
// ListBvAgent, BVTreeConvexAgent, BVTreeConvexListAgent, BVTreeMultiRayAgent, CapsuleSphereAgent, TriangleMultiSphereAgent, ConvexMultiRayAgent, HeightFieldSphereRepAgent, BVTreeAgentQueries: STANDIN GUESS(low); named by the two shape types each one registers
// Register, Create, CreateFlipped, GetPenetrations, GetPenetrationsFlipped, GetClosestPoints, GetClosestPointsFlipped, LinearCast, LinearCastFlipped, a_dispatcher, a_bodyA, a_bodyB, a_input, a_manager, a_collector, a_startCollector: GUESS(low); named by the AgentFuncs member each one fills
// kSphere, kTriangle, kCapsule, kBVTree, kList, kConvex, kMultiSphere, kConvexList, kMultiRay, kHeightField, kSphereRep, kBV: CRASHLOGGER_PDB(59818@2026.10.24); values of hkpShapeType
#pragma once

#include <cstdint>

class hkpCdBody;
class hkpCollisionAgent;
class hkpContactMgr;
class hkpCdBodyPairCollector;
class hkpCdPointCollector;
struct hkpCollisionInput;
struct hkpLinearCastCollisionInput;

// Shape types as the dispatcher numbers them; only the ones registered here.
enum class hkpShapeType : std::int32_t
{
    kSphere = 1,
    kTriangle = 3,
    kCapsule = 5,
    kBVTree = 8,
    kList = 9,
    kConvex = 19,
    kMultiSphere = 22,
    kConvexList = 23,
    kMultiRay = 25,
    kHeightField = 26,
    kSphereRep = 27,
    kBV = 28
};

class hkpCollisionDispatcher
{
public:
    // The entry points of one collision agent.
    struct AgentFuncs
    {
        using CreateFunc = hkpCollisionAgent* (*)(const hkpCdBody&, const hkpCdBody&, const hkpCollisionInput&, hkpContactMgr*);
        using GetPenetrationsFunc = void (*)(const hkpCdBody&, const hkpCdBody&, const hkpCollisionInput&, hkpCdBodyPairCollector&);
        using GetClosestPointFunc = void (*)(const hkpCdBody&, const hkpCdBody&, const hkpCollisionInput&, hkpCdPointCollector&);
        using LinearCastFunc = void (*)(const hkpCdBody&, const hkpCdBody&, const hkpLinearCastCollisionInput&, hkpCdPointCollector&, hkpCdPointCollector*);

        CreateFunc          createFunc;           // 00
        GetPenetrationsFunc getPenetrationsFunc;  // 08
        GetClosestPointFunc getClosestPointFunc;  // 10
        LinearCastFunc      linearCastFunc;       // 18
        bool                isFlipped;            // 20
        bool                isPredictive;         // 21
    };
    static_assert(sizeof(AgentFuncs) == 0x28, "AgentFuncs size");

    void RegisterCollisionAgent(const AgentFuncs& a_funcs, hkpShapeType a_typeA, hkpShapeType a_typeB);  // callee at 0xb34770
};

// The queries that the three bounding volume tree agents below share; the Flipped ones take the two
// bodies in the other order.
struct BVTreeAgentQueries
{
    static void GetPenetrations(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector);
    static void GetClosestPoints(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector);
    static void LinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);
    static void GetPenetrationsFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector);
    static void GetClosestPointsFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector);
    static void LinearCastFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);
};

// The agent for a List shape against a BV shape.
struct ListBvAgent
{
    static hkpCollisionAgent* Create(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    static hkpCollisionAgent* CreateFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    static void GetPenetrations(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector);
    static void GetClosestPoints(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector);
    static void LinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);
    static void GetPenetrationsFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector);
    static void GetClosestPointsFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector);
    static void LinearCastFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);
    static void Register(hkpCollisionDispatcher& a_dispatcher);
};

// The agent for a BVTree shape against a Convex shape.
struct BVTreeConvexAgent : public BVTreeAgentQueries
{
    static hkpCollisionAgent* Create(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    static hkpCollisionAgent* CreateFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    static void Register(hkpCollisionDispatcher& a_dispatcher);
};

// The agent for a BVTree shape against a ConvexList shape.
struct BVTreeConvexListAgent : public BVTreeAgentQueries
{
    static hkpCollisionAgent* Create(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    static hkpCollisionAgent* CreateFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    static void Register(hkpCollisionDispatcher& a_dispatcher);
};

// The agent for a BVTree shape against a MultiRay shape.
struct BVTreeMultiRayAgent : public BVTreeAgentQueries
{
    static hkpCollisionAgent* Create(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    static hkpCollisionAgent* CreateFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    static void Register(hkpCollisionDispatcher& a_dispatcher);
};

// The agent for a Capsule shape against a Sphere shape.
struct CapsuleSphereAgent
{
    static hkpCollisionAgent* Create(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    static hkpCollisionAgent* CreateFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    static void GetPenetrations(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector);
    static void GetClosestPoints(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector);
    static void LinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);
    static void GetPenetrationsFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector);
    static void GetClosestPointsFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector);
    static void LinearCastFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);
    static void Register(hkpCollisionDispatcher& a_dispatcher);
};

// The agent for a Triangle shape against a MultiSphere shape.
struct TriangleMultiSphereAgent
{
    static hkpCollisionAgent* Create(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    static hkpCollisionAgent* CreateFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    static void GetPenetrations(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector);
    static void GetClosestPoints(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector);
    static void LinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);
    static void GetPenetrationsFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector);
    static void GetClosestPointsFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector);
    static void LinearCastFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);
    static void Register(hkpCollisionDispatcher& a_dispatcher);
};

// The agent for a Convex shape against a MultiRay shape.
struct ConvexMultiRayAgent
{
    static hkpCollisionAgent* Create(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    static hkpCollisionAgent* CreateFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    static void GetPenetrations(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector);
    static void GetClosestPoints(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector);
    static void LinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);
    static void GetPenetrationsFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector);
    static void GetClosestPointsFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector);
    static void LinearCastFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);
    static void Register(hkpCollisionDispatcher& a_dispatcher);
};

// The agent for a HeightField shape against a SphereRep shape.
struct HeightFieldSphereRepAgent
{
    static hkpCollisionAgent* Create(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    static hkpCollisionAgent* CreateFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    static void GetPenetrations(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector);
    static void GetClosestPoints(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector);
    static void LinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);
    static void GetPenetrationsFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector);
    static void GetClosestPointsFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector);
    static void LinearCastFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);
    static void Register(hkpCollisionDispatcher& a_dispatcher);
};
