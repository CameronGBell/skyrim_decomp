// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; through hkpMotion_b4f3d0.h, the sources named there, with CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintOwner, hkpSimulationIsland, hkpWorldObject, hkpEntity, hkpWorld: EXE_RTTI STANDIN; declared again because no merged header has the two lists of islands, the entity's motion and the marks of an island together; hkpWorld_b5b0b0.h comes nearest, but lacks activeMark and leaves the fixed island untyped
// hkpConstraintInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared again because the merged headers with it bring their own hkpConstraintOwner or hkpSimulationIsland
// hkpAction, hkpConstraintInstance, hkpShape, hkpShapeModifier, hkWorldOperation, Result, hkClass, hkStatisticsCollector, SetShape, UpdateShape, GetMotionState, a_collector, a_class, a_constraint, a_request, a_shape, a_shapeModifier, GetClassType, CalcContentStatistics, AddConstraintToCriticalLockedIsland, RemoveConstraintFromCriticalLockedIsland, AddCallbackRequest, CheckAccessRW: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// maxSizeOfSchema, sizeOfSchemas, numSolverResults, numSolverElemTemps, constraintInfo, storageIndex, dirtyListIndex, splitCheckFrameCounter, splitCheckRequested, isSparse, actionListCleanupNeeded, allowIslandLocking, isInActiveIslandsArray, activeMark, tryToIncreaseIslandSizeMark, inIntegrateJob, actions, timeOfDeactivation, entities, numConstraints, world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// simulation, gravity, fixedIsland, fixedRigidBody, activeSimulationIslands, inactiveSimulationIslands, wantSimulationIslands, userData, uid, motion: OBSERVED; names and offsets from the image's reflection data
// kFixedMotion, kActivate, kSizeToAdd, AddEntity, FindIslandToMerge, Functionb5e740, unk0D0, unk140, unk20, unk33, unk70, unk060, unk149: GUESS(low)
// a_world, a_entity, a_activation, a_islands, a_size, a_exclude: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpMotion_b4f3d0.h"

class hkClass;
class hkStatisticsCollector;
class hkpAction;
class hkpConstraintInstance;
class hkpEntity;
class hkpShape;
class hkpShapeModifier;
class hkpSimulationIsland;
class hkpWorld;

namespace hkWorldOperation
{
    enum class Result;
}

// guess: the size that is counted for the new body when an island with room is looked for.
constexpr std::int32_t kSizeToAdd = 4;
// The motion of a body that never moves.
constexpr std::uint8_t kFixedMotion = 5;
// guess: the entity starts in an island that is simulated.
constexpr std::int32_t kActivate = 1;

// What the solver needs to know about the constraints of one owner.
struct hkpConstraintInfo
{
    std::int32_t maxSizeOfSchema;     // 00
    std::int32_t sizeOfSchemas;       // 04
    std::int32_t numSolverResults;    // 08
    std::int32_t numSolverElemTemps;  // 0C
};
static_assert(sizeof(hkpConstraintInfo) == 0x10, "hkpConstraintInfo size");

// Something that constraints can be added to.
class hkpConstraintOwner : public hkReferencedObject
{
public:
    virtual const hkClass* GetClassType() const;                                                                     // 01
    virtual void           CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // 02
    virtual void           AddConstraintToCriticalLockedIsland(hkpConstraintInstance* a_constraint);                 // 03
    virtual void           RemoveConstraintFromCriticalLockedIsland(hkpConstraintInstance* a_constraint);            // 04
    virtual void           AddCallbackRequest(hkpConstraintInstance* a_constraint, std::int32_t a_request);          // 05
    virtual void           CheckAccessRW();                                                                          // 06

    hkpConstraintInfo constraintInfo;  // 10
};
static_assert(sizeof(hkpConstraintOwner) == 0x20, "hkpConstraintOwner size");

// Bodies that touch or are joined to each other and are simulated together.
class hkpSimulationIsland : public hkpConstraintOwner
{
public:
    explicit hkpSimulationIsland(hkpWorld* a_world);  // callee at 0xb7ba70

    void AddEntity(hkpEntity* a_entity);  // callee at 0xb7bc80

