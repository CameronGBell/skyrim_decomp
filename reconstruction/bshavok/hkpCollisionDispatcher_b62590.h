// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCollisionDispatcher, hkpWorld, hkpSimpleShapePhantom: EXE_RTTI STANDIN; only what these functions need is declared
// hkpCollisionInput::dispatcher, hkpWorld::collisionInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCollisionInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// hkpSimpleShapePhantom::world, hkpSimpleShapePhantom::userData, hkpSimpleShapePhantom::collidable: CRASHLOGGER_PDB(59818@2026.10.24)
// GetPenetrationsFunction, GetClosestPointsFunction, AgentFuncs, createFunc, unk08, getPenetrationsFunc, getClosestPointsFunc, linearCastFunc, GetClosestPointsFunc, GetPenetrationsFunc, unk010, agentTypes, unk6B0, agentFuncs, unk00, unk50, overlappingCollidables: GUESS(low); offsets and sizes are from the listing
// hkpSimpleShapePhantom::GetClosestPoints, hkpSimpleShapePhantom::GetPenetrations, a_collector, a_input: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); hkpShapePhantom declares them at slots 11 and 12. The CrashLogger PDB calls the two functions Func17 and Func18, their slot numbers.
// GetClassType, CalcContentStatistics, SetShape, UpdateShape, GetMotionState, GetType, CalcAabb, AddOverlappingCollidable, IsOverlappingCollidableAdded, RemoveOverlappingCollidable, EnsureDeterministicOrder, Clone, UpdateShapeCollectionFilter, DeallocateInternalArrays, SetPositionAndLinearCast, SetTransformAndLinearCast: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slots 01 to 10, declared by the bases that are left out
// hkClass, hkMotionState, hkStatisticsCollector, hkpPhantom, hkpShapeModifier, hkpLinearCastInput, hkpPhantomType, hkWorldOperation, hkWorldOperation::Result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named here
// Bases left out: hkpWorld (hkReferencedObject); hkpSimpleShapePhantom (hkpShapePhantom, hkpPhantom, hkpWorldObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

using GetPenetrationsFunction = void (*)(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input,
    hkpCdBodyPairCollector& a_collector);
using GetClosestPointsFunction = void (*)(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input,
    hkpCdPointCollector& a_collector);

// The functions for one kind of agent.
struct AgentFuncs
{
    void*                    createFunc;            // 00
    void*                    unk08;                 // 08
    GetPenetrationsFunction  getPenetrationsFunc;   // 10
    GetClosestPointsFunction getClosestPointsFunc;  // 18
    void*                    linearCastFunc;        // 20
};

class hkpCollisionDispatcher : public hkReferencedObject
{
public:
    // The function for this pair of shape kinds.
    GetClosestPointsFunction GetClosestPointsFunc(std::int32_t a_typeA, std::int32_t a_typeB) const
    {
        return agentFuncs[agentTypes[a_typeA][a_typeB]].getClosestPointsFunc;
    }
    // The function for this pair of shape kinds.
    GetPenetrationsFunction GetPenetrationsFunc(std::int32_t a_typeA, std::int32_t a_typeB) const
    {
        return agentFuncs[agentTypes[a_typeA][a_typeB]].getPenetrationsFunc;
    }

    std::uint8_t unk010[0x2A0];       // 010
    std::uint8_t agentTypes[32][32];  // 2B0
    std::uint8_t unk6B0[0x3F8];       // 6B0
    AgentFuncs   agentFuncs[];        // AA8, trailing table indexed by agent type. Count unknown.
};

struct hkpCollisionInput
{
    const hkpCollisionDispatcher* dispatcher;  // 00
};

class hkpWorld
{
public:
    std::uint8_t             unk00[0xC8];     // 00
    const hkpCollisionInput* collisionInput;  // C8
};

class hkClass;
class hkMotionState;
class hkStatisticsCollector;
class hkpPhantom;
class hkpShapeModifier;
struct hkpLinearCastInput;
enum class hkpPhantomType : std::int32_t;

namespace hkWorldOperation
{
    enum class Result : std::int32_t;
}

class hkpSimpleShapePhantom : public hkReferencedObject
{
public:
    virtual const hkClass* GetClassType() const;                                                                     // 01
    virtual void           CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // 02

    virtual hkWorldOperation::Result SetShape(const hkpShape* a_shape);               // 03
    virtual hkWorldOperation::Result UpdateShape(hkpShapeModifier* a_shapeModifier);  // 04
    virtual hkMotionState*           GetMotionState();                                // 05

    virtual hkpPhantomType GetType() const;                                                  // 06
    virtual void           CalcAabb(hkAabb& a_aabb);                                         // 07
    virtual void           AddOverlappingCollidable(hkpCollidable* a_collidable);            // 08
    virtual bool           IsOverlappingCollidableAdded(const hkpCollidable* a_collidable);  // 09
    virtual void           RemoveOverlappingCollidable(hkpCollidable* a_collidable);         // 0A
    virtual void           EnsureDeterministicOrder();                                       // 0B
    virtual hkpPhantom*    Clone() const;                                                    // 0C
    virtual void           UpdateShapeCollectionFilter();                                    // 0D
    virtual void           DeallocateInternalArrays();                                       // 0E

    virtual void SetPositionAndLinearCast(const hkVector4& a_position, const hkpLinearCastInput& a_input,
        hkpCdPointCollector& a_castCollector, hkpCdPointCollector* a_startCollector);                         // 0F
    virtual void SetTransformAndLinearCast(const hkTransform& a_transform, const hkpLinearCastInput& a_input,
        hkpCdPointCollector& a_castCollector, hkpCdPointCollector* a_startCollector);                         // 10
    virtual void GetClosestPoints(hkpCdPointCollector& a_collector, const hkpCollisionInput* a_input);        // 11, compared: 0xb62590
    virtual void GetPenetrations(hkpCdBodyPairCollector& a_collector, const hkpCollisionInput* a_input);      // 12, compared: 0xb62690

    hkpWorld*               world;                   // 10
    std::uint64_t           userData;                // 18
    hkpCollidable           collidable;              // 20
    std::uint8_t            unk50[0x150];            // 50
    hkArray<hkpCollidable*> overlappingCollidables;  // 1A0
};
