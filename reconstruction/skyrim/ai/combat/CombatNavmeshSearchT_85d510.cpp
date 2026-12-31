// Source exposure: mixed (the pinned image listing and its run-time type information; through CombatNavmeshSearchT_85d510.h, labelled there).
// Code origin: explicit instantiation of the merged template CombatNavmeshSearchT of CombatNavmeshSearchT.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x85d510 CombatNavmeshSearchT<CombatPathingGoalPolicyFindTargetLocation, CombatPathingSearchPolicyStandard>::AddNeighbor
// CI hash: 0x85d510 ?AddNeighbor@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@UEAAXAEBUBSFastNavmeshTriLocation@@AEBUBSFastNavmeshEdgeHandle@@PEAU?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@M@Z
// Adapted bodies: none
#include "CombatNavmeshSearchT_85d510.h"

// Adds a neighboring navmesh triangle to the open set of the search.
template void CombatNavmeshSearchT<CombatPathingGoalPolicyFindTargetLocation, CombatPathingSearchPolicyStandard>::AddNeighbor(
    const BSFastNavmeshTriLocation&, const BSFastNavmeshEdgeHandle&, AStarNode<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle>*, float);