    hkpWorld*           world;                            // 20
    std::int32_t        numConstraints;                   // 28
    std::uint16_t       storageIndex;                     // 2C
    std::uint16_t       dirtyListIndex;                   // 2E
    std::uint8_t        splitCheckFrameCounter;           // 30
    std::uint8_t        splitCheckRequested : 2;          // 31, bit 0
    std::uint8_t        isSparse : 2;                     // 31, bit 2
    std::uint8_t        actionListCleanupNeeded : 2;      // 31, bit 4
    std::uint8_t        allowIslandLocking : 2;           // 31, bit 6
    std::uint8_t        isInActiveIslandsArray : 2;       // 32, bit 0
    std::uint8_t        activeMark : 2;                   // 32, bit 2
    std::uint8_t        tryToIncreaseIslandSizeMark : 2;  // 32, bit 4
    std::uint8_t        inIntegrateJob : 2;               // 32, bit 6
    std::uint8_t        unk33[0x15];                      // 33
    hkArray<hkpAction*> actions;                          // 48
    float               timeOfDeactivation;               // 58
    hkArray<hkpEntity*> entities;                         // 60
    std::uint8_t        unk70[0x48];                      // 70
};
static_assert(offsetof(hkpSimulationIsland, storageIndex) == 0x2C, "hkpSimulationIsland::storageIndex offset");
static_assert(offsetof(hkpSimulationIsland, actions) == 0x48, "hkpSimulationIsland::actions offset");
static_assert(offsetof(hkpSimulationIsland, entities) == 0x60, "hkpSimulationIsland::entities offset");
static_assert(sizeof(hkpSimulationIsland) == 0xB8, "hkpSimulationIsland size");

// Something with a shape that can be in the world.
class hkpWorldObject : public hkReferencedObject
{
public:
    ~hkpWorldObject() override;                                                                                                // 00
    virtual const hkClass*           GetClassType() const;                                                                     // 01
    virtual void                     CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // 02
    virtual hkWorldOperation::Result SetShape(const hkpShape* a_shape);                                                        // 03
    virtual hkWorldOperation::Result UpdateShape(hkpShapeModifier* a_shapeModifier);                                           // 04
    virtual hkMotionState*           GetMotionState() = 0;                                                                     // 05

    hkpWorld*     world;        // 10
    std::uint64_t userData;     // 18
    std::uint8_t  unk20[0xB0];  // 20
};
static_assert(sizeof(hkpWorldObject) == 0xD0, "hkpWorldObject size");

// A body that the simulation moves; the members behind the motion are left out.
class hkpEntity : public hkpWorldObject
{
public:
    std::uint8_t  unk0D0[0x6C];  // 0D0
    std::uint32_t uid;           // 13C
    std::uint8_t  unk140[0x10];  // 140
    hkpMotion     motion;        // 150
};
static_assert(offsetof(hkpEntity, uid) == 0x13C, "hkpEntity::uid offset");
static_assert(offsetof(hkpEntity, motion) == 0x150, "hkpEntity::motion offset");

// The physics world.
class hkpWorld : public hkReferencedObject
{
public:
    void Functionb5e740(hkpEntity* a_entity, std::int32_t a_activation);  // compared: 0xb5e740

    // An active island that is still small enough with this much added, or null.
    hkpSimulationIsland* FindIslandToMerge(const hkArray<hkpSimulationIsland*>& a_islands, std::int32_t a_size, const hkpSimulationIsland* a_exclude) const;  // callee at 0xb62160

    void*                         simulation;                 // 010
    hkVector4                     gravity;                    // 020
    hkpSimulationIsland*          fixedIsland;                // 030
    void*                         fixedRigidBody;             // 038
    hkArray<hkpSimulationIsland*> activeSimulationIslands;    // 040
    hkArray<hkpSimulationIsland*> inactiveSimulationIslands;  // 050
    std::uint8_t                  unk060[0xE8];               // 060
    hkBool                        wantSimulationIslands;      // 148
    std::uint8_t                  unk149[0x2E7];              // 149
};
static_assert(offsetof(hkpWorld, activeSimulationIslands) == 0x40, "hkpWorld::activeSimulationIslands offset");
static_assert(offsetof(hkpWorld, wantSimulationIslands) == 0x148, "hkpWorld::wantSimulationIslands offset");
static_assert(sizeof(hkpWorld) == 0x430, "hkpWorld size");
