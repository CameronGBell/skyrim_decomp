// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; through the header, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xb547d0 hkpWorld_b547d0::getCinfo
// CI hash: 0xb547d0 ?getCinfo@hkpWorld_b547d0@@QEBAXPEAVhkpWorldCinfo@@@Z
// Adapted bodies: none in this file; the included headers name their own
#include "hkpWorld_b547d0.h"

#include <cmath>

// Writes down the settings with which another world like this one can be made.
void hkpWorld_b547d0::getCinfo(hkpWorldCinfo* a_cinfo) const
{
    a_cinfo->gravity = gravity;
    a_cinfo->broadPhaseQuerySize = broadPhaseQuerySize;
    a_cinfo->broadPhaseWorldAabb.min = broadPhaseExtents.min;
    a_cinfo->broadPhaseWorldAabb.max = broadPhaseExtents.max;
    a_cinfo->collisionTolerance = collisionInput->tolerance;
    a_cinfo->collisionFilter = collisionFilter;
    a_cinfo->convexListFilter = convexListFilter;
    a_cinfo->broadPhaseBorderBehaviour = broadPhaseBorder ? broadPhaseBorder->type : kNoBorderAction;
    a_cinfo->mtPostponeAndSortBroadPhaseBorderCallbacks = broadPhaseBorder ? broadPhaseBorder->postponeAndSortCallbacks : hkBool(false);
    a_cinfo->useKdTree = kdTreeManager ? kdTreeManager->type == hkpTreeWorldManager_b547d0::kKdTree : false;
    a_cinfo->useMultipleTree = kdTreeManager ? kdTreeManager->type == hkpTreeWorldManager_b547d0::kMultipleTree : false;
    a_cinfo->autoUpdateKdTree = autoUpdateTree;
    a_cinfo->expectedMaxLinearVelocity = collisionDispatcher->expectedMaxLinearVelocity;
    a_cinfo->expectedMinPsiDeltaTime = collisionDispatcher->expectedMinPsiDeltaTime;
    a_cinfo->snapCollisionToConvexEdgeThreshold = snapCollisionToConvexEdgeThreshold;
    // The game's code writes both thresholds to the same setting.
    a_cinfo->snapCollisionToConvexEdgeThreshold = snapCollisionToConcaveEdgeThreshold;
    a_cinfo->enableToiWeldRejection = enableToiWeldRejection;
    a_cinfo->memoryWatchDog = memoryWatchDog;
    a_cinfo->broadPhaseNumMarkers = broadPhaseNumMarkers;
    a_cinfo->sizeOfToiEventQueue = sizeOfToiEventQueue;
    a_cinfo->contactPointGeneration = contactPointGeneration;
    a_cinfo->allowToSkipConfirmedCallbacks = collisionInput->allowToSkipConfirmedCallbacks;
    a_cinfo->contactRestingVelocity = solverInfo.contactRestingVelocity;
    a_cinfo->solverTau = solverInfo.tau;
    a_cinfo->solverDamp = solverInfo.damping;
    a_cinfo->solverIterations = solverInfo.numSteps;
    a_cinfo->solverMicrosteps = solverInfo.numMicroSteps;
    a_cinfo->maxConstraintViolation = std::sqrt(solverInfo.maxConstraintViolationSqrd);
    a_cinfo->forceCoherentConstraintOrderingInSolver = solverInfo.forceCoherentConstraintOrderingInSolver;
    a_cinfo->deactivationNumInactiveFramesSelectFlag0 = solverInfo.deactivationNumInactiveFramesSelectFlag[0];
    a_cinfo->deactivationNumInactiveFramesSelectFlag1 = solverInfo.deactivationNumInactiveFramesSelectFlag[1];
    a_cinfo->deactivationIntegrateCounter = solverInfo.deactivationIntegrateCounter;
    a_cinfo->iterativeLinearCastEarlyOutDistance = collisionInput->config->iterativeLinearCastEarlyOutDistance;
    a_cinfo->iterativeLinearCastMaxIterations = collisionInput->config->iterativeLinearCastMaxIterations;
    a_cinfo->enableDeprecatedWelding = collisionInput->enableDeprecatedWelding;
    a_cinfo->shouldActivateOnRigidBodyTransformChange = shouldActivateOnRigidBodyTransformChange;
    a_cinfo->toiCollisionResponseRotateNormal = toiCollisionResponseRotateNormal;
    a_cinfo->maxSectorsPerMidphaseCollideTask = maxSectorsPerMidphaseCollideTask;
    a_cinfo->maxSectorsPerNarrowphaseCollideTask = maxSectorsPerNarrowphaseCollideTask;
    a_cinfo->processToisMultithreaded = processToisMultithreaded;
    a_cinfo->maxEntriesPerToiMidphaseCollideTask = maxEntriesPerToiMidphaseCollideTask;
    a_cinfo->maxEntriesPerToiNarrowphaseCollideTask = maxEntriesPerToiNarrowphaseCollideTask;
    a_cinfo->maxNumToiCollisionPairsSinglethreaded = maxNumToiCollisionPairsSinglethreaded;
    a_cinfo->deactivationReferenceDistance = deactivationReferenceDistance;
    a_cinfo->numToisTillAllowedPenetrationSimplifiedToi = numToisTillAllowedPenetrationSimplifiedToi;
    a_cinfo->numToisTillAllowedPenetrationToi = numToisTillAllowedPenetrationToi;
    a_cinfo->numToisTillAllowedPenetrationToiHigher = numToisTillAllowedPenetrationToiHigher;
    a_cinfo->numToisTillAllowedPenetrationToiForced = numToisTillAllowedPenetrationToiForced;
    a_cinfo->enableDeactivation = wantDeactivation;
    a_cinfo->simulationType = simulationType;
    a_cinfo->frameMarkerPsiSnap = simulation->frameMarkerPsiSnap;
    a_cinfo->enableSimulationIslands = wantSimulationIslands;
    a_cinfo->processActionsInSingleThread = processActionsInSingleThread;
    a_cinfo->allowIntegrationOfIslandsWithoutConstraintsInASeparateJob = allowIntegrationOfIslandsWithoutConstraintsInASeparateJob;
    a_cinfo->minDesiredIslandSize = minDesiredIslandSize;
    a_cinfo->fireCollisionCallbacks = findWorldExtension(hkpWorldExtension::kCollisionCallback) != nullptr;
}
