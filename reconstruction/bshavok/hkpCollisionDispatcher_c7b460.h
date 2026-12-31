// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts, community declarations through hkReferencedObject.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpCollisionDispatcher: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// AgentFuncs, createFunc, getPenetrationsFunc, getClosestPointFunc, linearCastFunc, isFlipped, isPredictive, hkpCdBody, hkpCollisionAgent, hkpContactMgr, hkpCdBodyPairCollector, hkpCdPointCollector, hkpCollisionInput, hkpLinearCastCollisionInput, hkpShapeType: CRASHLOGGER_PDB(59818@2026.10.24)
// CreateFunc, GetPenetrationsFunc, GetClosestPointFunc, LinearCastFunc: GUESS(low); aliases for the four function types in that layout
// RegisterCollisionAgent, funcs, a_funcs, a_typeA, a_typeB: GUESS(low)
// ListBvAgent, BVTreeConvexAgent, BVTreeConvexListAgent, BVTreeMultiRayAgent, CapsuleSphereAgent, TriangleMultiSphereAgent, ConvexMultiRayAgent, HeightFieldSphereRepAgent, BVTreeAgentQueries: STANDIN GUESS(low); named by the two shape types each one registers
// Register, Create, CreateFlipped, GetPenetrations, GetPenetrationsFlipped, GetClosestPoints, GetClosestPointsFlipped, LinearCast, LinearCastFlipped, a_dispatcher, a_bodyA, a_bodyB, a_input, a_manager, a_collector, a_startCollector: GUESS(low); named by the AgentFuncs member each one fills
// kSphere, kTriangle, kCapsule, kBVTree, kList, kConvex, kMultiSphere, kConvexList, kMultiRay, kHeightField, kSphereRep, kBV: CRASHLOGGER_PDB(59818@2026.10.24); values of hkpShapeType
// numAgent2Types, agent2Types, agent2TypesPred, agent2Func, debugAgent2Table, debugAgent2TablePred, DebugEntry, typeA, typeB, priority: CRASHLOGGER_PDB(59818@2026.10.24)
// AddAgent, SetAgent_b35ed0, a_table, a_index, a_originalA, a_originalB, a_debug, a_depth, unk10, unk2A4, unk14B0: GUESS(low)
// debugPrintTable: OBSERVED; the function reports this name of itself
// hkReferencedObject: declared and labelled in hkReferencedObject.h
#pragma once

#include "hkReferencedObject.h"

#include <cstdint>

struct hkpCdBody;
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

class hkpCollisionDispatcher : public hkReferencedObject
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

    struct DebugEntry
    {
        std::int8_t typeA;
        std::int8_t typeB;
        std::int8_t priority;
    };

    // Reports which agent each pair of shape types gets.
    void debugPrintTable();  // compared: 0xb349d0
    void AddAgent(const AgentFuncs& a_funcs, hkpShapeType a_typeA, hkpShapeType a_typeB);
    void SetAgent_b35ed0(std::uint8_t a_table[32][32], std::int32_t a_index, hkpShapeType a_typeA, hkpShapeType a_typeB,
        hkpShapeType a_originalA, hkpShapeType a_originalB, DebugEntry* a_debug, std::int32_t a_depth);

    std::uint8_t unk10[0x290];            // 0010
    std::int32_t numAgent2Types;          // 02A0
    std::uint8_t unk2A4[0xC];             // 02A4
    std::uint8_t agent2Types[32][32];     // 02B0
    std::uint8_t agent2TypesPred[32][32]; // 06B0
    AgentFuncs   agent2Func[64];          // 0AB0
    std::uint8_t unk14B0[0x14B8];         // 14B0
    // The registration call uses pointers here. The generated layout shows inline tables.
    DebugEntry*  debugAgent2Table;        // 2968
    DebugEntry*  debugAgent2TablePred;    // 2970
};
static_assert(offsetof(hkpCollisionDispatcher, agent2Func) == 0xAB0, "agent table offset");
static_assert(offsetof(hkpCollisionDispatcher, debugAgent2Table) == 0x2968, "debug table offset");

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
