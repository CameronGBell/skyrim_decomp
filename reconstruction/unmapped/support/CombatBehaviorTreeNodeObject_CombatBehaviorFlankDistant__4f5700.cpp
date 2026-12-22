// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4f5700 CombatBehaviorTreeNodeObject_CombatBehaviorFlankDistant_::CreateNode
// Adapted bodies: none.
#include "CombatBehaviorTreeNodeObject_CombatBehaviorFlankDistant__4f5700.h"

// Instantiates a new CombatBehaviorFlankDistant behavior node from the global memory manager.
CombatBehaviorFlankDistant* CombatBehaviorTreeNodeObject_CombatBehaviorFlankDistant_::CreateNode()
{
    return new CombatBehaviorFlankDistant();
}
