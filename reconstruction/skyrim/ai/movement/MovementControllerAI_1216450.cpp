// Source exposure: mixed (community headers and CrashLogger PDB names through the included declarations; the pinned image listing).
// Code origin: original; the pinned image and the included declarations
// SPDX-License-Identifier: CC0-1.0
// 0x1216450 MovementControllerAI::StopAgents1216450
// Adapted bodies: none
#include "MovementControllerAI_1216450.h"

// Removes each stopped agent from the retained arbiters that use it, then shuts it down.
bool MovementControllerAI::StopAgents1216450(std::uint32_t (*a_index)(std::uint32_t), const AgentTargets_1214580& a_targets,
    BSTArray<std::uint32_t, BSScrapArrayAllocator>& a_agents)
{
    for (std::uint32_t i = 0; i < a_agents._size; ++i) {
        auto& entry = agents[a_index(a_agents[i])];
        const BSTSmartPointer<MovementAgent> agent(entry.get());
        // Detach the agent only from arbiters whose pipeline stage it implements.
        a_targets.controller->ForEachArbiter(GetIndex, [&agent](auto& a_entry) {
            auto* arbiter = a_entry.get();
            if (agent->GetPipelineStageInterface(arbiter->GetPipelineStage())) {
                arbiter->RemoveAgent(agent);
            }
            return 1;
        }, *a_targets.arbiters);
        entry.ClearActive();
        entry.get()->Kill();
        entry.get()->Deactivate();
        entry.get()->UnregisterWithController();
    }
    return true;
}
