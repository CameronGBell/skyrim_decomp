// Source exposure: mixed (community headers and CrashLogger PDB names through the included declarations; the pinned image listing).
// Code origin: original; the pinned image and the included declarations
// SPDX-License-Identifier: CC0-1.0
// MovementControllerAI, StopAgents1216450, AgentTargets_1214580, SetChange_1214580, GetIndex, MovementAgent, GetPipelineStage, GetPipelineStageInterface, RemoveAgent, Kill, Deactivate, UnregisterWithController, agents, arbiters, controller, ClearActive, get, a_index, a_targets, a_agents, a_change, index, a_entry, ForEachArbiter: from skyrim/ai/movement/MovementControllerAI_1214580.h, labelled there
// BSTArray, BSScrapArrayAllocator, _size: from bscore/BSTArray_3c39c0.h, labelled there
// BSTSmartPointer: from bscore/BSTSmartPointer_73cb60.h, labelled there
// i, entry, agent, arbiter: GUESS(low)
#pragma once

#include "MovementControllerAI_1214580.h"

// Return the controller index of a retained arbiter (callback at 0x1217010).
inline std::uint32_t GetIndex(const SetChange_1214580& a_change)
{
    return a_change.index;
}
