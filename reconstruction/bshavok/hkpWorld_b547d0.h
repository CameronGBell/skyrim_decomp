// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the members of the world are those of the CrashLogger PDB
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld_b547d0, hkpSimulation_b547d0, hkpTreeWorldManager_b547d0, hkpProcessCollisionInput_b547d0, hkpCollisionDispatcher_b547d0, hkpBroadPhaseBorder_b547d0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the classes without the suffix, declared again because no merged view has the members that the settings are read from
// simulation, gravity, memoryWatchDog, kdTreeManager, autoUpdateTree, collisionInput, collisionFilter, collisionDispatcher, convexListFilter, processActionsInSingleThread, allowIntegrationOfIslandsWithoutConstraintsInASeparateJob, minDesiredIslandSize, wantSimulationIslands, useHybridBroadphase, snapCollisionToConvexEdgeThreshold, snapCollisionToConcaveEdgeThreshold, enableToiWeldRejection, wantDeactivation, shouldActivateOnRigidBodyTransformChange, deactivationReferenceDistance, toiCollisionResponseRotateNormal, maxSectorsPerMidphaseCollideTask, maxSectorsPerNarrowphaseCollideTask, processToisMultithreaded, maxEntriesPerToiMidphaseCollideTask, maxEntriesPerToiNarrowphaseCollideTask, maxNumToiCollisionPairsSinglethreaded, simulationType, numToisTillAllowedPenetrationSimplifiedToi, numToisTillAllowedPenetrationToi, numToisTillAllowedPenetrationToiHigher, numToisTillAllowedPenetrationToiForced, broadPhaseBorder, solverInfo, broadPhaseExtents, broadPhaseNumMarkers, sizeOfToiEventQueue, broadPhaseQuerySize, broadPhaseUpdateSize, contactPointGeneration: CRASHLOGGER_PDB(59818@2026.10.24)
// tolerance, config, enableDeprecatedWelding, allowToSkipConfirmedCallbacks, expectedMaxLinearVelocity, expectedMinPsiDeltaTime, type, postponeAndSortCallbacks, frameMarkerPsiSnap: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCollisionAgentConfig_b547d0: STANDIN GUESS(low); named after the hkpCollisionAgentConfig that the merged hkpWorld_b59d80.h declares without members
// hkpWorldCinfo, hkpWorldExtension, getCinfo, findWorldExtension: from the included headers, labelled there; hkpSolverInfo from hkpSolverInfo_10d9d10.h
// unk018, unk030, unk080, unk0A0, unk0E8, unk128, unk18C, unk298, unk10, unk14, unk18, unk30, a_cinfo, a_id: GUESS(low)
// iterativeLinearCastEarlyOutDistance, iterativeLinearCastMaxIterations, kKdTree, kMultipleTree, kNoBorderAction: GUESS(low); named after the settings they are compared with or stored in
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpPhysicsData_ba1c90.h"
#include "bshavok/hkpSolverInfo_10d9d10.h"

// How a world makes its steps, up to the one setting read here.
class hkpSimulation_b547d0 : public hkReferencedObject
{
public:
    std::uint8_t unk10[0x24];         // 10
    float        frameMarkerPsiSnap;  // 34
};
static_assert(offsetof(hkpSimulation_b547d0, frameMarkerPsiSnap) == 0x34, "hkpSimulation_b547d0::frameMarkerPsiSnap offset");

// The tree that a world keeps for queries, up to its kind.
class hkpTreeWorldManager_b547d0 : public hkReferencedObject
{
public:
    enum
    {
        kKdTree = 0,
        kMultipleTree = 1
    };

    std::int32_t type;  // 10
};
static_assert(offsetof(hkpTreeWorldManager_b547d0, type) == 0x10, "hkpTreeWorldManager_b547d0::type offset");

// The settings that the narrow phase agents share.
struct hkpCollisionAgentConfig_b547d0
{
    float        iterativeLinearCastEarlyOutDistance;  // 00
    std::int32_t iterativeLinearCastMaxIterations;     // 04
};

// What the collision code is given with every call.
struct hkpProcessCollisionInput_b547d0
{
    std::uint8_t                    unk00[0x10];                    // 00
    float                           tolerance;                      // 10
    std::uint8_t                    unk14[0x74];                    // 14
    hkBool                          enableDeprecatedWelding;        // 88
    hkBool                          allowToSkipConfirmedCallbacks;  // 89
    hkpCollisionAgentConfig_b547d0* config;                         // 90
};
static_assert(offsetof(hkpProcessCollisionInput_b547d0, enableDeprecatedWelding) == 0x88, "hkpProcessCollisionInput_b547d0::enableDeprecatedWelding offset");
static_assert(offsetof(hkpProcessCollisionInput_b547d0, config) == 0x90, "hkpProcessCollisionInput_b547d0::config offset");

// Finds the code for a pair of shapes, up to the two settings read here.
class hkpCollisionDispatcher_b547d0 : public hkReferencedObject
{
public:
    std::uint8_t unk10[0x2978];              // 0010
    float        expectedMaxLinearVelocity;  // 2988
    float        expectedMinPsiDeltaTime;    // 298C
};
static_assert(offsetof(hkpCollisionDispatcher_b547d0, expectedMaxLinearVelocity) == 0x2988, "hkpCollisionDispatcher_b547d0::expectedMaxLinearVelocity offset");

