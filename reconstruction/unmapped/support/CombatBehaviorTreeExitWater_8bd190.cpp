// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8bd190 CombatBehaviorTreeExitWater::CreateTree
// Adapted bodies: none.
#include "CombatBehaviorTreeExitWater_8bd190.h"

// Construct the exit-water behavior tree root node and attach it to the tree.
void CombatBehaviorTreeExitWater::CreateTree()
{
    SetRootNode(ExitWaterNodeBuilder(g_exitWaterNodeName, new ExitWaterLeafNode()).Build());
}
