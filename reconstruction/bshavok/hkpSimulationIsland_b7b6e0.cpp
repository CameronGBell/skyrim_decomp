// Source exposure: mixed (the pinned image listing and its run-time type information; through the included merged header, the sources named there; CommonLibSSE-NG and CrashLogger PDB names; one name from a sibling decompilation, as labelled).
// Code origin: original reconstruction from the pinned image listing; AddArray follows the merged bshavok/hkpBroadPhase_c0f160.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb7b6e0 hkpSimulationIsland::CalcContentStatistics
#include "hkpSimulationIsland_b7b6e0.h"

// Reports the memory of the island's entities with their constraints, of its actions and of its agents.
void hkpSimulationIsland::CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass*) const
{
    a_collector->AddArray(g_name19f5e88, entities);
    for (std::int32_t i = 0; i < entities._size; ++i) {
        const hkpEntity* entity = entities._data[i];
        a_collector->addChildObject(g_name19f5e94, entity, nullptr);
        a_collector->PushDir(g_name19f5ea0);
        a_collector->AddArray(g_name19f5eb0, entity->constraintsMaster);
        for (std::int32_t j = 0; j < entity->constraintsMaster.size; ++j) {
            a_collector->AddChildObjectIfSized(g_name19f5ec0, entity->constraintsMaster.data[j].constraint);
            a_collector->AddChildObjectIfSized(g_name19f5ed0, entity->constraintsMaster.data[j].constraint->data);
        }
        a_collector->PopDir();
    }

    a_collector->AddArray(g_name19f5ed8, actions);
    for (std::int32_t i = 0; i < actions._size; ++i) {
        a_collector->addChildObject(g_name19f5ee8, actions._data[i], nullptr);
    }

    hkpAgentNnTrack_CalcContentStatistics(narrowphaseAgentTrack, a_collector);
    a_collector->PushDir(g_name19f5ef0);
    hkAgentNnMachine_CalcContentStatistics(narrowphaseAgentTrack, world->collisionInput, a_collector);
    a_collector->PopDir();
}