// What happens to bodies at the edge of the world, up to the two settings read here.
class hkpBroadPhaseBorder_b547d0 : public hkReferencedObject
{
public:
    std::uint8_t unk10[0x50];               // 10
    std::int32_t type;                      // 60
    hkBool       postponeAndSortCallbacks;  // 64
};
static_assert(offsetof(hkpBroadPhaseBorder_b547d0, type) == 0x60, "hkpBroadPhaseBorder_b547d0::type offset");

// The physics world.
class hkpWorld_b547d0 : public hkReferencedObject
{
public:
    // The border behaviour of a world without a border object.
    static constexpr std::int32_t kNoBorderAction = 3;

    void               getCinfo(hkpWorldCinfo* a_cinfo) const;            // compared: 0xb547d0
    hkpWorldExtension* findWorldExtension(std::int32_t a_id) const;       // callee at 0xb597b0

    hkpSimulation_b547d0*            simulation;                                                 // 010
    std::uint64_t                    unk018;                                                     // 018
    hkVector4                        gravity;                                                    // 020
    std::uint8_t                     unk030[0x48];                                               // 030
    hkRefPtr<hkReferencedObject>     memoryWatchDog;                                             // 078
    std::uint8_t                     unk080[0x10];                                               // 080
    hkpTreeWorldManager_b547d0*      kdTreeManager;                                              // 090
    hkBool                           autoUpdateTree;                                             // 098
    std::uint8_t                     unk0A0[0x28];                                               // 0A0
    hkpProcessCollisionInput_b547d0* collisionInput;                                             // 0C8
    hkReferencedObject*              collisionFilter;                                            // 0D0
    hkpCollisionDispatcher_b547d0*   collisionDispatcher;                                        // 0D8
    hkReferencedObject*              convexListFilter;                                           // 0E0
    std::uint8_t                     unk0E8[0x38];                                               // 0E8
    hkBool                           processActionsInSingleThread;                               // 120
    hkBool                           allowIntegrationOfIslandsWithoutConstraintsInASeparateJob;  // 121
    std::uint32_t                    minDesiredIslandSize;                                       // 124
    std::uint8_t                     unk128[0x20];                                               // 128
    hkBool                           wantSimulationIslands;                                      // 148
    hkBool                           useHybridBroadphase;                                        // 149
    float                            snapCollisionToConvexEdgeThreshold;                         // 14C
    float                            snapCollisionToConcaveEdgeThreshold;                        // 150
    hkBool                           enableToiWeldRejection;                                     // 154
    hkBool                           wantDeactivation;                                           // 155
    hkBool                           shouldActivateOnRigidBodyTransformChange;                   // 156
    float                            deactivationReferenceDistance;                              // 158
    float                            toiCollisionResponseRotateNormal;                           // 15C
    std::int32_t                     maxSectorsPerMidphaseCollideTask;                           // 160
    std::int32_t                     maxSectorsPerNarrowphaseCollideTask;                        // 164
    hkBool                           processToisMultithreaded;                                   // 168
    std::int32_t                     maxEntriesPerToiMidphaseCollideTask;                        // 16C
    std::int32_t                     maxEntriesPerToiNarrowphaseCollideTask;                     // 170
    std::int32_t                     maxNumToiCollisionPairsSinglethreaded;                      // 174
    std::int8_t                      simulationType;                                             // 178
    float                            numToisTillAllowedPenetrationSimplifiedToi;                 // 17C
    float                            numToisTillAllowedPenetrationToi;                           // 180
    float                            numToisTillAllowedPenetrationToiHigher;                     // 184
    float                            numToisTillAllowedPenetrationToiForced;                     // 188
    std::uint8_t                     unk18C[0x104];                                              // 18C
    hkpBroadPhaseBorder_b547d0*      broadPhaseBorder;                                           // 290
    std::uint8_t                     unk298[0x28];                                               // 298
    hkpSolverInfo                    solverInfo;                                                 // 2C0
    hkAabb                           broadPhaseExtents;                                          // 3F0
    std::int32_t                     broadPhaseNumMarkers;                                       // 410
    std::int32_t                     sizeOfToiEventQueue;                                        // 414
    std::int32_t                     broadPhaseQuerySize;                                        // 418
    std::int32_t                     broadPhaseUpdateSize;                                       // 41C
    std::int8_t                      contactPointGeneration;                                     // 420
};
static_assert(offsetof(hkpWorld_b547d0, memoryWatchDog) == 0x78, "hkpWorld_b547d0::memoryWatchDog offset");
static_assert(offsetof(hkpWorld_b547d0, collisionInput) == 0xC8, "hkpWorld_b547d0::collisionInput offset");
static_assert(offsetof(hkpWorld_b547d0, wantSimulationIslands) == 0x148, "hkpWorld_b547d0::wantSimulationIslands offset");
static_assert(offsetof(hkpWorld_b547d0, broadPhaseBorder) == 0x290, "hkpWorld_b547d0::broadPhaseBorder offset");
static_assert(offsetof(hkpWorld_b547d0, solverInfo) == 0x2C0, "hkpWorld_b547d0::solverInfo offset");
static_assert(offsetof(hkpWorld_b547d0, contactPointGeneration) == 0x420, "hkpWorld_b547d0::contactPointGeneration offset");
static_assert(sizeof(hkpWorld_b547d0) == 0x430, "hkpWorld_b547d0 size");
