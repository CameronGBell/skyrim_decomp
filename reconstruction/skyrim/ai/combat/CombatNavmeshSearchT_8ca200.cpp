// Source exposure: mixed (the pinned image listing and its run-time type information; through CombatNavmeshSearchT_8ca200.h, labelled there).
// Code origin: explicit instantiation of the merged template CombatNavmeshSearchT of CombatNavmeshSearchT.h; the body of GetHeuristic is original, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x8ca200 CombatNavmeshSearchT<CombatPathingGoalPolicySearchWander, CombatPathingSearchPolicyStandard>::AddNeighbor
// a_location: GUESS(low)
// CI hash: 0x8ca200 ?AddNeighbor@?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@UEAAXAEBUBSFastNavmeshTriLocation@@AEBUBSFastNavmeshEdgeHandle@@PEAU?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@M@Z
// Adapted bodies: none
#include "CombatNavmeshSearchT_8ca200.h"

// The estimate for a location is its distance to the position the policy keeps.
inline float CombatPathingGoalPolicySearchWander::GetHeuristic(const BSFastNavmeshTriLocation& a_location) const
{
    return GetDistance(a_location.position, position);
}

// Adds a neighboring navmesh triangle to the open set of the search.
template void CombatNavmeshSearchT<CombatPathingGoalPolicySearchWander, CombatPathingSearchPolicyStandard>::AddNeighbor(
    const BSFastNavmeshTriLocation&, const BSFastNavmeshEdgeHandle&, AStarNode<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle>*, float);
