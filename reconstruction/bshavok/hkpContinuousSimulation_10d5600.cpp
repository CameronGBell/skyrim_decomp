// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; through the included headers, the sources named there; the merged hkpContinuousSimulation_10d5f40.h, which follows a sibling).
// Code origin: adapted in one step: the island choice of an event follows the merged hkpContinuousSimulation_10d5f40.cpp; the rest is an original reconstruction from the pinned image listing, with the world view of hkpContinuousSimulation_b6e800.h and the timer helper of hkbWorld_ad98a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x10d5600 hkpContinuousSimulation::Slot11
// CI hash: 0x10d5600 ?Slot11@hkpContinuousSimulation@@UEAAXAEBUhkStepInfo@@@Z
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/simulation/continuous/hkpcontinuoussimulation.cpp:3064
// Adapted bodies: hkpToiEvent::GetIsland takes the island choice from removeToiEventsOfEntity in the merged hkpContinuousSimulation_10d5f40.cpp (sibling-derived, CC0-1.0).
#include "hkpContinuousSimulation_10d5600.h"

// Does the collision work of one step: drops the time-of-impact events left from the step before, stores the time span in the
// world, processes the entities of every active island, then works through each island and tells the listeners.
void hkpContinuousSimulation::Slot11(const hkStepInfo& a_stepInfo)
{
    hkTimerCommandAdd(g_timerName19f5938);

    if (previousStepResult != 0) {
        for (std::int32_t i = toiEvents._size - 1; i >= 0; --i) {
            hkpToiEvent& event = toiEvents._data[i];
            event.contactMgr->removeToi(event.GetIsland(), event.contactPointProperties);
        }
        toiEvents._size = 0;
    }

    world->stepInfo = a_stepInfo;
    world->collisionInput->stepInfo = a_stepInfo;
    hkpSolverInfo& solverInfo = world->solverInfo;
    solverInfo.deltaTime = a_stepInfo.deltaTime * solverInfo.invNumSteps;
    solverInfo.invDeltaTime = a_stepInfo.invDeltaTime * static_cast<float>(solverInfo.numSteps);

    world->LockCriticalOperations();
    {
        const hkArray<hkpSimulationIsland*>& islands = world->activeIslands;
        for (std::int32_t i = 0; i < islands._size; ++i) {
            const hkArray<hkpEntity*>& entities = islands._data[i]->entities;
            Process_10d4790(entities._data, entities._size, world, nullptr);
            if (g_state3271428 == kStateStop) {
                world->UnlockAndAttemptToExecutePendingOperations();
                hkTimerCommandAdd(g_timerEnd);
                return;
            }
        }
    }
    world->UnlockAndAttemptToExecutePendingOperations();

    world->LockCriticalOperations();
    const hkArray<hkpSimulationIsland*>& islands = world->activeIslands;
    for (std::int32_t i = 0; i < islands._size; ++i) {
        hkpSimulationIsland* island = islands._data[i];
        Function10d5280(island, world->collisionInput);
        if (g_state3271428 == kStateStop) {
            world->UnlockAndAttemptToExecutePendingOperations();
            hkTimerCommandAdd(g_timerEnd);
            return;
        }
        if (world->islandPostCollideListeners._size != 0) {
            hkTimerCommandAdd(g_timerName19f5948);
            world->Functionb6c110(island, a_stepInfo);
            hkTimerCommandAdd(g_timerEnd);
        }
    }
    world->UnlockAndAttemptToExecutePendingOperations();

    hkTimerCommandAdd(g_timerEnd);
}
