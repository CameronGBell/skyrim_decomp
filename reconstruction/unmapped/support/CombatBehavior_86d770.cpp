// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// CombatBehavior, CombatBehavior::CreateChildThread: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x86d770 CombatBehavior::CreateChildThread
#include "CombatBehavior_86d770.h"

// Allocates a child combat behavior thread for the specified child node and optionally registers it.
CombatBehaviorChildThread* CombatBehavior::CreateChildThread(std::uint32_t childIndex, bool registerThread)
{
    CombatBehaviorChildThread* current = gCurrentCombatBehaviorThread;
    CombatBehaviorChildThread* child = new CombatBehaviorChildThread(current->controller, current);
    CombatBehaviorTreeNode* node = gCurrentCombatBehaviorThread->currentNode;
    child->stepIndex = 0;
    child->SetActiveNode(node->children[childIndex]);
    child->parentNode = node;
    if (registerThread)
    {
        child->controller->RegisterThread(child);
    }
    return child;
}
